#include<iostream>
using namespace std;

void bubblesort(int *arr, int n){
    int i = 0;
    int j = 0;
    
    
    for(i = 0; i < n; i++){
        for( j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j+1],arr[j]);
            }
        }
    }
}

void selection_sort(int *arr, int n){
      int i = 0;
      int j = 0;

      for(i = 0; i < n; i++){
        int k = i;
        for(j = i; j < n; j++){
            if(arr[k] > arr[j]){
                k = j;
            }
        }
        swap(arr[i],arr[k]);
      }
}

void insertion_sort(int *arr , int n){

    for(int i = 1; i < n; i++){
      int key = arr[i];
  int j;
      for( j = i-1; j >= 0; j--){
         if(arr[j] > key){
            arr[j+1] = arr[j];
         }else break;
      }
         arr[j+1] = key;

    }
}

int main(){
    int arr[5] = {83,4,6,35,5};
    int n = sizeof(arr) / sizeof(int);
    
     insertion_sort(arr,n);

      for(int i = 0; i < n; i++){
        cout << arr[i] << ' ' ;
      }
}