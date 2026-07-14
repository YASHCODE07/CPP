#include <iostream>
using namespace std;
int main() {
   int n;
   cout << "Enter the value of n"<< endl;
   cin >> n;
    int t = 0;
   for(int i = 1;n != 0;i++){
       
   switch(i){
       
       case 1 :  t = n/100 ;
               cout << "Number of 100 rupee is " << t << endl;
                n = n -(100*t);
                break;
                
         case 2 :   t = n/50;
         
               cout << "Number of 50 rupee is " << t << endl;
                n = n -(50*t);
                break;
                
       case 3 :   t = n/20 ;
               cout << "Number of 20 rupee is " << t << endl;
                n = n -(20*t);
               break; 
         
         case 4 :  t = n ;
               cout << "Number of 1 rupee is " << t << endl;
                n = n -(1*t);
                break;        
   }
}
    return 0;
}