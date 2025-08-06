#include<iostream>
using namespace std;
int main(){
    string s;
   // cout<<"enter a string";
    getline(cin,s);
    int n=s.size();
    int j=n-1;
    int i=0;
    while(i<j){
         if(s[i]!=s[j]) {
            cout<<"not palindrome";
            return 0;
         }
         i++;
         j--;
        }
        cout<<"palindrome";
        return 0;
         }
    

    
    
