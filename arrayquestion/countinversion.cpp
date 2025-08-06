#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={4,3,2,1};
    int n=v.size();
    int count=0;
    //int i=0;
   // int j=n-1;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(v[i]>v[j]){
                count++;
            }
        }
    }
    cout<<count;  
}