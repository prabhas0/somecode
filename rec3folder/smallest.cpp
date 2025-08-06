#include<bits/stdc++.h>
#include<vector>
using namespace std;
int print(vector<int>&v,int idx,int &mini){
    if(idx==v.size()) return mini;
   mini=min(mini,v[idx]);
     print(v,idx+1,mini);
}
int main(){
    int n;
    cout<<"enter the size of vector:";
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
         cin>>v[i];
    }
    int mini=INT_MAX;
   cout<<print(v,0,mini);

}