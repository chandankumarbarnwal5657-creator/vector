// Count elements based on Multiple conditions 
// Given a vector of integers, count the number of elements that satisfy both of the following conditions:
// The element is greater than 10 and element is even

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec={12, 23, 45, 56, 11};
  int count = 0;
  for(int i=0; i<vec.size(); i++){
    if(vec[i]>10 && vec[i]%2==0){
      count++;
    }
  }
  cout<<"the element is greater than 10 and element is even  "<<count<<endl;
  return 0;


}