// Bubble sort

#include<iostream>
#include<vector>
using namespace std;

int main(){

  vector<int>vec = {4, 1, 3, 9, 7};
  int p;
  int n = vec.size();

  for(int i = 0; i<n; i++){
    for(int j = 0; j<n-i-1; j++){
      if(vec[j] > vec[j+1]){

        p = vec[j];
        vec[j] = vec[j+1];
        vec[j+1] = p;
      }
    }
  }

  for(int i=0; i<n; i++){
    cout<<vec[i]<<endl;
  }

  return 0;
}