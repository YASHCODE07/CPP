//  #include<iostream>
//  using namespace std;

//  int main(){
//     int arr[] = {2,3,1,5,4,6};
//     int n = sizeof(arr) / sizeof(int);

//     for(int i = 1; i < n; i++){
//         int temp = arr[i];
//         int j;
//         for( j = i-1; j>= 0; j--){
             
//              // => shifting the elements.
//             if(arr[j] > temp){
//                 arr[j+1] = arr[j];
//               }else break;
//         }

//         arr[j+1] = temp;

//     }

//     for(int i = 0; i < n; i++){
//         cout << arr[i] << "\t";
//     }
//  }

// => using swap function.

  #include<iostream>
 using namespace std;

 int main(){
    int arr[] = {2,3,1,0,5,4,6};
    int n = sizeof(arr) / sizeof(int);

    for(int i = 1; i < n; i++){
        int temp = arr[i];
        int j;
        for( j = i-1; j>= 0; j--){
            if(arr[j] > temp){
             swap(arr[j],arr[j+1]);
              }else break;
        }

        // arr[j+1] = temp;

    }

    for(int i = 0; i < n; i++){
        cout << arr[i] << "\t";
    }
 }