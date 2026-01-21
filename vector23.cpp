#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
  vector<int>vec = {12, 35, 1, 10, 34, 1};
  sort(vec.begin(), vec.end());
  for(int i=0; i<vec.size(); i++){
    cout<<"sorted array"<<vec[i]<<endl;

  }

  int i;

  int min = vec[0];
  int max = vec[1];

  for(int i=0; i<vec.size(); i++){
    if(min<max){
      min = max;
      max = vec[2+i]

    }
  }



}