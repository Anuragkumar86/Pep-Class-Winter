#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int data)
    {
        this->data = data;
        this->left = nullptr;
        this->right = nullptr;
    }
};



void level(Node *root)
{

    if (!root)
    {
        return;
    }

    queue<Node *> q;

    q.push(root);

    vector<int> arr;

    while (!q.empty())
    {

        Node *temp = q.front();
        q.pop();
        if(temp->data != -1){

            cout << temp->data<<" ";
        }


        if (temp->left && temp->data != -1)
        {
            q.push(temp->left);
        }
        if (temp->right && temp->data != -1)
        {
            q.push(temp->right);
        }
    }
}


Node* insert(Node *root, int data)
{
    Node* newNode = new Node(data);

    if (!root)
    {
        return new Node(data);
    }

    queue<Node *> q;
    q.push(root);


    while (!q.empty())
    {

        Node *temp = q.front();
        q.pop();

        if(temp->left == NULL){
            temp->left = newNode;
            return root;
        }
        else{
            q.push(temp->left);
        }

        if(temp->right == NULL){
            temp->right = newNode;
            return root;
        }
        else{
            q.push(temp->right);
        }
    }
}

int main()
{
    Node *root = nullptr;

    vector<int> ans = {10, -1, 15, 3, 6, 13};

    root = insert(root, ans[0]);

    for(int i=1; i<ans.size(); i++){
        insert(root, ans[i]);
    }

    level(root);
}