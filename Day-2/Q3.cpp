#include<iostream>
using namespace std;

int main(){

  int p,r,t;

  cout <<"Enter the Principl amount: ";
  cin >> p;

  cout <<"Enter the Rate of interest: ";
  cin >> r;

  cout <<"Enter the Time: ";
  cin >> t;

  float Interest = (float)(p*r*t)/100;

  cout << "Interest is: " << Interest << endl;

  return 0;
}