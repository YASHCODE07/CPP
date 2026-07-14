#include<iostream>
#include<math.h>
using namespace std;

void printroot(float x,float y,float z){
    float d = pow(y,2) - 4 * x * z ; 
    float root1 = (-y + sqrt(d)) / (2 * x) ;
    float root2 = (-y - sqrt(d)) / (2 * x) ;
    cout << root1 << endl << root2 << endl;
}

float quadratic(float a,float b,float c){
    float d = pow(b,2) - 4 * a * c ; 
    
    if(d >= 0){    
         return 1;  
    }else return -1;
}

int main(){
float a,b,c;
 
 cout << "Enter the value of cofficient of x^2 ->  ";
 cin >> a;

 cout << "Enter the value of cofficient of x ->  ";
 cin >> b;

 cout << "Enter the value of constant term ->  ";
 cin >> c;

 cout << "The equation is " << endl;
 cout << a << "x^2 + " << b << "x + " << c << endl; 
 
 int result =  quadratic(a,b,c);
  if(result == -1){
    cout << "No Real Roots";
  }
  else{
    printroot(a,b,c);
  }
 

}