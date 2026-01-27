//  no. of occurence of a number

#include <iostream>
#include <vector>
using namespace std;

int main(){

  vector<int>vec = {1, 1, 2, 2, 2, 2, 3};
  int count = 0;
  int target = 2;

  for(int i=0; i<vec.size(); i++){
    if(vec[i] == 2){
      count++;
    }
  }

  cout<<"No. of occurence of target "<< count << endl;

  return 0;

}