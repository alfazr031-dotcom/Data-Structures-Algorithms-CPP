#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
};
Node* head=nullptr;

int main(){
    //creating the nodes
    Node* first=new Node();
    first->data=5;
    first->next=nullptr;
    Node* second=new Node();
    second->data=10;
    second->next=nullptr;
    Node* third=new Node();
    third->data=15;
    third->next=nullptr;
    //linking the created nodes
    head=first;
    first->next=second;
    second->next=third;
    third->next=nullptr;
    //printing the initially created linked list
    cout<< "Initially created linked list: "<<endl;
    Node* ptr=head;//currently ptr and head pointing the first node 5

    while(ptr != nullptr)//ptr-.next nullptr use kora jabe na taile last er ta print hobe na

    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    ptr=head;
    //inserting a new node at the last
    Node* n4=new Node();
    n4->data=20;
    n4->next=nullptr;

    while(ptr->next != nullptr)
    {
        ptr=ptr->next;
    }//last e jehetu ptr->next=null tai pointer currently 15 te ase ar loop theke ber hoye ashche
    //linking new node to ptr
    ptr->next=n4;
    cout<< "New Linked List:"<<endl;
    ptr=head;

    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    cout<< "New Linked List:"<<endl;


    Node* n1=new Node();
    n1->data=1;
    n1->next=nullptr;

    n1->next=head;
    head=n1;
     ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    //inserting after element 15
    Node* y=new Node();
    y->data=12;
    y->next=nullptr;
    ptr=head;
    while(ptr !=nullptr)
    {
        if(ptr->data==15)
        {
            y->next=ptr->next;
            ptr->next=y;
            break;
        }
        ptr=ptr->next;
    }
    cout<< "New Linked List:"<<endl;
    ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    //inserting before 15
     Node* x=new Node();
    x->data=11;
    x->next=nullptr;
    ptr=head;
    for(Node * prev=nullptr;ptr != nullptr;prev=ptr,ptr=ptr->next)
    {
        if(ptr->data==15)
        {

            x->next=ptr;
            prev->next=x;
            break;
        }
    }

    cout<< "New Linked List:"<<endl;
    ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    cout<< "Delete operation starts"<<endl;
    //delete before 15
    for(Node* ptr=head,  *prev2=nullptr, *prev1=nullptr;ptr != nullptr;prev2=prev1,prev1=ptr,ptr=ptr->next)//prev1=to delete,prev2=to link with ptr for removing connection of prev1
    {
        if(ptr->data==15)
        {
            if(prev2 !=nullptr)
            {
                prev2->next=ptr;
            }
            else if(prev1 !=nullptr)
            {
                //eitar mane prev2 obosshoi null ar prev1 currently head e ache
                head=ptr;
            }
            break;
        }
    }
    cout<< "New Linked List:"<<endl;
    ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    //delete after 15
    for(Node*ptr =head; ptr!=nullptr;ptr=ptr->next)
    {
        if(ptr->data==15 && ptr->next!=nullptr)
        {
            ptr->next=ptr->next->next;
            break;
        }
    }
    cout<< "New Linked List:"<<endl;
    ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;


    //delete first element
    //ptr=head;
    head=head->next;
    cout<< "New Linked List:"<<endl;
    ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
    //delete last element
    ptr=head;
    for(Node*prev=nullptr;ptr != nullptr;prev=ptr,ptr=ptr->next)
    {
        if(ptr->next==nullptr)
        {
            prev->next=nullptr;
            break;
        }
    }
    cout<< "New Linked List:"<<endl;
    ptr=head;
    while(ptr != nullptr)
    {
        cout<< ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;









    return 0;
}
