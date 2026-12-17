#include<iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *next;

    // constructor
    public:

      Node(int item){
        data = item;
        next = NULL;

      }



};

class Stack{
    public:
       Node*top;


       // constructor
       Stack() {
        top = NULL;
       }


       void push(int item){
        Node *newNode = new Node(item);
        if(newNode==NULL){
            cout<<"stack is overflow\n";
            return;
        }

        newNode->next=top;
        top=newNode;
        cout<<"value is pushed: "<<top->data<<" into the stack"<<endl;


       }

       void pop(){
        if(top==NULL){
            cout<<"stack is underflow\n";
            return;
        }
        Node*temp = top;
        cout<<"value is poped: "<<temp->data<<" from the stack"<<endl;
        top = top->next;
        delete temp;
       }

    void display(){
        if(top==NULL){
            cout<<"stack is underflow\n";
        }
        else{
            Node*temp=top;
            while(temp != NULL){
                cout<<temp->data<<endl;
                temp=temp->next;
            }
        }

    }


};

int main(){
    Stack s;
    s.push(12);
    s.push(13);
}