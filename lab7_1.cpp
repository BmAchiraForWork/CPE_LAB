#include<iostream>
#include<string>
using namespace std;

int main(){
  string pw;
  cout << "Create a password: ";
  cin >> pw;

  int i = 0;
  int o = 0;
  while(i < 9){
    if(pw[i] == '7' and pw[i+1] == '7' and pw[i+2] == '7'){
      if(pw[i+3] == '7'){
        break;
      } else{
        o++;
      }
    }
    i++;
  }

  if(o >= 1){
    cout << "Good password.";
  } else{
    cout << "Bad password.";
  }
}
