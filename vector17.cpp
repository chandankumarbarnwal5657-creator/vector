// Password Length Validation 
// Given a vector of integers reprsentng password lengths, print all length that satisfy:
//  Length is atleast 8 and atmost 16 and length is not equal to 12;

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {2, 4, 5, 9, 12};
  for(int i=0; i<vec.size(); i++){
    if(vec[i]<=16 && vec[i]>=8 && vec[i]!=12){
      cout<<vec[i]<<endl;
    }
  }
  return 0;

}