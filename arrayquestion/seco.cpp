#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v={2,3,4,5,8,9};
    int n=v.size();
    int largest =-1;
    int secondlargest=-1;
    for(int i=0;i<n;i++){
         if(v[i]>largest) {
            secondlargest=largest;
            largest=v[i];
         }
        else if(v[i]!=largest && v[i]>secondlargest){
             secondlargest=v[i];
          }
    
    }
  cout<<secondlargest;    
}