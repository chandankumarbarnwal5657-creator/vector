// Ceil of an sorted array

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {1, 2, 8, 10, 11, 12, 19};
  int x = 5;

  for(int i = 0; i<vec.size(); i++){
    if(vec[i]>=x){
      cout<< vec[i]<<endl;
      break;
    } 
  }

  return 0;
}