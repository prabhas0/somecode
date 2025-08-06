#include<iostream>
#include<vector>
using namespace std;
  void moveotoend(vector<int>&v){
        int n=v.size();
        vector<int>temp(n);
        int j=0;
      for(int i=0;i<n;i++){
            if(v[i]!=0){
              temp[j]=v[i];
              j++;
            }
        }
        if(j<n){
          temp[j++]=0;
          
        }
        // copy all the elements from temp[] to arr[]
        for(int i=0;i<v.size();i++){
           v[i]=temp[i];
      }
  
  }
int main(){
    vector<int>v{1,0,6,5,0,8,9};
    moveotoend(v);
    for(int i=0;i<v.size();i++){
      cout<<v[i]<<" ";
  }

        
}