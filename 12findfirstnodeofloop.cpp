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
class Linkedlist{
    public:
    Node* head;
    Node* tail;
    Linkedlist(){
        this->head=NULL;
        this->tail=NULL;
    }

    void addAtTail(int x){
        Node* temp = new Node(x);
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

    void makeLoop(int index){
        Node* temp=head;
         for(int i=0;i<index;i++){
            temp=temp->next;
         }
         //uss index pe mai aagya uski value mark kardeta hu
         Node* temp2=temp;
         tail->next=temp2;
         

    }

    void findFirstNode(){
        Node* slow=head;Node* fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;

            if (slow==fast) break;
        }
       
        if (fast==NULL || fast->next==NULL){
            cout<<"No cycle";
            return;
        }
        Node* temp=head;
        while(temp!=slow){
            temp=temp->next;
            slow=slow->next;
        }
        cout<<temp->val;
    }

};
int main(){
    Linkedlist* ll=new Linkedlist();
    int n;cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;

        ll->addAtTail(x);
    }
    ll->display();
    cout<<endl;


   int index;cin>>index;
    ll->makeLoop(index);

    ll->findFirstNode();
    
    cout<<endl;

    return 0;
}