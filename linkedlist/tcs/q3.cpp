#include<iostream>
#include <unordered_map>
using namespace std;
char fun(char arr[],int n){
    char ans='\0';
    // maping used for counting
 unordered_map<char, int> mp;
 // store
 for(int i=0;i<n;i++){
    mp[arr[i]]++;
 }
 // traverse
 for(int i=0;i<n;i++){
    if(mp[arr[i]]%2!=0){
        ans=arr[i];
        break;
    }
 }
 return ans;

}
int main(){
    int n;
    cout<<"size of array:";
    cin>>n;
     char arr[n];
     for(int i=0;i<n;i++){
        cin>>arr[i];
     }
     
     char ans=fun(arr,n);
     if(ans=='\0'){
        cout<<"ALL ARE EVEN"<<endl;
     }
     else{
        cout<<ans;
     }
     return 0;
}