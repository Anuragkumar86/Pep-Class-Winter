#include <iostream>
using namespace std;

class myStack {
public:
    int top = -1;
    int* arr;
    int n;

    myStack(int n) {
        this->n = n;
        arr = new int[n];
    }

    // ~myStack() { delete[] arr; }

    bool isEmpty() { return top == -1; }
    bool isFull() { return top == n - 1; }

    void push(int val) {
        if (!isFull()) {
            arr[++top] = val;
        } else {
            cout << "Stack Overflow!" << endl;
        }
    }

    void pop() {
        if (!isEmpty()) {
            top--;
        } else {
            cout << "Stack Underflow!" << endl;
        }
    }

    int peek() {
        if (!isEmpty()) {
            return arr[top];
        }
        return -1;
    }
};

int main() {
    int n;
    cout << "Enter stack capacity (n): ";
    cin >> n;
    myStack st(n);
    
    int choice = -1; 
    while (choice != 0) {
        cout << "\n1. Push\n2. Pop\n3. Peek\n0. Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int element;
                cout << "Enter element to add: ";
                cin >> element;
                st.push(element);
                break;
            }
            case 2:
                st.pop();
                cout << "Popped top element." << endl;
                break;
            case 3:
                cout << "Top element is: " << st.peek() << endl;
                break;
            case 0:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
                break;
        }
    }
    return 0;
}
