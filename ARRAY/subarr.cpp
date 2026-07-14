#include<iostream>
using namespace std;

int main(){
    int arr[] = {2,6,8,6,4};
    
 int n = sizeof(arr) / sizeof(int );
    for(int i = 0; i < n;i++){

        for(int j = i;j < n;j++){
                cout << "[ " ;
            for(int k = i ; k <= j ; k++){
                cout <<   arr[k] << ' ' ;
            }
            cout << ']' <<  endl;
        }
    }
}