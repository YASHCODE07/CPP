#include <iostream>
using namespace std;
int main() {
 
    int n ;
    cin >> n;
    int even = 2;
    int odd = 1;
    for(int i = 1;i <= n; i++){
       
        for(int j = 1; j <= i; j++){
            if(i % 2 == 0){
                cout << even<< ' ';
                even = even + 2 ;
            }
            else{
                cout << odd << ' ';
                  odd += 2;

            }
        }

        cout << '\n';
    }

}