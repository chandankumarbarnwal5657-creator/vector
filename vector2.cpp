// Count how many elements are greater than a given number X

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec;
  int i;
  int X;
  int lesscount = 0;
  int greatcount = 0;
  for(i=0; i<5 ; i++){
    int item;
    cin>>item;
    vec.push_back(item);

  }

  cout<<"Enter a value"<<endl;
  cin>>X;

  for(i=0; i<vec.size(); i++){
    if(vec[i]>X){
      greatcount++;
    }

    else{
      lesscount++;
    }
     
  }

  cout<<"counting of entries greater than X"<<greatcount<<endl;
  cout<<"counting of entries lesser than X"<<lesscount<<endl;

  return 0;

}