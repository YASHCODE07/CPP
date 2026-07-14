#include<iostream>
using namespace std;

 

int setbit(int a , int b){
    int i = a & b;
    int j = 0,y=0;
  while (i != 0){
            int k = i&1;
   
         i = i>>1;
         j += k;
  }

  int t = a|b;
  while(t != 0){
      int k = t&1;
      t = t>>1;
      y += k;
  }



  return j+y;

}
int main(){
 
cout <<   setbit(7,3);
}