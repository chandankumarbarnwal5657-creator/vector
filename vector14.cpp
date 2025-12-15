// Find Eligible Scores

// Given a vector of integers representing student scores print all scores that satisfy;

// The score is greater than or equal to 40

//  And the score is less than or equal to 100 and the score is not equal to 50

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {34, 45, 56, 67, 78};
  for(int i=0; i<vec.size(); i++){
    if(vec[i]>=40 && vec[i]<=100 && vec[i]!=50){
      cout<<vec[i]<<endl;
    }
  }
  return 0;
}