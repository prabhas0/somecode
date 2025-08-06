#include<iostream>
using namespace std;
class node{
  public:
  int val;
  node*next;
  node(int val){
    this->val=val;
    this->next=NULL;
  }
};
class linkedlist{
    // user defined data structure
    public:
    node*head;
    node*tail;
    int size;
    linkedlist(){
        head=tail=NULL;
        size=0;
    }
    void insertattail(int val){
        node*temp=new node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    void display(){
        node*temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

};
int main(){
    linkedlist ll;
    ll.insertattail(8);
    ll.insertattail(6);
    ll.insertattail(8);
  ll.display();
}