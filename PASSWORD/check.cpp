#include<iostream>
#include<string.h>
using namespace std;

int main(){

char password[100];
char str [100] ;
cout << "Make password" << endl;
gets(str);

cout << "Enter password" << endl;
gets(password);
int i = 0;

int reuslt = strcmp(str,password);
if(reuslt == 0){
    cout << "Correct password" << endl;
}
else{
    cout << "Wrong password" << endl;
}
//  while (str[i] != '\0') {
//     if(str[i] == password[i]){
//         i++;    
//     }
//     else
//     i = 0;
//     }
        
//     if(i == 0){
//         cout << "Wrong password" << endl;
//     }
//     else{
//         cout << "Correct password" << endl;
//     }
 

}