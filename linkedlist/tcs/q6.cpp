#include<iostream>
using namespace std;
 void display(string s,int n,string &p){
 for(int i=0;i<n;i++){
  if(s[i]!=' '){
            p+=s[i];
         }
       
     }
     cout<<"withoutspacesonly:"<<p<<endl;
 }
int main(){
    string s;
    cout<<"enter a string:";
    getline(cin,s);
    int n=s.length();
    string p;
    display(s,n,p);
    return 0;
}