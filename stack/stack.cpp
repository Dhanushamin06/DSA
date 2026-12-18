
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

class Stack {
private:
    int top;
    int arr[MAX];

public:
    Stack() {
        top = -1;
    }

    // Push operation
    bool push(int x) {
        if (top >= MAX - 1) {
            cout << "Stack overflow, cannot push " << x << endl;
            return false;
        }
        else {
            arr[++top] = x;
            cout << "Element is pushed" << endl;
            return true;
        }
    }

    // Pop operation
    int pop() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        else {
            int x = arr[top--];
            return x;
        }
    }

    // Peek operation
    int peek() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return arr[top];
    }

    // Check whether stack is empty
    bool isEmpty() {
        return top == -1;
    }

    // Check whether stack is full
    bool isFull() {
        return top == MAX - 1;
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.pop() << " popped from stack\n";

    cout << "Top element is: " << s.peek() << "\n";

    cout << "Is stack empty? "
         << (s.isEmpty() ? "Yes" : "No") << "\n";

    return 0;
}
