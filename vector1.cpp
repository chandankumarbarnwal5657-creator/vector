// Sum of all positive and negative numbers in a vector

#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int>vec;
  int i;
  int sumpos = 0;
  int sumneg = 0;
  cout<<"Enter the no.s"<<endl;
  for(int i=0; i<5; i++){
    int item;
    cin>>item;
    vec.push_back(item);
  }

  cout<<"All entries of vector"<<endl;
  for(i=0; i<vec.size(); i++){
    if(vec[i]>=0){
      sumpos = sumpos + vec[i];
      break;
    }

    else{
      sumneg = sumneg + vec[i];
    }
  }

  cout<<"Sum of all pos no.s are"<< sumpos <<endl;

  cout<<"Sum of all neg no.s are"<< sumneg <<endl;





  return 0;

}


