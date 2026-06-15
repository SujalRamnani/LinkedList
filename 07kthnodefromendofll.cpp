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

    // void kthNodeFromEnd(int k){
    //     Node* temp=head;
    //     int size=0;
    //     while(temp!=NULL){
    //         temp=temp->next;
    //         size++;
    //     }
        
    //     int length=size;
    //     if (k>length) return; 
    //     temp=head;
    //     ///kth node from end is (n-k+1) from starting
    //     for(int i=0;i<length-k;i++){
    //         temp=temp->next;
    //     }
    //     cout<< temp->val;
        
    // }

    void  kthNodeFromEnd(int k){
        Node* slow=head;Node* fast=head;
        for(int i=0;i<k;i++){
            if (fast==NULL) return;
            fast=fast->next;
        }
        while(fast!=NULL){
            slow=slow->next;
            fast=fast->next;
        }
        
        cout<< slow->val;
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

    ll->kthNodeFromEnd(k);

    return 0;
}