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
    if (head==NULL){
        head=tail=temp;
    }
    else{
        tail->next=temp;
        tail=temp;
    }
}

void display(){
    Node* temp=head;
    while(temp!=NULL) {
        cout<<temp->val<<" ";
        temp=temp->next;
    }
}
// void deleteMiddle(){
//      if (head==NULL) return;
//         if (head->next==NULL) {
//             //  delete head;
//             return;
//         } 
//     Node* temp=head;
//     int size=0;
//     while(temp!=NULL){
//         temp=temp->next;
//         size++;
//     }
//     temp=head;
//     int middle=size/2;
//     for(int i=0;i<middle-1;i++) temp=temp->next;
//     Node* deleteNode=temp->next;
//     temp->next=temp->next->next;
//     // delete deleteNode;

// }
void deleteMiddle(){
     
    if (head==NULL || head->next==NULL) return;
      Node* slow=head;
      Node* fast=head;
      while(fast->next->next!=NULL && fast->next->next->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
      }
      Node* temp=slow->next;
      slow->next=slow->next->next;
      delete temp;
      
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

    ll->deleteMiddle();
    ll->display();
    cout<<endl;



    return 0;
}