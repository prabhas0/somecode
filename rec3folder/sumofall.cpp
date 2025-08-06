#include<iostream>
#include<vector>
using namespace std;
 int sumofall(vector<int>&v,int idx,int &sum){
        if(idx==v.size()) return sum;
        sum+=v[idx];
        sumofall(v,idx+1,sum);
        
       
 }
int main(){
    int n;
    cout<<"enter the size of an vector:";
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int sum=0;
  cout<<sumofall(v,0,sum);

}