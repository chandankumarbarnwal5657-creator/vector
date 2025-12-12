// Find the smallest odd number in the vector

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec;
  int odd = 0;
  int i;
  for(i=0; i<5; i++){
    int item;
    cin>>item;
    vec.push_back(item);
  }

  for(i=0; i<vec.size(); i++){
    if(vec[i]%2!=0 && vec[i]>odd){
      odd = vec[i];
    }
  }

  cout<<"Largest odd no."<<" "<<odd<<endl;

  for(i=0; i<vec.size(); i++){
    if(vec[i]%2!=0 && vec[i]<odd){
      odd = vec[i];
    }
  }

  cout<<"Smallest odd no."<<" "<<odd<<endl;

  return 0;


}