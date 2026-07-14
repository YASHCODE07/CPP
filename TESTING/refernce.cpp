#include<iostream>
using namespace std;
void refernce (int &a ){
    a = 5;
}
int main(){
int x= 9;
 
refernce(x);
   
    cout << x;
}