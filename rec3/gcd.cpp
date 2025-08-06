#include<iostream>
using namespace std;
int gcd(int a,int b){
    if(a==0) return b;
    gcd(b%a,a);

}
int main(){
    int a;
    cout<<"enter first number";
    cin>>a;
    int b;
    cout<<"enter second number";
    cin>>b;
    cout<<gcd(a,b);
}
