// Check vector validity
// Given a vector of integers, check whether all elements satisfy the following condition:
// The element is positive and the element is not equal to 1
//  If all element satisfy the condition, print "Valid Vector", otherwise print "Invalid Vector"

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = { 34, 56, -5, 67, 34};
  bool flag = true;
  for(int i=0; i<vec.size(); i++){
    if(vec[i]<=0 || vec[i]==1){
      flag = false;
      
    }
  }

  if(flag==false){
    cout<<"Invalid vector"<<endl;

  }

  else{
    cout<<"Valid vector"<<endl;
  }

  return 0;
}