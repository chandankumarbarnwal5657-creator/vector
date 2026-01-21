// Remove duplicate from sorted array

#include <iostream>
#include <vector>
using namespace std;

int main(){

  vector<int>vec = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
  
  int i=0;

  for(int j=1; j<vec.size(); j++){
    if(vec[i] != vec[j]){
      i++;
      vec[i] = vec[j];
    }
  }

  cout<<i+1<<endl;

  return 0;
}