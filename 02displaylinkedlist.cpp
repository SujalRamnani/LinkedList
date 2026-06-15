#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;

    ///constructor bana dete hai jo int data ko leta hai
    Node(int val){
        this->val=val;
        this->next=NULL;
    }

};
void display(Node* head){
        if (head==NULL) return;
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }       
}

// void display(Node* head){   //display using recursion//
//     if (head==NULL) return;
//     Node* temp=head;
//     cout<<temp->val<<" ";
//     display(temp->next);

// }

int getElementAtIndex(Node* head,int index){
    Node* temp=head;
    for(int i=0;i<index;i++) temp=temp->next;
    return temp->val;
}



int main(){
    // int x;cin>>x;
    // Node* a=new Node(x);

    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    Node* e=new Node(50);

    //connect karenge nodes ko//
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;

     ///display linkedlist
     display(a);
     cout<<endl;


     ///getting a particular index wala node
     cout<<getElementAtIndex(a,2); 



   

    return 0;
}