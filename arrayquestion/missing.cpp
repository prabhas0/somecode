#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int>v={2,-3,1,7};
    int  n=v.size();
    sort(v.begin(),v.end());
    for(int i=1;i<n;i++){
        if(v[i]<0) i++;
        if(v[i]==v[i+1]) i++;
       else if(v[i]!=v[i+1]) {
        cout<<i+1;
        break;
       }
       else i++;
    }
}