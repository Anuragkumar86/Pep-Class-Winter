
#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node(){
        this->data = data;
        next = nullptr;
    }
};

class Stack {
    public: 
    Node* top;

    bool isEmpty(){
        return top == nullptr;
    }

    void push(int val){
        Node* newNode = new Node();
        newNode->data = val;
        top->next = newNode;
        top = newNode;
    }

    void pop(){
        if(!isEmpty()){
            Node* temp = top;
            cout<<"Removing element: "<<top->data<<endl;

            top = top->next;
        }
    }

    int peek(){
        if(top != nullptr){
            return top->data;
        }
        return -1;
    }
};


int main() {
    int n;
    cout << "Enter stack capacity (n): ";
    cin >> n;
    Stack st; 
    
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
