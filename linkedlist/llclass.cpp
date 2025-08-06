#include<iostream>
using namespace std;
class node{// linked list node
    public:
    int val;
    node*next;
    node(int val){
        this->val=val;
        this->next= NULL;
    }
};
class linkedlist{// user defined data structure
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
      void insertathead(int val){
           node*temp=new node(val);
           if(size==0){
               head=tail=temp;
           }
           else{
            node*temp=new node(val);
            temp->next=head;
            head=temp;
            size++;

           }
            }
            void insertatidx(int idx,int val){
                   if(idx<0 || idx>size){
                       cout<<"invalid idx";
                   }
                else if(idx==0) insertathead(val);
                else if(idx==size) insertattail(val);
                else{
                  node*t=new node(val);
            node*temp=head;
             for(int i=1;i<=idx-1;i++){
            temp=temp->next;
           }
          t->next=temp->next;
          temp->next=t;
          size++;

      }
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
   ll.insertattail(10);
   ll.display();
   ll.insertattail(20);
   ll.display();
   ll.insertattail(30);
   ll.display();
   ll.insertattail(40);
   ll.display();
   ll.insertathead(50);
   ll.display();
   ll.insertatidx(4,80);
   ll.display();
   

}


