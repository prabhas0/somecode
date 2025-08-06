#include<iostream>
#include<vector>
using namespace std;
void subset(int arr[],vector<int>v,int idx,int n){
          if(idx==n){
              for(int i=0;i<v.size();i++){
                 cout<<v[i];
              }
              cout<<endl;
              return;
          }
         subset(arr,v,idx+1,n); 
           v.push_back(arr[idx]);
          subset(arr,v,idx+1,n); 
}
int main(){
    int arr[]={1,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    subset(arr,v,0,n);
}
