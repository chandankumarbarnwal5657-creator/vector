// Assigning neg equal to zero

#include<iostream>
#include<vector>
using namespace std;

int main(){
  
  vector<int>vec={11, -10, -20, 35, 56};
  for(int i=0; i<vec.size(); i++){
    if(vec[i]<=0){
      vec[i] = 0;
    }

  }

  for(int i=0; i<vec.size(); i++){
    cout<<vec[i]<<endl;
  }

  return 0;
}