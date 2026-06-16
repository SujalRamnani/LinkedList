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

    void addAtTail(int x){
        Node* temp=new Node(x);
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

    void makeCycle(int value){
        Node* temp=head;
        while(temp!=NULL){
            if (temp->val==value){  //pehli ek singly linkedlist bana le fir tail input leke diya
                //jab temp ke value tail jo ke 3 hai example mein uske barabr hue tab tail ke next ko temp matlab 3 se connect kiya
                tail->next=temp;
                return;
            }
            temp=temp->next;
        }
        cout<<"Value not found";

    }

    bool hasCycle(){
        Node* slow=head;Node* fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;

            if (slow==fast) return true;
        }
        return false;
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

    cout<<"Enter value where tail should connect(-1 for no cycle):";
    int x;
    cin>>x;

   if (x!=-1) ll->makeCycle(x);

   if ((ll->hasCycle())==true) cout<<"Yes cycle is there";
   else cout<<"Cycle not present";





    return 0;
}