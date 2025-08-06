#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"enter the rows";
    cin>>n;
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    // transpose the matrix
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            swap(arr[i][j],(arr[j][i]));
        }
    }
    // reverse the column
    for(int c=0;c<n;c++){
        int i=0;
        int j=n-1;
        while(i<j){
            swap(arr[i][c],arr[j][c]);
            i++;
            j--;
        }

    }
    // printing
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

}