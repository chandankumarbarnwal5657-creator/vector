// To print the sum of no.s betweent the range

#include<iostream>
#include<vector>
using namespace std;

int main(){
  
  vector<int>vec={11, -10, -20, 35, 56};
  int n,j;
  int sum = 0;
  cin>>n;
  cin>>j;
  for(int i=0; i<vec.size(); i++){
    if(i>n && i<j){
      sum = sum + vec[i];

    }
      
    }
  cout<<sum;

  return 0;
}