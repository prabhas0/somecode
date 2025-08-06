#include<iostream>
#include<vector>
using namespace std;
void rotate(vector<int>&v,int k,int i,int j){
    int n=v.size();
    //reverse (v.begin(),v.end());
    //reverse(v.begin(), v.end());
    while(i<j){
        swap(v[i],v[j]);
        i++;
        j--;
    }
}
int main(){
     vector<int>v={1,2,3,4,5};
     int n=v.size();
     int k=2;
     rotate(v,k,0,n-k-1);
     rotate(v,k,n-k,n-1);
     rotate(v,k,0,n-1);
     for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
     }
     
}
