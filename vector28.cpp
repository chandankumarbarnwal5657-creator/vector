//  Maximum consecutive ones

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){

  vector<int>vec = {1, 0, 1, 1, 0, 1, 1, 1};
  int count = 0;
  int ans = INT_MIN;


  for(int i=0; i<vec.size(); i++){
    if(vec[i]==1){
      count++;
    }


    else if(vec[i] == 0){
      count = 0;
    }

    ans = max(ans, count);
  }

  cout<<ans<<endl;

  return 0;
}
