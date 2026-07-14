
#include <iostream>
using namespace std;
class change{

  

    public :
        
    int a ;
    int b ;
    change(){}  // simple constructor called.

     change(int a,int b){      // parameterise constructor called.
       int temp;
       temp = b;
     this ->   b  = a;
      this -> a = temp;
     }

    void print(){
     cout << this -> a << endl;
     cout << this -> b << endl;    
    }

    void setval(int a, int b){
      this -> a = a;
      this -> b = b;
    }
};

int main() {
    change h1(3,5);
  h1.print();

  change t;
   t.setval(9,10);
    cout << t.a << endl;
    cout << t.b << endl;

    return 0;
}