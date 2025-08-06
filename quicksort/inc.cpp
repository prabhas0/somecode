#include<iostream>
using namespace std;
int main(){
    int arr[]={3,8,6,7,5,9,10};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}