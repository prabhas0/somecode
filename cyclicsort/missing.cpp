#include<iostream>
#include<vector>
using namespace std;
int missingnumber(vector<int>&v){ 
    int n=v.size();
    vector<bool>check(n+1,false);// new vector n+1 tak false bana langee idx
      for(int i=0;i<n;i++){
           int ele=v[i];
           check[ele]=true;
      }
      for(int i=0;i<n;i++){
        if(check[i]==false) return i;
      }
      return 100;

}
int main(){
    vector<int>v{0,1,2,3,5};
      for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
      }
      cout<<endl;
     cout<<missingnumber(v);// missing number using extra array
   
}