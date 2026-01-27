// Move all zeroes to the left;

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {1,2,0,4,3,0,5};
  int p = 0;
  
  for(int i=0; i<vec.size(); i++){
    if(vec[i]!=0){
      swap(vec[i], vec[p]);
      p = p+1;
    }
  }

  for(int i=0; i<vec.size(); i++){
    cout<<vec[i]<<endl;
  }

  return 0;
}