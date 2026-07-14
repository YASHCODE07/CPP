#include<iostream>

using namespace std;

int AP(int a,int d , int n){
    return a + (n-1)*d;
}

int main(){
   int a,b,d;
  cout << "Enter the first term, common difference and the number of terms: ";  
   cin >> a >> b >> d;

    cout << "The nth term of the AP is: " << AP(a,b,d) << endl;

}