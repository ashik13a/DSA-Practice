#include<iostream>
using namespace std;

int main(){

  int a = 3;
  // a++;
  cout << a << endl;
  // a--;
  cout << a << endl;
  // a = a + 1; // a++ post increment 
  // a = a - 1; // a-- post decrement
  // ++a pre increment 
  // --a pre decrement

  int b = a++;
  cout << b << endl;
  cout << a << endl;
  int c = ++a;
  cout << c << endl;
  cout << a << endl;



  return 0;
}