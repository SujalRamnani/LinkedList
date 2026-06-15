#include<bits/stdc++.h>
using namespace std;
class Node{  //user defined data type
    public:
    int val;
    Node* next;

    ///constructor bana dete hai jo int data ko leta hai
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

class Linkedlist{ //user defined data structure
    public:
    //2 node baana de
    Node* head; //NULL
    Node* tail; //NULL
    int size;

Linkedlist(){
  head=NULL;
  tail=NULL;
  size=0;
    }

    void addAtTail(int val){
        Node* temp=new Node(val); //jabhi add karna hoga tab new node banega
       if (head==NULL) {
        head=tail=temp; //temp pehle tail mein fir head ke andar tail
       }
       else{ //jab linkedlist khali na ho
       tail->next=temp;
       tail=temp;
       }
       size++;
    }

    void display(){
        if (head==NULL) return;
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }       
    }

    void addAtHead(int val){
        Node* temp=new Node(val);
        if (head==NULL){ //khali ho ll tab wahi new node head tail hogi
            head=tail=temp;
        }
        else{  //jab linkedlist khali na ho
        temp->next=head;
        head=temp;
        }
        size++;
    }

    void deleteAtHead(){
        if (head==NULL) {
            cout<<"LInkedlist is empty";
            return; 
            //kuch hai hi nhi khali hai ll kya hi delete karoge
        }
        head=head->next;
        if (head==NULL) tail=NULL;
        size--; 
    }
    void deleteAtTail(){
        if (head==NULL) return;
        if (head->next==NULL){
            delete head;
            head=tail=NULL;
            return;
        }
        Node* temp=head;
        while(temp->next->next!=NULL) temp=temp->next;
        delete temp->next;
        temp->next=NULL;
        tail=temp;
        size--;
    }

    void insertAtIndex(int index,int val){
        Node* newNode=new Node(val);
         if (head==NULL) return;
        Node* temp=head;
        if (index==0) addAtHead(val);
        if (index<0 || index>size){
            cout<<"Invalid index";
            return;
        }
        for(int i=0;i<index-1;i++) temp=temp->next;
        newNode->next=temp->next; //pehle temp ke next ko save kiya
        temp->next=newNode; //abb temp ko new node se connect kiya
        size++;
    }

    int search(int value){
        if (head==NULL) return -1;
        Node* temp=head;
        int indx=0;
        while(temp!=NULL){
            if (temp->val==value) {
               return indx; 
            }
            temp=temp->next;
            indx++;
        }
        return -1;
    }

    int getAtIndex(int index){
        Node* temp=head;
        for(int i=0;i<index;i++) temp=temp->next;
        return temp->val;
    }

    void deleteAtParticularIndex(int index){
        if (index<0 || index>=size){
            cout<<"Invalid index";
            return;
        }
        Node* temp=head;
        if (index==0) deleteAtHead();
        if (index==size-1) deleteAtTail();
        for(int i=0;i<index-1;i++) temp=temp->next;
        temp->next=temp->next->next;
        ///index-1 tak gya aur temp ke next ko update kardiya 
        //temp ke next ka next

       size--;

        
    }
};

int main(){
    Linkedlist* ll=new Linkedlist();

    ///tail pe add karna
    ll->addAtTail(10); //jabhi function class ke andar ho tab ye -> lagake call
    ll->addAtTail(20);
    ll->addAtTail(30);
    ll->addAtTail(40);
   
    
 ///display karna linkeldist ko print karna basically
    ll->display();
    cout<<endl;
    
    ///head pe add karna linkedlist ke//
    ll->addAtHead(50);
    
    ll->display();
    cout<<endl;

    ///head se delete karna
    ll->deleteAtHead();

    
    ll->display();
    cout<<endl;

    cout<<ll->size;  //size print kardega linkedlist ka//
    cout<<endl; 


    //insert at particular index
    ll->insertAtIndex(2,100); 

     ll->display();
    cout<<endl;
    

    ///search at index///
    cout<<ll->search(100);
    cout<<endl;

    ///get element from a particular index
    cout<<ll->getAtIndex(2);
    cout<<endl;

    ////delete at particular index

    ll->deleteAtParticularIndex(2);
    ll->display();
    cout<<endl;


    ///delete at tail
    ll->deleteAtTail();
     ll->display();
    cout<<endl;


    return 0;
}