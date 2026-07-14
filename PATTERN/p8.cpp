#include<iostream>
using namespace std;

int main(){
    int i,j,k;
 int n ;
 cout << "Enter the value" << endl;
 cin >> n;
 int star = 0;
 int fixval = n;
 int val = 0;
 while(val < fixval){
    for(i = 1 ; i <= n;i++){
     cout << i << ' ';   
    }
    for( k = 1; k <= 2*star; k++){
    cout << '*' << ' ';
    }
    for(j = n; j >= 1; j--){
      cout << j << ' ';
    }
    star++;
    n--;
    cout << endl;
    val++;
}

    return 0;
}