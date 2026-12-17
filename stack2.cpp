#include <bits/stdc++.h>
using namespace std;

template <class T>
class Node
{
public:
    T data;
    Node<T> *next;

    Node(T val)
    {
        data = val;
        next = NULL;
    }
};

template <class T>
class Stack
{
    Node<T> *head;

public:
    Stack()
    {
        head = NULL;
    }

    void push(T val)
    {
        Node<T> *newNode = new Node<T>(val);

        newNode->next = head;
        head = newNode;
    }



    void pop()
    {
        if (head == NULL)
        {
            cout << "Stack is empty\n";
            return;
        }

        Node<T> *temp = head;
        head = head->next;
        delete temp;
    }

    T top()
    {
        return head->data;
    }

    bool isEmpty()
    {
        return head == NULL;
    }
};

int main()
{
    Stack<char> s;

    s.push('c');

    s.push('b');
    s.push('a');
    while (!s.isEmpty())
    {
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}
    