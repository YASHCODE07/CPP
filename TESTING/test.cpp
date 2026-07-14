#include<iostream>
#include<math.h>
using namespace std;

int main(){

    int ans = 0;
    int ans1 = 0;
    int n = 136;
 int i = 0;
    while(n != 0){
    int r = n % 10;
     n /= 10;
     ans = ans + r * pow(10,i);  // using this formula for getting same number.
     ans1 = ans1 * 10 + r;    // using this formula for reverse the number.
      i++;

}

cout << ans << '\n' << ans1;
}