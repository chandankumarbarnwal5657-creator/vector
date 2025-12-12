// Count how many elements ar diviible by 3

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec;
  int i;
  int count = 0;

  for(i=0; i<5; i++){
    int item;
    cin>>item;
    vec.push_back(item);
  }

  for(i=0; i<vec.size(); i++){
    if(vec[i]%3==0){
      count++;
    }

  }

  cout<<"No. of entries divisible by 3 is :- "<<" "<<count<<endl;

  return 0;
}