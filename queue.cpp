#include <iostream>
using namespace std;

class Queue {
    int arr[5];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

    // Time Complexity: O(1)
    void insert(int value) {
        if(rear == 4) {
            cout << "Queue Full" << endl;
        }
        else {
            rear++;
            arr[rear] = value;

            cout << value << " inserted into queue" << endl;
        }
    }

    // Time Complexity: O(1)
    void remove() {
        if(front > rear) {
            cout << "Queue Empty" << endl;
        }
        else {
            cout << arr[front] << " deleted from queue" << endl;
            front++;
        }
    }

    // Time Complexity: O(n)
    void search(int value) {

        for(int i = front; i <= rear; i++) {

            if(arr[i] == value) {
                cout << value << " found in queue" << endl;
                return;
            }
        }

        cout << value << " not found in queue" << endl;
    }

    void display() {

        cout << "\nQueue Elements:" << endl;

        for(int i = front; i <= rear; i++) {
            cout << arr[i] << endl;
        }
    }
};

int main() {

    Queue q;

    q.insert(10);
    q.insert(20);
    q.insert(30);

    q.display();

    q.search(20);

    q.remove();

    q.display();

    return 0;
}
