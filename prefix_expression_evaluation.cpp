#include<iostream>
using namespace std;
//class Stack{
//public:

    class Node{
    public:

        Node* next;
        int data;
    };
    Node* head =nullptr;
    Node* top=nullptr;
    void push(int value)
    {
        Node *node=new Node();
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
            cout<< "The Stack is Empty"<<endl;
        }
        else{
            head=head->next;
            top=head;
        }
    }
    int peek()
    {
        return top->data;
    }
    void display()
    {
        for(Node* ptr=head;ptr!=nullptr;ptr=ptr->next)
        {
            cout<<ptr->data<<" ";
        }
    }
//};
int main()
{
    int n=10;
    int right;
    int left;
    int result;
    //Stack s[2];
    int arr[]={11,13,4,8,15,6,2,17,10,4};
    for(int i=n-1;i>=0;i--)
    {
        if(arr[i]%2 ==0)
        {
            push(arr[i]);

        }
        else{
            right=peek();
            pop();
            left=peek();
            pop();
            if(arr[i]==17){
                result=right/left;
            }
            else if(arr[i]==15){
                result=right*left;
            }
            else if(arr[i]==13){
                result=right-left;
            }
            else if(arr[i]==11)
            {
                result=right+left;;
            }
            push(result);
        }


    }
    cout<<result;

    return 0;
}
