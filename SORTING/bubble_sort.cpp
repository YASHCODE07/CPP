#include<iostream>
using namespace std;

int main(){
    int arr[] = {4,3,1,9,2,8,6};
    int n = sizeof(arr) / sizeof(int) ;

    for(int i = 1; i < n; i++){
        for(int j = 0;j < n-i; j++){
            if(arr[j] > arr[j+1]) swap(arr[j+1],arr[j]);
        }
    }
     for(int i = 0; i < n; i++){
        cout << arr[i] << "\t";
     }
    return 0;
}