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

    // void middleOfLL(){
    //     // Node* temp=head;
    //     // int size=0;
    //     //     while(temp!=NULL){
    //     //     temp=temp->next;
    //     //     size++;
    //     // }
    //     // //size nikal le 
    //     // temp=head;
    //     // for(int i=0;i<size/2;i++) temp=temp->next;
    //     // cout<< temp->val;
    // }
   void middleOfLL(){
        //2 pointer approach
        Node* slow=head;Node* fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        cout<< slow->val;
    }


};
int main(){
    LinkedList* ll=new LinkedList();
    int n;
    cin>>n;
    //agar array deke rakha hai toh sidha array pe loop lagake ll->addAtTail(arr[i]) kardenge
    for(int i=0;i<n;i++){
        int x;
        cin>>x;

        ll->addAtTail(x);
    }
    ll->display();
    cout<<endl;

    ll->middleOfLL();
    cout<<endl;

    return 0;
}