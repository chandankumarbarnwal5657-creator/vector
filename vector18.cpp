// Given a vector of integers, print all elements that satisfy either of the following conditions:
// The element is even AND divisible by 4 OR the element is odd AND greater than 25

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {20, 56, 45, 78, 67};
  for(int i=0; i<vec.size(); i++){
    if(vec[i]%4==0 || (vec[i]%2!=0 && vec[i]>25)){
      cout<<vec[i]<<endl;
    }
  }
  return 0;
}