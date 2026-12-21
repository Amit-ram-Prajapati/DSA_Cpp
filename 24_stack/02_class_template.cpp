#include <iostream>
#include <vector>
#include<string>
using namespace std;

// using vector

template <class T>
class Stack
{
    vector<T> vec;

public:
    void push(T val)
    {
        vec.push_back(val);
        // tc O(1)
    }

    void pop()
    {
        vec.pop_back();
    }

    T top()
    {
        if (isEmpty())
        {
            cout << "Stack is empty!" << "\n";
            return -1;
        }
        int lastIdx = vec.size() - 1;
        return vec[lastIdx];
    }

    bool isEmpty()
    {
        return vec.size() == 0;
    }

};

int main()
{
    Stack<int> s;
    Stack<char> s1;
    Stack<string > s3;
    
    s.push(1);
    s.push(2);
    s.push(3);

    while(!s.isEmpty()){
        cout << s.top() << " ";
        s.pop();
    }
    return 0;
}