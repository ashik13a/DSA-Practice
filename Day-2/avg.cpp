#include<iostream>
using namespace std;

int main(){
  
  int sub1, sub2, sub3;
  cout << "Enter English Marks: ";
  cin >> sub1;
  cout << "Enter Bangla Marks: ";
  cin >> sub2;
  cout << "Enter Math Marks: ";
  cin >> sub3;

  float avg = (float) (sub1+sub2+sub3)/3;

  cout << "The average marks is: "<< avg << endl;

  return 0;
}