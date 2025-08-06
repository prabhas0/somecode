#include<bits/stdc++.h>
using namespace std;
string reverse (string s,int n){
        reverse(s.begin(),s.end());
        // using libraary function
    // reverse(s.begin(),s.end());
    cout<<"the reverse string is:"<<s;
    return s;
}
string result(string s,int n){
     int i=0;
     int j=n-1;
     while(i<j){
        swap(s[i],s[j]);
        i++;
        j--;
     }
     //cout<<s;
     return s;
}
int main(){
    string s;
    cout<<"enter a string:";
    getline(cin,s);
    int n=s.length();
    //reverse(s,n);
   cout<< result(s,n);

    return 0;
}