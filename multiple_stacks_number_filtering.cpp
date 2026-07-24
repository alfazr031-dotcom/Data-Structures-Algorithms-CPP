#include <iostream>
using namespace std;
class Stack{
public:
    class Node{
    public:
        int data;
        Node* next;

    };
    Node* head=nullptr;
    Node* top=nullptr;
    void push(int value){
        Node* node=new Node();
        node->data=value;
        node->next=nullptr;
        node->next=head;
        head=node;
        top=node;
    }
    void pop(){
        if(head==nullptr){
            cout<< "The Stack Is Empty"<<endl;
        }
        else{
            head=head->next;
            top=head;
        }

    }
    int peek(){
        return top->data;

    }
        void PrintLL(){
            for(Node *ptr=head;ptr!= nullptr;ptr=ptr->next){
                cout<<ptr->data<< " ";
            }
        }

};


int main() {
    Stack s[3];
    int n=100;
    for(int i=0;i<=n;i++)
    {
        s[0].push(i);
        if(i%2==0){
            s[1].push(i);
        }
        int c=0;
        for(int j=1;j<=i;j++)
        {
            if(i%j==0){
                c++;
            }
        }
            if(c==2){
                s[2].push(i);
            }


    }
    s[0].PrintLL();
    cout<<endl;
      s[1].PrintLL();
       cout<<endl;
      s[2].PrintLL();



    return 0;
}

