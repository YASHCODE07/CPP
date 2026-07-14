#include<iostream>
using namespace std;

int main(){
    int arr[] = {2,5,0,-170,-600};
    int maxi = arr[0];
    int size = sizeof(arr) / sizeof(int);
    for(int i = 1;i < size ; i++){
   maxi = max(arr[i],maxi);
  cout << maxi;



  return 0; 
}