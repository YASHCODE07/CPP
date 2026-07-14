#include<iostream>
using namespace std;

int main(){
    int arr[10] = {1};
    int i = 1;
while(i <= 9){
     arr[i]  += arr[0];
     i++;
}
 i = 0;
while(i <= 9)
  {
    cout << arr[i];
    i++;
  }
}