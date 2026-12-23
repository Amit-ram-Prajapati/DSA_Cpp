#include <iostream>
#include <stack>
#include <string>
using namespace std;

void pushAtBottom(stack<int> &s, int val){
    if(s.empty()){
        s.push(val);
        return;
    }

    int temp = s.top();
    s.pop();

    pushAtBottom(s, val);

    s.push(temp);
}

int main()
{
    stack<int> s;

    s.push(10);
    s.push(30);
    s.push(20);

    pushAtBottom(s,5);

    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    return 0;
}