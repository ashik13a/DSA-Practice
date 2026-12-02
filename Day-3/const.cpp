#include<iostream>
using namespace std;

int main(){

  const int num = 25;
  int num2 = 34;
  // num = 55;  variable declared using const is not possible to redeclare
  const float num3= 3.78765;

  num2 = 40;

  cout << num << endl;
  cout << num2 << endl;
  cout << num3 << endl;



  return 0;
}