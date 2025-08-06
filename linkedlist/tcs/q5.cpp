#include<iostream>
using namespace std;
 void display(string s,int n,string &p){
 for(int i=0;i<n;i++){
  if(s[i]!='a'&&s[i]!='e'&& s[i]!='i'&&s[i]!='o'&&s[i]!='u' && s[i] != 'A' && s[i] != 'E' && s[i] != 'I' && s[i] != 'O' && s[i] != 'U')  {
            p+=s[i];
         }
       
     }
     cout<<"consonants only:"<<p<<endl;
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