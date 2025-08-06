#include<iostream>
#include<vector>
using namespace std;
 int finddublicate(vector<int>&v){
    int n=v.size();
    int i=0;
    while(i<n){
        int correctidx=v[i];
        if(v[i]==v[correctidx]) return v[i];
        else swap(v[i],v[correctidx]);

    }
  return 1000;

 }
 int main(){
 vector<int>v{3,1,2,4,3};
  cout<<finddublicate(v);
 }

