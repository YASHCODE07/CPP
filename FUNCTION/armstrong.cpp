#include<iostream>
#include<cmath>
using namespace std;

int calculate_digit(int n){
    int i = 0;
    while (n != 0){    
        n /= 10;
        i++;
    }

    return i ;
}
int armstrong(int n){
  int digit = calculate_digit(n);
  double result = 0;
  
  while (n != 0)
  {
      int remainder = n % 10;
      result = result +  pow(remainder,digit);
      n = n / 10;
    
      
    }
    
    cout << result;
    return result;

}
int main(){
 int n;

 cout << "Enter the number";
 cin >> n;
  (armstrong(n) == n) ? cout << "this is armstrong number" : cout << "Not a armstrong";

}