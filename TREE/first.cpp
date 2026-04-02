#include<iostream>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        this->left = nullptr;
        this->right = nullptr;
    }

};

Node* insert(Node* root, int data){
    if(!root){
        return new Node(data);
    }

    if(data < root->data){
        root->left = insert(root->left, data);
    }
    else if(data > root->data){
        root->right = insert(root->right, data);
    }

    return root;
}

void preorder(Node* root){

    if(!root){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}


int count = 0;
bool found = false;

void isFound(Node* root, int tar){
    
    if(!root){
        return;
    }

    queue<Node*> q;

    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        if(temp == nullptr){
            if(!q.empty()){
                count++;
                q.push(NULL);
            }

        }
        else{

            if(temp && temp->data == tar){
               found = true;
               return;
            }
    
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }

    }
}


void level(Node* root, int tar){
    int count1 = 0;
    if(!root){
        return;
    }

    queue<Node*> q;

    q.push(root);
    q.push(NULL);

    while(!q.empty()){

        if(count == count1){
            while(!q.empty()){
                Node* tt = q.front();
                q.pop();

                cout<<tt->data<<" ";
            }
            break;
        }

        Node* temp = q.front();
        q.pop();

        if(temp == nullptr){
            if(!q.empty()){
                count1++;
                q.push(NULL);
            }

        }
        else{

            if(temp && temp->data == tar){
               found = true;
               return;
            }
    
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }

    }
}









int main(){
    Node* root = nullptr;


    root = insert(root, 30);
    insert(root, 30);
    insert(root, 20);
    insert(root, 45);
    insert(root, 18);
    insert(root, 22);
    insert(root, 48);
    insert(root, 21);
    insert(root, 23);

    isFound(root, 22);
    cout<<"HIW"<<endl;
    cout<<count<<endl;
    if(!found){

        preorder(root);
    }
    else{
        level(root, 48);
    }
}