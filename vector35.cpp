// Make array elements Unique

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
   vector<int>vec = {3, 2, 1, 2, 1, 7};
   int operation = 0;

   sort(vec.begin(), vec.end());

   for(int i=0; i<vec.size(); i++){
    cout<< vec[i] <<endl;
   }

   for(int i=1; i<vec.size(); i++){

    if(vec[i] <= vec[i-1]) {

      operation = operation + vec[i-1] - vec[i] + 1;
      vec[i] = vec[i-1] + 1;
    }
   }

   for(int i=0; i<vec.size(); i++){
    cout<<vec[i]<<endl;
   }

   cout<<operation<<endl;

   return 0;
}