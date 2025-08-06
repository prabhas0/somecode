#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int maxproduct=-1e9;
    vector<int>v={-2,6,-3,-10,0,2};
    for(int i=0;i<v.size();i++){
        int product=1;
          for(int j=i;j<v.size();j++){
              product*=v[j];
              maxproduct=max(product,maxproduct);
          }
    }
    cout<<maxproduct;

}