#include<iostream>
using namespace std;
 void display(string s,int n,string &p){
 for(int i=0;i<n;i++){
    int ascii=int(s[i]);
  if((ascii>=65 && ascii<=90) || (ascii>=97 && ascii<=122)){
            p+=s[i];
         }
       
     }
     cout<<"alphabets:"<<p<<endl;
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
