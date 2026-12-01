#include<iostream>
#define PI 3.1416
using namespace std;

int main(){

  float r;
  cout << "Enter Radius: ";
  cin >> r;
  float area = PI *r*r;

  cout << "The Area of Circle is: " << area << endl;

  return 0;
}