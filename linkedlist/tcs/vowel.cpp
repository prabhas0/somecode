#include<iostream>
using namespace std;
int display(string s){
    int n=s.length();
    int vowel=0,consonants=0,spaces=0;
    for(int i=0;i<n;i++){// conver string into lowercase
      s[i]=towlower(s[i]);
    }
    for(int i=0;i<n;i++){
       if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
            vowel++;
       }
       else if(s[i]>='a' && s[i]<='z'){
        consonants++;
       }
       else if( s[i]==' ') {
          spaces++;
       }
}
cout<<"vowels: "<< vowel<<endl;
 cout << "Consonants: " << consonants << "\n";
 cout << " Spaces: " << spaces << "\n";
}
int main(){
    string s;
    cout<<"enter a string:";
    getline(cin,s);
    display(s);
    return 0;
}