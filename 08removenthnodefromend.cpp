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

//     void deleteKthNodeFromEnd(int k){
//     if (head==NULL || head->next==NULL) return;
//     Node* temp=head;
//         int size=0;
//         while(temp!=NULL){
//             temp=temp->next;
//             size++;
//         }

//     int length=size;
//     if(k == length){
//     Node* newHead = head->next;
//     delete head;
//     return;
// }
//         temp=head;
//         for(int i=0;i<length-k-1;i++) temp=temp->next;
//         Node* deleteNode=temp->next;
//         temp->next=temp->next->next;
//         delete deleteNode;
//         return;
//     }

void deleteKthNodeFromEnd(int k){
     if (head==NULL || head->next==NULL) return3;
Node* slow=head;Node* fast=head;
for(int i=0;i<k;i++){
    
     fast=fast->next;
}
if(fast==NULL){
    Node* newHead = head->next;
    return;
}

while(fast->next!=NULL){
    slow=slow->next;
    fast=fast->next;
}
Node* deleteNode=slow->next;
slow->next=slow->next->next;
delete deleteNode;
return;

    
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

    ll->deleteKthNodeFromEnd(k);
     ll->display();

    return 0;
}