#include<iostream>
#include<queue>
#include<vector>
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


void level(Node* root, vector<vector<int>>& ans){

    if(!root){
        return;
    }

    queue<Node*> q;

    q.push(root);
    q.push(NULL);

    vector<int> arr;

    while(!q.empty()){

        Node* temp = q.front();
        q.pop();
        // arr.push_back(temp->data);
        cout<<"HI"<<endl;

        if(temp == nullptr){
            ans.push_back(arr);
            if(!q.empty()){
                q.push(NULL);
            }

            arr.clear();

        }
        else{
            arr.push_back(temp->data);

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

    root = insert(root, 10);
    insert(root, 5);
    insert(root, 15);
    insert(root, 3);
    insert(root, 6);
    insert(root, 13);


    vector<vector<int>> ans;

    level(root, ans);

    for(int i=ans.size()-1; i>=0; i--){
        for(int j = 0; j<ans[i].size(); j++){
            cout<<ans[i][j]<<" ";
        }
    }
}