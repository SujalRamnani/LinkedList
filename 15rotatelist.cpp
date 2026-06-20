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
    int length(Node* head){
         Node* temp=head;
    int size=0;
    while(temp!=NULL){
        temp=temp->next;
        size++;
    }
    return size;
    }

    void rotateList(int k){
        if (head==NULL) return ;
        Node* slow=head;
        Node* fast=head;
        int n=length(head);
        
        k=k%n;
        if (k==0) return;
        for(int i=0;i<k;i++) fast=fast->next;
        while(fast->next!=NULL){
            slow=slow->next;
            fast=fast->next;
        }
        Node* a=slow->next;
        slow->next=NULL;
        Node* tail=a;
        while(tail->next!=NULL) tail=tail->next;
        tail->next=head;
        

        //new Head
        head=a;
        
        
    }

    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
    }

};
int main(){
    LinkedList* ll=new LinkedList();
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int x;
        cin>>x;

        ll->addAtTail(x);
    }
    ll->display();
    cout<<endl;
    
    int k;cin>>k;
    ll->rotateList(k);

      ll->display();
    cout<<endl;
    return 0;
}