#include<iostream>
#include<vector>
using namespace std;
int main(){
  int arr[]={3,4,6,8};
  int n1=sizeof(arr)/sizeof(arr[0]);
  vector<int>v(arr,arr+n1);
  for(int i=0;i<n1;i++){
       cout<<v[i]<<" ";
  }
 // int brr[]={1,2,5,9,7};
  //int n2=sizeof(brr)/sizeof(brr[0]);
//  vector<int>v(arr,arr+n1);

}