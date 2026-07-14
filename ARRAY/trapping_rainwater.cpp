#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> arr = {4,2,0,3,2,5};

    int l = 0 , r = arr.size() - 1 , sum = 0;
    int maxl = 0 , maxr = 0;
    while(l <= r){

        maxl = max(maxl,arr[l]);
        maxr = max(maxr, arr[r]); 

        if(maxl < maxr){
       sum += maxl - arr[l];
       l++;
        }else{
            sum += maxr - arr[r];
            r--;
        }
    }
    cout << sum ;
}




// // its takes time complexity of O(n) & space complexity of O(n) .
// int main(){
//     vector<int> arr = {1,3,2,4,6,1};
//     vector<int> larr(arr.size());
//     vector<int> rarr(arr.size());
    
//     int maxl = arr[0];
//     for(int i = 0 ; i < arr.size(); i++){
//          maxl = max(maxl,arr[i]);
//          larr[i] = maxl;

//     }

//     int maxr = 0;
//     for(int i = arr.size() - 1  ; i >= 0 ; i--){
//         maxr = max(maxr,arr[i]);
//         rarr[i] = maxr;
//    }
    
 
//    int addtotalwater = 0;
//    for(int i = 0 ; i < arr.size() - 1 ; i++){
//         addtotalwater = addtotalwater + (min(larr[i],rarr[i]) - arr[i]) ;    
        
//     }
    
//     cout << addtotalwater << endl;

//     return 0;
// }