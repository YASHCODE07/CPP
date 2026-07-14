#include <iostream>
using namespace std;
 
 void fun(int arr[],int l,int h){
    while(l<h)
    {
       if(arr[l] == 0){
         l++;
       }
       
       if(arr[h] == 2){
        h--;
      }
   
      if(arr[l] == 1){
        h--;
      }
     else if(arr[l] == 2 && arr[h] == 0){
        swap(arr[l],arr[h]);
        l++;
        h--;
      }
    
      else if(arr[l] == 1 && arr[h] == 0){
        swap(arr[l],arr[h]);
        l++;
        h--;
      }
    
      else if(arr[l] == 2 && arr[h] == 1){
        swap(arr[l],arr[h]);
        l++;
        h--;
      }
    
    
    
   

    
 
    }
     }
int main() {
    int arr[] = {1,0,2,1,0,0,1,1};
    fun(arr,0,8);
    for(int i = 0 ; i < 8;i++){
        cout << arr[i] << " ";

    }
     
    return 0;
}