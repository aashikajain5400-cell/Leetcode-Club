// DATE: 27/12/2026
// PROBLEM: 20. Valid Parentheses
// LINK: https://leetcode.com/problems/valid-parentheses/
//
// PROBLEM STATEMENT:
// Given a string s containing just the characters '(', ')', '{',
// '}', '[' and ']', determine if the input string is valid.
//
// An input string is valid if:
// 1. Open brackets must be closed by the same type of brackets.
// 2. Open brackets must be closed in the correct order.
// 3. Every close bracket has a corresponding open bracket
//    of the same type.
//
// Example 1:
// Input: s = "()"
// Output: true
//
// Example 2:
// Input: s = "()[]{}"
// Output: true
//
// Example 3:
// Input: s = "(]"
// Output: false
//
// Example 4:
// Input: s = "([])"
// Output: true
//
// Example 5:
// Input: s = "([)]"
// Output: false
//
// Constraints:
// 1 <= s.length <= 10^4
// s consists of parentheses only '()[]{}'.
//
// INSIGHTS:
// 1. Use a stack to store opening brackets.
// 2. Push every opening bracket into the stack.
// 3. For a closing bracket, check whether the stack is empty.
// 4. If not empty, check whether the top matches the closing bracket.
// 5. Pop the matching opening bracket.
// 6. The string is valid only if the stack is empty at the end.
// 7. Time Complexity: O(n).
// 8. Space Complexity: O(n).

#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;

    for (char ch : s) {
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } else {
            if (st.empty()) {
                cout << "false";
                return 0;
            }

            if ((ch == ')' && st.top() != '(') ||
                (ch == '}' && st.top() != '{') ||
                (ch == ']' && st.top() != '[')) {
                cout << "false";
                return 0;
            }

            st.pop();
        }
    }

    cout << (st.empty() ? "true" : "false");
    return 0;
}