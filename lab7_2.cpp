#include<iostream>
using namespace std;

int main(){
    int i;
    int even = 0;
    int odd = 0;
    while(i != 0){
        cout << "Enter an integer: ";
        cin >> i;
        if(i % 2 == 0 and i != 0){
            even++;
        } else if(i % 2 == 1){
            odd++;
        }
    }

    cout << "#Even numbers = " << even;
    cout << "\n#Odd numbers = " << odd;
}
