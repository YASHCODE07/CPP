#include <iostream>
using namespace std;
 void swap(int arr[],int l, int h){
 int temp = arr[l];
 arr[l] = arr[h];
 arr[h] = temp;

 }
 void fun(int arr[],int l,int h){
    while(l<h)
    {
       
    if(arr[l]==1 && arr[h]==0){
        swap(arr,l,h);
        l++;
        h--;
    }

    if(arr[l]==0){
        l++;
    }

       if(arr[h]==1){
        h--;
    }
    }
     }
int main() {
    int arr[] = {1,0,1,0,0,1,1};
    int l = 0;
    int h = sizeof(arr) / sizeof(arr[0]);
    fun(arr,l,h-1);
    for(int i = 0; i<h;i++){
        cout << arr[i] << ' ';
    }
    return 0;
}