#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>&a,vector<int>&b,vector<int>&res){
      int i=0;
      int j=0;
      int k=0;
      while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            res[k++]=a[i++];
        }
        else{
            res[k++]=b[j++];
            
      }
      if(i==a.size()){
        while(j<b.size()){
            res[k++]=b[j++];
        }
      }
      if(j==b.size()){
        while(i<a.size()){
            res[k++]=a[i++];
        }
      }
}
}
void mergesort(vector<int>&res){
    int n=res.size();
    if(n==1) return;
    int n1=n/2;
    int n2=n-n/2;
    vector<int>a(n1);
    vector<int>b(n2);
    // copy pasting 
    for(int i=0;i<n1;i++){
        a[i]=res[i];
    }
    for(int i=0;i<n2;i++){
        b[i]=res[i+n1];
    }
    mergesort(a);
    mergesort(b);
    // merge
    merge(a,b,res);
}
int main(){
     int arr[]={1,8,9,3,4};
     int n=sizeof(arr)/sizeof(arr[0]);
     vector<int>v(arr,arr+n);
     for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
     }
     cout<<endl;
     mergesort(v);
     for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
     }
}