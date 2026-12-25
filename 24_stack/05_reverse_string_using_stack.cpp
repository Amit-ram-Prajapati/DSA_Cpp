#include <iostream>
#include <stack>
#include <string>
using namespace std;

string reverseStr(stack<char> &s, string str)
{
    string ans;
    for (int i = 0; i < str.length(); i++)
    {
        s.push(str[i]);
    }

    while (!s.empty())
    {
        ans += s.top();
        s.pop();
    }

    return ans;
}

int main()
{
    stack<char> s;
    string str = "abcd";
    

    cout << str << "\n";

    cout << reverseStr(s, str) << " ";

    return 0;
}