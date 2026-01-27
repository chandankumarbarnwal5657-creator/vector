// First and last occurences

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {1, 3, 5, 5, 5, 5, 5, 63, 123, 125};
  int x = 5;
  int first = -1;
  int last = -1;


  for(int i=0; i<vec.size(); i++){
    if(vec[i] == x){
      if(first == -1){
        first = i;
      }
      last = i;
    }

  }

  cout<< first << " "<< last<< endl;
  return 0;
}