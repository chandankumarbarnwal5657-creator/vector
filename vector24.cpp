// Second Largest


#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){

  vector<int>vec = {12, 35, 1, 10, 34, 1};
  int largest = vec[0];
  int second_largest = INT_MIN;

  for(int i=1; i<vec.size(); i++){
    if(vec[i] > largest){

      second_largest = largest;
      largest = vec[i];
      
    } 

    else if(vec[i]<largest && vec[i]>second_largest){
      
      second_largest = vec[i];

    }
  }

  if(second_largest == INT_MIN){

    cout<<-1<<endl;

  }

  else{
    cout<<second_largest<<endl;
  }

  return 0;

}

