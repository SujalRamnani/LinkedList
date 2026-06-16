#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }

};
class LinkedList{
    public:
    Node* head;
    Node* tail;
    LinkedList(){
        head=NULL;
        tail=NULL;
    }

    void addAtTail(int val){
        
     Node* temp=new Node(val);
     if (head==NULL) head=tail=temp;
     else{
        tail->next=temp;
        tail=temp;
     }
    }

     void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
     }

    //  void swap(int k){
    //      if (head==NULL ) return ;
    // Node* temp=head;
    //     for(int i=0;i<k-1;i++) temp=temp->next;

    //     Node* temp2=temp;
    //     temp=head;
    //     int size=0;
    //     while(temp!=NULL){
    //         temp=temp->next;
    //         size++;
    //     }
    //      temp=head;
    //     int length=size;
    //     for(int i=0;i<length-k;i++) temp=temp->next;
    //     Node* temp3=temp;

    //     int temp4=temp2->val;
    //     temp2->val=temp3->val;
    //     temp->val=temp4;
    //  }

    void swap(int k){
        if (head==NULL ) return ;
     Node* fast=head;Node* slow=head;
     for(int i=0;i<k-1;i++) fast=fast->next;
     Node* t1=fast;

     while(fast->next!=NULL){
        slow=slow->next;
        fast=fast->next;
     }
     
     Node* t2=slow;
     int temp=t1->val;
     t1->val=t2->val;
     t2->val=temp;
     return;
    }

    

};
int main(){
    LinkedList* ll=new LinkedList();
    int n;cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;

        ll->addAtTail(x);
    }

    ll->display();
    cout<<endl;

    int k;cin>>k;
    ll->swap(k);
     ll->display();



    return 0;
}
