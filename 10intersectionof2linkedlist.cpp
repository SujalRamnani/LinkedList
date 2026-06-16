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
    Node* headA;
    Node* tailA;
    Node* headB;
    Node* tailB;
    LinkedList(){
        headA=NULL;
        tailA=NULL;
        headB=NULL;
        tailB=NULL;
    }

    void addAtTailA(int val){
        
     Node* tempA=new Node(val);
     
     if (headA==NULL) headA=tailA=tempA;
     else{
        tailA->next=tempA;
        tailA=tempA;
     }
     

    }
    void addAtTailB(int val){
            
     Node* tempB=new Node(val);
     
     if (headB==NULL) headB=tailB=tempB;
     else{
        tailB->next=tempB;
        tailB=tempB;
     }

    }
     void displayA(){
        Node* tempA=headA;
        while(tempA!=NULL){
            cout<<tempA->val<<" ";
            tempA=tempA->next;
        }
     }

      void displayB(){
        Node* tempB=headB;
        while(tempB!=NULL){
            cout<<tempB->val<<" ";
            tempB=tempB->next;
        }
     }
     
    
        void commonPart(){

    int n;
    cin >> n;

    Node* commonHead = NULL;
    Node* commonTail = NULL;

    for(int i=0;i<n;i++){

        int x;
        cin >> x;

        Node* temp = new Node(x);

        if(commonHead==NULL){
            commonHead = commonTail = temp;
        }
        else{
            commonTail->next = temp;
            commonTail = temp;
        }
    }

    tailA->next = commonHead;
    tailB->next = commonHead;

    tailA = commonTail;
    tailB = commonTail;

     }
    void intersection(){
Node* temp1=headA;
       Node* temp2=headB;
        int countA=0;int countB=0;
        while(temp1!=NULL){
            temp1=temp1->next;
            countA++;
        }
        while(temp2!=NULL){
            temp2=temp2->next;
            countB++;
        }
        temp1=headA;
        temp2=headB;
        if (countA>countB) for(int i=0;i<countA-countB;i++) temp1=temp1->next;
        else if (countB>countA) for(int i=0;i<countB-countA;i++) temp2=temp2->next;
        ///abb dono ek hi jagah se start karenge aur jab tak equal nhi hote tab tak chalao
        while(temp1!=temp2) {
            temp1=temp1->next;
            temp2=temp2->next;
        }
        //dono eqaul matlab same point pe mile hai milgya intersection
        if(temp1 == NULL){
    cout << "No Intersection";
    return;
}
        cout<< temp1->val<<endl;
    }

    

};
int main(){
    LinkedList* ll=new LinkedList();
    int n;cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;

        ll->addAtTailA(x);
    }
     ll->displayA();
    cout<<endl;

    int m;cin>>m;
    for(int i=0;i<m;i++){
        int x;
        cin>>x;

        ll->addAtTailB(x);
    }
     ll->displayB();
    cout<<endl;

    ll->commonPart();


    ll->intersection();
     



    return 0;
}