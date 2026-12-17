#include <iostream>
#include <string>
using namespace std;

struct Expr {
    string infix;
    string postfix;
    string prefix;
};

class Stack {
private:
    Expr data[1000];
    int top;

public:
    Stack() {
        top = -1;
    }

    int size() {
        return top + 1;
    }

    bool isFull() {
        return top == 999;
    }

    void push(Expr e) {
        data[++top] = e;
    }

    Expr pop() {
        return data[top--];
    }

    Expr peek() {
        return data[top];
    }
};

int main() {
    Stack st;
    string cmd;

    while (cin >> cmd) {
        if (cmd == "PUSH") {
            string x;
            cin >> x;
            if (st.isFull()) {
                return 0;
            }
            Expr e;
            e.infix = x;
            e.postfix = x;
            e.prefix = x;
            st.push(e);
        }
        else if (cmd == "ADD" || cmd == "SUB" || cmd == "MUL" || cmd == "DIV") {
            if (st.size() < 2) {
                cout << "STACK UNDERFLOW" << endl;
                return 0;
            }
            string op;
            if (cmd == "ADD") op = "+";
            else if (cmd == "SUB") op = "-";
            else if (cmd == "MUL") op = "*";
            else op = "/";

            Expr right = st.pop();
            Expr left = st.pop();

            Expr res;
            res.infix = "(" + left.infix + op + right.infix + ")";
            res.postfix = left.postfix + right.postfix + op;
            res.prefix = op + left.prefix + right.prefix;
            st.push(res);
        }
        else if (cmd == "SWAP") {
            if (st.size() < 2) {
                cout << "STACK UNDERFLOW" << endl;
                return 0;
            }
            Expr a = st.pop();
            Expr b = st.pop();
            st.push(a);
            st.push(b);
        }
        else if (cmd == "DUP") {
            if (st.size() < 1) {
                cout << "STACK UNDERFLOW" << endl;
                return 0;
            }
            if (st.isFull()) {
                return 0;
            }
            Expr t = st.peek();
            st.push(t);
        }
        else if (cmd == "END") {
            if (st.size() != 1) {
                cout << "INVALID EXPRESSION" << endl;
            } else {
                Expr fin = st.peek();
                cout << "Infix: " << fin.infix << endl;
                cout << "Postfix: " << fin.postfix << endl;
                cout << "Prefix: " << fin.prefix << endl;
            }
            return 0;
        }
        else {
            cout << "INVALID EXPRESSION" << endl;
            return 0;
        }
    }

    return 0;
}