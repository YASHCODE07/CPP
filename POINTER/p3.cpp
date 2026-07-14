#include<iostream>
using namespace std;

void check(int* &n){
 cout << n << endl;
}

int main(){
    int n = 6;
   int *y  = &n;
    check(y);

    // int **pptr = &y;

    int *k = y;
   cout << y << endl;

    cout << k << endl;


    int* &p = y;
    cout << p ;

}