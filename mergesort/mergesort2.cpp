#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>&a,vector<int>&b,vector<int>&res){
    int i=0,j=0,k=0;
    while(i<a.size() && j<b.size()){  // yaha faste ha 
         if(a[i]<b[j]) res[k++]==a[i++];
         else res[k++]=b[j++];
    }
    if(i==a.size()){ // yaha faste ha 
        while(j<b.size()){
            res[k++]=b[j++];
        }
    }
    if(j==b.size()){
        while(i<a.size()){
            res[k++]=b[i++];
        }
    }
}
void mergesort(vector<int>&res){
   int n=res.size();
   int n1=n/2;
   int n2=n-n/2;
   vector<int>a(n1);
   for(int i=0;i<n1;i++){
      cout<<a[i];
   }
   vector<int>b(n2);
   for(int i=0;i<n2;i++){
    cout<<b[i];
}
  mergesort(a);
  mergesort(b);
  // merge
  merge(a,b,res);
}
int main(){
    int arr[]={2,3,6,7,10,12};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>res(arr,arr+n);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }

}