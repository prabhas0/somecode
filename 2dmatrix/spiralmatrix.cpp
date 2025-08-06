#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the rows:";
    cin>>n;
    int m;
    cout<<"enter the column:";
    cin>>m;
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          cin>>arr[i][j];
        }
       // cout<<endl;
    }
    // spiral matrix
    int minr=0;
    int minc=0;
    int maxr=n-1;
    int maxc=m-1;
    while(minr<=maxr && minc<=maxc){
       // right
       if(minr>maxr || minc>maxc) break;
       for(int j=minc;j<=maxc;j++){
        cout<<arr[minr][j]<<" ";
       }
       minr++;
       //down
       if(minr>maxr || minc>maxc) break;
       for(int i=minr;i<=maxr;i++){
        cout<<arr[i][maxc]<<" ";
       }
       maxc--;
       // left
       if(minr>maxr || minc>maxc) break;
       for(int j=maxc;j>=minc;j--){
        cout<<arr[maxr][j]<<" ";
       }
       maxr--;
       // up
       if(minr>maxr || minc>maxc) break;
       for(int i=maxr;i>=minr;i--){
          cout<<arr[i][minc]<<" ";
       }
       minc++;
    }
}
