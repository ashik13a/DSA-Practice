#include<iostream>
using namespace std;

int main(){

  int amount;

  cout << "Enter Amount of Income: ";
  cin >> amount;

  float tax = 0;

  if(amount<=500000){
    cout<< " 0% tax in your Income."<< " Amount: " << tax;
  } else if(amount >500000 && amount <=1000000){
    cout << "20% tax will be count on your income. Amount: " <<(tax = tax + (amount - 500000) * 0.20) << endl;
  } else{
    cout << "30% tax will be count on your income. Amount: " << (tax = tax + (amount - 500000) * 0.30) << endl;
  }

  return 0;
}