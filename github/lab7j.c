#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<char> s;
    string exp;
    cin >> exp;

    bool valid = true;

    for(char ch : exp) {
        if(ch == '(' || ch == '[' || ch == '{') {
            s.push(ch);
        }
        else {
            if(s.empty()) {
                valid = false;
                break;
            }

            char top = s.top();
            s.pop();

            if((ch == ')' && top != '(') ||
               (ch == ']' && top != '[') ||
               (ch == '}' && top != '{')) {
                valid = false;
                break;
            }
        }
    }

    if(!s.empty())
        valid = false;

    if(valid)
        cout << "Balanced";
    else
        cout << "Not balanced";

    return 0;
}
