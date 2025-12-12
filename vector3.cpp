// Find the largest even number in the vector

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec;
  int i;
  int even = 0;
  int odd = 0;
  cout<<"pass you choices"<<endl;
  for(i=0; i<5; i++){
    int item;
    cin>>item;
    vec.push_back(item);
  }

  for (i=0; i<vec.size(); i++){
    if(vec[i]%2==0 && vec[i]>even){
      even = vec[i];
    }

    if(vec[i]%2!=0 && vec[i]>odd) {
      odd = vec[i];
    }
  }

  cout<<"Greatest even no."<<"="<<" "<< even <<endl;
  cout<<"Greatest odd no."<<"="<<" "<< odd <<endl;

  return 0;

}