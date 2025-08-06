#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
   string str="rroojhit";
   int n=str.length();
   vector<int>freq(26,0);
   for(int i=0;i<n;i++){
       freq[str[i]-'a'] ++;
   }
   for(int i=0;i<n;i++){
        if(freq[str[i]-'a']==1){
     cout<< "first repeting character:"<<str[i]<<endl;
        return 0;
        }

   }
   return 0;

    
}