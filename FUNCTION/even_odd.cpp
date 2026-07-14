#include<iostream>

using namespace std;

int iseven(int n){
   if(n&1){
       return 0;
   }
   else
   return 1;

}

int main(){

    int n ;
    cout << "Enter the value of n"<< endl;
     cin >> n;

     (iseven(n)==1)? cout << "Even" : cout << "Odd";
}