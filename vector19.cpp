# include<iostream>
# include<vector>
using namespace std;

int main(){
  vector<int>vec = {1,2,3,4,5};
  int a = 1;

  for(int i=0; i<vec.size(); i++){
    if(vec[i] != a){
      cout<<a<<endl;
      break;
      
      
      

    }

    a++;





  
  }

  



  return 0;

}