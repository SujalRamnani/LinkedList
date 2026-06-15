#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    int size;
    
    //constructor bana doo self defined constructor
    Node(int val){
        this->val=val;
     this->next=NULL;
     size=0;
    }

};

class Linkedlist{
    public:
    Node* head;
    Node* tail;
    int size;

    Linkedlist(){
        head=NULL;
        tail=NULL;
        size=0;
    }

    void addAtTail(int val){
        Node* temp=new Node(val); //jabhi add karenge tab ek new node banayenge
        
        if (head==NULL) head=tail=temp;
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }

    Node* findTarget(int val){
        Node* temp=head;
        while(temp!=NULL){
            if (temp->val==val) return temp;
            temp=temp->next;
        }
        return NULL;

    }

    void deleteGivenNode(Node* targetNode){
        Node* temp=targetNode;
        temp->val=temp->next->val;  //temp ke value ko update kardiya temp ke next ke value se
        temp->next=temp->next->next;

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
    Linkedlist* ll=new Linkedlist();

    int n;
    cin>>n; //first line mein ek integer deke rakha hai 

    for(int i=0;i<n;i++){
        int x;
        cin>>x; //second line mein values deke rakhe hai nodes ke 

        ll->addAtTail(x);
    }
 ll->display();
 cout<<endl;
        int target;
        cin>>target;

        Node* targetNode=ll->findTarget(target);

        ll->deleteGivenNode(targetNode);

        ll->display();
 return 0;
    }

   
