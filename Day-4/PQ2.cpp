#include<iostream>
using namespace std;

int main(){

  int a;
  cout << "Enter a: ";
  cin >> a;


  if(a%2 == 0){
    cout << a << " Number is even.";
  } else{
    cout << a <<" Number is odd.";
  }

  return 0;
}