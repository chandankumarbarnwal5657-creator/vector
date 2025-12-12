//  Count how many times a target element appears in the vector

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec;
  int i;
  int n;
  int count = 0;

  for(i=0; i<5; i++){
    int item;
    cin>>item;
    vec.push_back(item);
  }

  cout<<"Enter your choice"<<endl;
  cin>>n;

  for(i=0; i<vec.size(); i++){
    if(vec[i] == n){
      count++;
    }
  }

  cout<<"No. of times , target is repeating :- "<<" "<< count <<endl;

  return 0;
}