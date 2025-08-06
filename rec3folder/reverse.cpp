#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>&v,int idx){
   if(idx==v.size()) return;
   print(v,idx+1);
   cout<<v[idx]<<" ";
}
int main(){
   int n;
   cout<<"enter the size of an vector:";
   cin>>n;
   vector<int>v(n);
   cout<<"elements are:";
   for(int i=0;i<n;i++){
    cin>>v[i];
   }
  print(v,0);
}