// Check if all elements in vector are positive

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
    if(vec[i]<=0){
      count++;
    }
  }

  if(count>0){
    cout<<"All elements are not positive"<<" "<< count <<endl;
  }

  else{
    cout<<"All no.s are positive"<<endl;
  }

  return 0;
}