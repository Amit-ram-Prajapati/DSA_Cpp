
#include <iostream>
#include <stack>
#include <string>
using namespace std;

// using Linked List stl
template <class T>
class Node
{
public:
    T data;
    Node *next;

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
        if (head == NULL)
        {
            head = newNode;
        }
        else
        {

            newNode->next = head;
            head = newNode;
        }
    }

    void pop()
    {
        if (head == NULL)
        {
            cout << "Stack is already empty!" << " ";
        }
        Node<T> *temp = head;
        head = head->next;
        temp->next = NULL;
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
    stack<int> s; // using STL 
    // Stack<int> s; using class
    // Stack<char> s1;
    // Stack<string> s3;

    s.push(1);
    s.push(2);
    s.push(3);

    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
    return 0;
}