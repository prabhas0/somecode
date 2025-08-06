#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    int n;
    cout<<"enter the size of array:";
    cin>>n;
     cout<<"enter vector elements:";
    for(int i=0;i<n;i++){
        int q;
        cin>>q;
      v.push_back(q);
    }
    // movenonzeores element to the front
    int index=0;
    for(int i=0;i<n;i++){
        if(v[i]!=0){
            v[index]=v[i];
            index++;
        }
    }
          // fill the remaining element with 0
          while(index<v.size()){
             v[index]=0;
             index++;
          }
        cout << "After moving zeros to the end: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
        

    
}
