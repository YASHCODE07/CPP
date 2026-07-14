#include<iostream>
#include<cmath>

using namespace std;

int main() {
    int n;
    cout << "Enter the decimal number: ";
    cin >> n;

    float ans = 0;
    
    int bit = 0;
    int i = 0;
    while(n != 0) {
        bit = n & 1;
        ans = ans + (bit * pow(10,i));

        n = n >> 1;

       i++;

    }
    

    cout << "Answer is " << ans << endl;

    return 0;
}
