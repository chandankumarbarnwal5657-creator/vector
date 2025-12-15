// Filter Valid Numbers 
// Given a vector of integers, create a new vector that contains only those elements which:
// Are between 1 and 100 (inclusive)
// Are not divisible by 3

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec={13, 34, 56, 1000, 200};
  vector<int>vec1;
  for(int i=0; i<vec.size(); i++){
    if(vec[i]>=1 && vec[i]<=100 && vec[i]%3!=0){
      vec1.push_back(vec[i]);

    }
  }

  for(int i=0; i<vec1.size(); i++){
    cout<<vec1[i]<<endl;
  }

  return 0;

}