# include<iostream>
# include<vector>
# include<algorithm>
using namespace std;

// int main(){
//   vector<int>vec = {4, 1, 2, 5};
//   sort(vec.begin(), vec.end());
  
//   int a = *vec.begin();

//   for(int i=0; i<vec.size(); i++){
//     if(vec[i] != a){
//       cout<<a<<endl;
//       break;
//     }

//     a++;

//   }


//   return 0;

// }



int main(){
  vector<int>vec = {0, 2, 3, 4};
  int sum = 0;
  int p;
  p = vec.back();

  int a = (p*(p+1))/2;

  for(int i=0; i<vec.size(); i++){
    sum = sum + vec[i];
  }

  int b = a - sum;
  cout<<"missing no. is "<<b<<endl;

  return 0;

}