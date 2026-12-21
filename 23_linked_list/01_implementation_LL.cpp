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
        cout << "~Node " << data << "\n";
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
        cout << "~List"<< "\n";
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
    
    int size(){
        int sz = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            sz++;
            temp = temp->nextPtr;
        }
        cout << "NULL\n";
        return sz;
    }

    int searchKey(int key)
    {
        Node *temp = head;
        int idx = 0;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                return idx;
            }
            temp = temp->nextPtr;
            idx++;
        }
        return -1;
    }
    
    int recursiveSerach(Node *temp, int key)
    {
        // base case
        if (temp == NULL)
        {
            return -1;
        }
        if (temp->data == key)
        {
            return 0;
        }
        int idx = recursiveSerach(temp->nextPtr, key);

        if (idx == -1)
        {
            return -1;
        }
        else
        {

            return idx + 1;
        }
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
   
    void reverse()
    {
        Node *current = head;
        Node *prev = NULL;
        while (current != NULL)
        {
            Node *next = current->nextPtr;

            current->nextPtr = prev;

            prev = current;
            // current = current->nextPtr;
            current = next;
        }
        head = prev;
    }
    
    int find_and_remove(int n)

    {
        int s = size();
        Node *prev = head;
        for (int i = 0; i < (s - n); i++)
        {
            prev = prev->nextPtr;
        }
        prev->nextPtr = prev->nextPtr->nextPtr;
    }
};

int main()
{
    List ll;
    ll.push_back(4);
    ll.push_back(3);
    ll.push_back(2);
    ll.push_back(1);
    ll.insertMiddle(5, 2);
    ll.printList();
    // ll.pop_front();
    // ll.pop_back();
    // ll.pop_front();
    // ll.printList();
    // ll.pop_front();
    // ll.printList();
    // cout << ll.searchKey(5) << "\n";
    // cout << ll.recursiveSerach(ll.head, 5) << "\n";
    // ll.reverse();/
    // ll.printList();

    return 0;
}