#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec={10, 40, 45, -23, -47};
  int even_sum = 0;
  int odd_sum = 0;

  for (int i=0; i<vec.size(); i++){
    if(i%2==0 && vec[i]>=0){
      even_sum += vec[i];


    }

    if(i%2!=0 && vec[i]>0){
      odd_sum += vec[i];
    }
  }

  cout<<"Sum of eventh indexed no. untouchable to negation "<<even_sum<<endl;
  cout<<"Sum of oddth indexed no. untouchable to "<<odd_sum<<endl;
}