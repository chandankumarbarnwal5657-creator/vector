// Find the middle index in array

#include <iostream>
#include <vector>
using namespace std;

int main(){

  vector<int>vec = {2, 2, -1, 0, 4};
  int sum = 0;
  for(int i=0; i<vec.size(); i++){
    sum += vec[i];
  }

  int left = 0;
  for(int i=0; i<vec.size(); i++){
    int right = sum - left - vec[i];
    if(left == right){
      cout<<"left "<<left<<endl;
      
    }
    left = left + vec[i];
  }
  return 0;
}