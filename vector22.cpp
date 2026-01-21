// Two sum

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec = {2, 3, 5, 6, 7};
  int target = 13;
  for(int i=0; i<=vec.size()-2; i++ ){
    for(int j=i+1; j<=vec.size()-1; j++){
      if(vec[i]+vec[j] == target){
        cout<<i<<" "<<j<<endl;
      }
    }
  }

  return 0;
}