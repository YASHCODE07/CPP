#include<iostream>
using namespace std;
int partion(int *arr, int l , int h){
       int i = l , j = h;
       int pivot = arr[l];
       while(i < j){
          do{
            i++;
          }while(arr[i] < pivot && i <= h);
       

          do{
           j--;
          }while(arr[j] > pivot && j >= l);
        
          if(i < j){
            swap(arr[i] , arr[j] );
          } 
    }
    swap(arr[j] , arr[l]);
    return j;
}
void quicksort(int *arr, int l, int h){
      if(l < h){
        int j = partion(arr,l,h);
        quicksort(arr , l , j);
        quicksort(arr , j+1, h);
     }
}
int main(){
    int arr[] = {2,0,-1,4,2,5,7,3,6,6,4,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int l = 0;

    quicksort(arr, l , n-1);

    for(int i = 0; i < n; i++){
         cout << arr[i] << " "; 
        }


}