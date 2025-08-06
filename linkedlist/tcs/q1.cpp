#include<iostream>
#include<string>
using namespace std;
int main(){
    // task 1->
    string s;
    getline(cin,s);
    // cnt how many star and hash
    int cntstar=0;
    int cnthash=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='*') cntstar++;
        else cnthash++; 
    }
     cout<<cntstar-cnthash<<endl;
     return 0;        
    }


    
