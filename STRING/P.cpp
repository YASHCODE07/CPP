#include<iostream>
#include<string.h>
using namespace std;

int main(){
    char str[] = "maraser";
 
    int arr[100];
     int j = 0,largest = 0,k =  0,target,y=1;
     int size = sizeof(str) / sizeof(char);
     

     for(int i = 0; i < size-1;i++){
        y = 1;
        for( j = i+1; j < size-1;j++){

            for( k = i ; k < j ; k++ ){
                if(str[j] == str[k]){   
                    y = 0;
                 break;
                }
            }
            if(y == 0){
              break;
            }
        }
        
       
         arr[i] =  j-i-1;
     
    }

     for(int i = 0; i < size-1; i++){
        if(arr[i] > arr[largest]){
             largest = i;
        }
     }
     for(int i = 0; i < size-1; i++){
        cout << arr[i] << endl;
     }
   
     for(int i = largest; i <= largest + arr[largest]; i++){
            cout << str[i] << ' ';
     }

    cout << endl ;

}