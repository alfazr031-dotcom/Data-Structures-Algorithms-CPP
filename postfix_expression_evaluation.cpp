#include <iostream>
using namespace std;


class Node
{
public:
    int data;
    Node* next;

};
Node* head=nullptr;
Node* top=nullptr;
void push(int value)
{
    Node* node=new Node();
    node->data=value;
    node->next=nullptr;
    node->next=head;
    head=node;
    top=node;
}
void pop()
{
    if(head==nullptr)
    {
        cout<< "The Stack Is Empty"<<endl;
    }
    else
    {
        head=head->next;
        top=head;
    }

}
int peek()
{
    return top->data;

}




int main()
{
    int n=9;
    int right;
    int left;
    int result;
    int a[]= {9,3,4,13,8,11,4,14,12};
    for(int i=0; i<n; i++)
    {
        //push(a[i]);
        cout<<a[i]<< " ";

    }

    cout<<endl;
    for(int i=0; i<n; i++)
    {
        if(a[i]<10)
        {
            //push(a[i]);
            cout<< a[i]<< " ";


        }
    }
    cout<<endl;
    for(int i=0; i<n; i++)
    {
        if(a[i]>10)
        {
            //push(a[i]);
            cout<< a[i]<< " ";


        }
    }
    cout<<endl;
    for(int i=0; i<n; i++)
    {
        if(a[i]<10)
        {
            push(a[i]);
        }
        else if(a[i]>10)
        {
            right=peek();
            pop();
            left=peek();
            pop();

            if(a[i]==11)
            {
                result=left+right;
            }
            else if(a[i]==12)
            {
                result=left-right;
            }
            else if(a[i]==13)
            {
                result=left*right;
            }
            else if(a[i]==14)
            {
                result=left/right;
            }

            push(result);
        }
    }

    cout<<"The final result is:"<<result<<endl;

    return 0;

}




