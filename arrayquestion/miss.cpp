#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int missingnumber(vector<int>&v){
    int n=v.size();
    //vector<int>temp(0,n+1);
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        if(v[i]!=i){
            return i;
        }
        
    }
    return n; 
}
int main(){
    vector<int>v={9,6,4,2,3,5,7,0,1};
    int n=v.size();
    cout<<missingnumber(v);

}