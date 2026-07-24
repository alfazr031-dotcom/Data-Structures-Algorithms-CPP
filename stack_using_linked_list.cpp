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
    int n=5;
    int values[]={1,4,5,6,7};
    Stack s[2];
    for(int i=0;i<n;i++){
        s[0].push(values[i]+100);
    }
        s[0].PrintLL();
        cout<<endl;
        for(int i=0;i<n;i++){
        s[1].push(values[i]);
    }
        s[1].PrintLL();
        cout<<endl;
        s[1].push(1);
        s[1].PrintLL();
        cout<<endl;
        s[1].pop();
        cout<<s[1].peek()<<endl;


    return 0;
}
