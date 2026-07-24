#include<iostream>
using namespace std;
class Node
{
public:
    int data;
    Node* next;
};
Node* head=nullptr;

//creating the nodesint main()
int main()
{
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
    for(Node* ptr=head; ptr != nullptr; ptr=ptr->next)
    {
        if(ptr->next==nullptr)
        {
            ptr->next=head;
            break;
        }
    }
    for(Node*ptr=head; ; ptr=ptr->next) //extra semicolon use hoise karon for loop e 3 ta segment thake initialization,condition,increment/decrement.eikhane kono condition nai tai condition er jonno extra semicolon use kora hoise
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //inserting 20 at last
    Node* n4=new Node();
    n4->data=20;
    n4->next=nullptr;
    for(Node* ptr=head; ; ptr=ptr->next)
    {
        if(ptr->next==head)
        {
            ptr->next=n4;
            n4->next=head;
            break;
        }
    }
    cout<< "After inserting 20 at last:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //inserting at first
    Node* n1=new Node();
    n1->data=1;
    n1->next=head;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        if(ptr->next==head)
        {
            ptr->next=n1;
            head=n1;
            break;
        }
    }
    cout<< "After inserting 1 at first:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //insert after 15
    Node*y=new Node();
    y->data=12;
    y->next=nullptr;
    for(Node*ptr=head;; ptr=ptr->next)
    {
        if(ptr->data==15)
        {

            y->next=ptr->next;
            ptr->next=y;
            break;
        }
    }
    cout<< "After inserting 12 after 15:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //inser 12 before 15
    Node* x=new Node();
    x->data=11;
    x->next=nullptr;
    for(Node*ptr=head,*prev=nullptr;; prev=ptr,ptr=ptr->next)
    {
        if(ptr->data==15)
        {
            if(prev != nullptr)
            {
                x->next=ptr;
                prev->next=x;

            }
            break;


        }
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<< "After inserting 11 before 15:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //delete operation starts
    //delete after 15
    for(Node*ptr=head;; ptr=ptr->next)
    {
        if(ptr->data==15 && ptr->next != nullptr)
        {
            ptr->next=ptr->next->next;
            break;
        }
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<< "After Deleting After 15:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //delete before 15
    for(Node*ptr =head,*prev2=nullptr,*prev1=nullptr;; prev2=prev1,prev1=ptr,ptr=ptr->next)
    {
        if(ptr->data==15)
        {
            if(prev2 != nullptr)
            {
                prev2->next=ptr;
            }
            break;
        }
    }
    cout<< "After Deleting Before 15:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //delete last
    for(Node* ptr = head, *prev = nullptr; ; prev = ptr, ptr = ptr->next)
    {
        // If ptr is the last node...
        if(ptr->next == head)
        {
            // Make the second-to-last node point to head, bypassing the last node
            prev->next = head;
            break;
        }
    }
    cout<< "After Deleting Before 15:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    //delete first
    Node*newHead=head->next;
    for(Node* ptr=head;;ptr=ptr->next)
    {
        if(ptr->next==head)
        {
            ptr->next=newHead;
            head=newHead;
            break;
        }
    }
    cout<< "After Deleting First Element:"<<endl;
    for(Node*ptr=head; ; ptr=ptr->next)
    {
        cout<<ptr->data<<" ";
        if(ptr->next==head)
        {
            break;
        }
    }
    cout<<endl;
    return 0;

}


