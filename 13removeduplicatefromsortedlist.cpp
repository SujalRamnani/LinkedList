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

    void removeDuplicates(){
        Node* i=head;Node* j=head;
        while(j!=NULL){
            if (i->val==j->val) j=j->next;
            else{
                 ///jab i ke aur j ke value barabr na hue tab
                 i->next=j;
                 i=j;
            }
        }

        //last mein j abb null pe aagya
        i->next=j;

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

ll->removeDuplicates();
ll->display();
cout<<endl;


    return 0;
}