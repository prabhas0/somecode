#include<iostream>
using namespace std;
// prior element isme pehe element se bara hona chaiyee 
int main(){
    int count=0;
    int n;
    cout<<"size of an array:";
    cin>>n;
        int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int currmax=-45;
    for(int i=0;i<n;i++){
        if(arr[i]>currmax){
            count++;
            currmax=arr[i];
        }
        
    }
    cout<<count;
    return 0;
}