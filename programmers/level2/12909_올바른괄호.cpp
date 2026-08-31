#include <string>
#include <iostream>
#include <stack>
using namespace std;

bool solution(string s)
{
    stack<char> st;
    for(const char& c: s){
        if(c=='(') st.push(c);
        else if(st.empty()) return false;
        else st.pop();
    }
    if(st.empty()) return true;
    return false;
} // stack

bool solution1(string s)
{
    int l = 0;
    for (const char& ch : s) {
        ch&1 ? --l : ++l;
        if (l < 0) break;
    }
    return !l;
} // '('==40, ')'==41 