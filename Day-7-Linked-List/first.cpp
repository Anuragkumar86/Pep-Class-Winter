#include<iostream>

using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node(int val){
        this->data = val;
        next = nullptr;
    }
};

Node* Create(Node*& root, int val){
    Node* newNode = new Node(val);

    if(root == nullptr){
        root = newNode;
        return root;
    }

    Node* temp = root;
    while(temp->next != nullptr){
        temp = temp->next;
    }

    temp->next = newNode;

    return newNode;
}

void print(Node* root){
    if(!root){
        cout<<"No any node";
        return;
    }
    Node* curr = root;
    while(curr != nullptr){
        cout<<curr->data<<"->";
        curr = curr->next;
    }
}


void deleteNode(Node* root, int val){
    int count = 0;
    Node* curr = root;

    while(curr != nullptr){
        if(curr->data == val){
            break;
        }
        count++;
        curr = curr->next;
    }

    Node* cur = root;
    while(count > 1){
        cur = cur->next;
        count--;
    }


    if(cur->next){

        cur->next = cur->next->next;
    }
}

int main(){
    Node* root = NULL;
    Node* node1 = Create(root, 3);
    Node* node2 = Create(node1, 6);
    Node* node3 = Create(node2, 9);
    Node* node4 = Create(node3, 5);
    Node* node5 = Create(node4, 23);
    Node* node6 = Create(node5, 8);


    print(root);
    
    deleteNode(root, 6);
    cout<<endl;
    cout<<"After delete..";
    cout<<endl;
    print(root);
}