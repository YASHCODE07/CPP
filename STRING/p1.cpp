#include<iostream>
using namespace std;

int main(){
    char str[] = "yash";
    char *ptr = str;
  

    cout << ptr << endl;
    cout << (int)ptr << endl;
    cout << (int )str << endl; 
    cout << (int)&ptr << endl;
  

      return 0;

}