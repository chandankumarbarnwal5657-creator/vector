// Count special Numbers
// Given a vector of integers, count the number of elements that satisfy:
// The element is divisible by 5 or divisible by 7
// And the element is greater than 20

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {34, 78, 90, 34, 56};
  int count = 0;
  
  for(int i=0; i<vec.size(); i++){
    if((vec[i]%5==0 || vec[i]%7==0) && vec[i]>=20){
      count++;
    }
  }
  cout<<count;
  return 0;
}