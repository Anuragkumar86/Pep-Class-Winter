
#include<iostream>

using namespace std;

class Node {
    public:
    int data;
    Node* next;
    Node* prev;

    Node(int val){
        this->data = val;
        next = nullptr;
        prev = nullptr;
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
    newNode->prev = temp;

    return newNode;
}

Node* insertFront(Node* root, int val){
    Node* newNode = new Node(val);

    newNode->next = root;
    root->prev = newNode;
    root = newNode;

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


// ------------------------------------------------------------------------------------
void printReverse(Node* root){
    if(!root){
        cout<<"No any node";
        return;
    }
    Node* curr = root;
    while(curr != nullptr && curr->next != nullptr){
        curr = curr->next;
    }

    // cout<<curr->data;
    while(curr != nullptr){
        cout<<curr->data<<"->";
        curr = curr->prev;
    }
}

// -----------------------------------------------------------------------------------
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
        cur->next->next->prev = cur;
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

    cout<<"Printing Sidha..."<<endl;;
    print(root);
    cout<<endl;
    cout<<"------------------------------------------------------------------------"<<endl;
    Node* first = insertFront(root, 100);
    Node* second = insertFront(first, 101);
    Node* third = insertFront(second, 102);
    
    cout<<"After inserting at Head"<<endl;
    cout<<"Printing Sidha After inserting..."<<endl;
    print(third);
    cout<<endl;
    cout<<"------------------------------------------------------------------------"<<endl;;
    
    
    cout<<"Printing Ulta..."<<endl;
    printReverse(root);
    cout<<endl;
    cout<<"------------------------------------------------------------------------"<<endl;;
    
    
    int del = 6;
    deleteNode(root, del);
    cout<<endl;
    cout<<"After deleting "<<del<<endl;
    print(third);
    cout<<endl;
    cout<<"------------------------------------------------------------------------"<<endl;;
}