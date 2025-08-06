#include<iostream>
#include<vector>
using namespace std;
int disappeared(vector<int>&v,vector<int>&res){
         int n=v.size();
         int i=0;
         while(i<n){
            int currentidx=v[i]-1;
            if((v[currentidx]==v[i]) || currentidx==i) i++;
            else swap(v[currentidx],v[i]);

         }
         for(int i=0;i<n;i++){
            if(v[i]!=i+1) res.push_back(i+1);
         }
         return 100;
}
int main(){
       vector<int>v{4,3,2,7,8,2,3,1};
       vector<int>res;
       int n=v.size();
       disappeared(v,res);
       for(int i=0;i<n;i++){
        cout<<res[i];
       }

}
