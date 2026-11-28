#include <iostream>
using namespace std;

// single node creation
class Node
{
public:
    int data;
    Node *nextPtr; // type of Node

    Node(int val)
    {
        data = val;
        nextPtr = NULL;
    }
    ~Node()
    {
        // cout << "~Node " << data << "\n";
        if (nextPtr != NULL)
        {
            delete nextPtr;
            nextPtr = NULL;
        }
    }
};

// Create collection of node

class List
{
public:
    Node *head;
    Node *tail;

    List()
    {
        head = NULL;
        tail = NULL;
    }
    ~List()
    {
        // cout << "~List"<< "\n";
        if (head != NULL)
        {
            delete head;
            head = NULL;
        }
    }
    void push_front(int val)
    {
        Node *newNode = new Node(val); // dyanamic
        // Node *newNode(val);//static
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->nextPtr = head;
            head = newNode;
            // (*newNode).nextPtr
        }
    }

    void push_back(int val)
    {
        Node *newNode = new Node(val); // dyanamic
        // Node *newNode(val);//static
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->nextPtr = newNode;
            tail = newNode;
        }
    }

    void printList()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->nextPtr;
        }
        cout << "NULL\n";
    }

    void insertMiddle(int val, int pos)
    {
        Node *newNode = new Node(val);
        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)
        {
            if (temp == NULL)
            {
                cout << "Invalid Position";
            }
            temp = temp->nextPtr;
        }
        newNode->nextPtr = temp->nextPtr;
        temp->nextPtr = newNode;
    }
    void pop_front()
    {
        if (head == NULL)
        {
            return;
        }
        Node *temp = head;
        head = head->nextPtr;

        temp->nextPtr = NULL;
        delete temp;
    }
    void pop_back()
    {
        Node *temp = head;
        while (temp->nextPtr->nextPtr != NULL)
        {
            temp = temp->nextPtr;
        }
        temp->nextPtr = NULL;
        // temp tail's previous
        delete tail;
        tail = temp;
    }
};

int main()
{
    List ll;
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.insertMiddle(5, 2);
    ll.printList();
    // ll.pop_front();
    // ll.pop_front();
    ll.pop_back();
    ll.printList();

    return 0;
}