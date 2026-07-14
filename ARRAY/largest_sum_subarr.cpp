// using three loop.

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {-2,6,-8,-6,4};
//     int sum =0,maxi = arr[0];
//  int n = sizeof(arr) / sizeof(int);
//     for(int i = 0; i < n;i++){
       
//         for(int j = i;j < n;j++){
//            sum = 0;
//             for(int k = i ; k <= j ; k++){
//                   sum += arr[k];
//                 }
//                 maxi = max(sum,maxi);
            
//         }
//     }
//     cout << maxi;
//        return 0;
// }



// Another Solution
// for two loop.

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {-20,0,-8,-6,-14};
//     int sum =0,maxi = arr[0];
//  int n = sizeof(arr) / sizeof(int);
//     for(int i = 0; i < n;i++){
//         sum = 0;
//         for(int j = i;j < n;j++){
        
//                   sum += arr[j];
//                    maxi = max(sum,maxi);
//             }
            
//         }
    
//     cout << maxi;
//        return 0;
// }

// another one solution.
// Using single loop.
// kadane's algo.

#include<iostream>
using namespace std;

int main(){
    int arr[] = {-1,-8,-10,-6,-14};
    int sum =0,maxi = arr[0];
 int n = sizeof(arr) / sizeof(int);
    for(int i = 0; i < n;i++){
       sum = sum + arr[i];
       maxi = max(maxi,sum);

       if(sum < 0)
       sum = 0;
    }
    
    cout << maxi;
       return 0;
}
