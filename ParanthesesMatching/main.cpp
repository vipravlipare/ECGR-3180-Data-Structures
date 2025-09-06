/*
Write a function that returns if a string of paranthesis are matched.
You are required to use the STL stack datastructure in your code for O(n) time
complexity.
See 5.17 in the book for problem description and a stack based algorithm.
*/
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// Function to check if parentheses are balanced
bool areParanthesisBalanced(string expr) {
    stack<char> st;
    for (char c : expr) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } 
        else if (!st.empty()) {
            if ((c == ')' && st.top() == '(') || (c == ']' && st.top() == '[') || (c == '}' && st.top() == '{')) {
                st.pop();
            } 
            else {
                return false;
            }
        } 
        else {
            return false;
        }
    }
    return st.empty();
}

// Test - DO NOT MODIFY
int main()
{
    vector<string> parans = {"{()}[]", "[[", "))", "{[()]}", "({[])}"};
    for(auto expr : parans) {
        if (areParanthesisBalanced(expr)){
            cout << "Balanced" << endl;
        } else{
            cout << "Not Balanced" << endl;
        }
    }
    return 0;
}
