#include <iostream>
using namespace std;

class Stack {
    int arr[5];
    int top;

public:
    Stack() {
        top = -1;
    }

    // Time Complexity: O(1)
    void push(int value) {
        if(top == 4) {
            cout << "Stack Overflow" << endl;
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " inserted into stack" << endl;
        }
    }

    // Time Complexity: O(1)
    void pop() {
        if(top == -1) {
            cout << "Stack Underflow" << endl;
        }
        else {
            cout << arr[top] << " deleted from stack" << endl;
            top--;
        }
    }

    // Time Complexity: O(n)
    void search(int value) {
        for(int i = 0; i <= top; i++) {
            if(arr[i] == value) {
                cout << value << " found in stack" << endl;
                return;
            }
        }
        cout << value << " not found in stack" << endl;
    }

    void display() {
        cout << "\nStack Elements:" << endl;

        for(int i = top; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }
};

int main() {

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.search(20);

    s.pop();

    s.display();

    return 0;
}
