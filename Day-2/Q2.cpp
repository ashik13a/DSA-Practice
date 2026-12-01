#include<iostream>
using namespace std;

int main(){

  float pencil, pen, eraser;
  float gst = 0.18;

  cout <<"Enter the price of pencil: ";
  cin >> pencil;

  cout <<"Enter the price of pen: ";
  cin >> pen;
  cout <<"Enter the price of eraser: ";
  cin >> eraser;

  float totalWithoutGst = pen+pencil+eraser;
  float totalWithGst = totalWithoutGst+(totalWithoutGst*gst);

  cout << "Total Without Gst: "<< totalWithoutGst<< endl;

  cout << "Total With Gst: "<< totalWithGst<< endl;

  return 0;
}