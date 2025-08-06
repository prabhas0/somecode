#include<iostream>
#include<vector>
using namespace std;
int linearsearch(vector<int>&v,int idx,int&x){
     if(idx==v.size()) return -1;
     if(v[idx]==x) return idx;
      linearsearch(v,idx+1,x);
      

}
int main(){
    int n;
    cout<<"enter the size of vector:";
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
      int x;
    cout<<"enter the element you want to search:";
    cin>>x;
   cout<< linearsearch(v,0,x);


}