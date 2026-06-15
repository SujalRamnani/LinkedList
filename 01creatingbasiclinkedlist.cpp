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
int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);

    //connect karenge nodes ko//
    a->next=b;
    b->next=c;
    c->next=d;

    cout<<a->val<<endl;
    cout<<a<<endl;//0x1181a60
    cout<<a->next<<endl; //0x1181a70  ye bhi b hai 
    cout<<b<<endl; //0x1181a70
    cout<<a->next->val<<endl;  //b ke value print karega//


    return 0;
}