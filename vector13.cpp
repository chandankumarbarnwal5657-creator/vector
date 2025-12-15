// Remove invalid elements
// Given a vector of integers representing ages, remove all elements that satisfy any of the following conditions;
// The age is less than or equal to 0;
// The age is greater than 120;
// After removal, print the updated vector;

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec={19, -10, 30, -29, 60, 130};
  for(int i=0; i<vec.size(); i++){
    if(vec[i]<=0 || vec[i]>120){
      vec.erase(vec.begin()+i);
    }

    


  }
  
  for (int i=0; i<vec.size(); i++){
    cout<<vec[i]<<endl;
  }

  return 0;

}