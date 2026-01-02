#include <iostream>
#include <stack>
#include <cctype>
using namespace std;

int main() {
    string postfix;
    stack<string> st;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    for (char ch : postfix) {
        
        if (isalnum(ch)) {
            string op(1, ch);
            st.push(op);
        }
       
        else {
            string op2 = st.top(); st.pop();
            string op1 = st.top(); st.pop();

            string expr = "(" + op1 + ch + op2 + ")";
            st.push(expr);
        }
    }

    cout << "Infix expression: " << st.top() << endl;
    return 0;
}
