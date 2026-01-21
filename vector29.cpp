// Majority Element

#include <iostream>
#include <vector>
using namespace std;

int main(){
  vector<int>vec = {1, 2, 2, 1, 1, 1};
  int count = 0;
  int n = vec.size();

  for(int i=0; i<vec.size(); i++){
    
    for(int j=0; j<vec.size(); j++){
      if(vec[i] == vec[j]){
        count++;
      }
    }

    if(count>n/2){
      cout<<vec[i]<<endl;
      break;
    }
  }

  return 0;
}