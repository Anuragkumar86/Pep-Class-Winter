// #include<iostream>
// #include<stack>
// #include<string>

// using namespace std;
// int main(){

//     string name = "ANURAG";
//     stack<char> st;

//     for(int i=0; i<name.length(); i++){
//         st.push(name[i]);
//     }

//     while(!st.empty()){
//         cout<<st.top();
//         st.pop();
//     }
// }





#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Build tree from level order array
Node* buildTree(vector<int>& arr) {
    if (arr.size() == 0 || arr[0] == -1)
        return NULL;

    Node* root = new Node{arr[0], NULL, NULL};
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < arr.size()) {
        Node* curr = q.front();
        q.pop();

        if (i < arr.size() && arr[i] != -1) {
            curr->left = new Node{arr[i], NULL, NULL};
            q.push(curr->left);
        }
        i++;

        if (i < arr.size() && arr[i] != -1) {
            curr->right = new Node{arr[i], NULL, NULL};
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

// Find LCA
Node* LCA(Node* root, int n1, int n2) {
    if (root == NULL)
        return NULL;

    if (root->data == n1 || root->data == n2)
        return root;

    Node* left = LCA(root->left, n1, n2);
    Node* right = LCA(root->right, n1, n2);

    if (left && right)
        return root;

    return left ? left : right;
}

int main() {
    vector<int> arr;
    int x;

    // Read first line (tree)
    while (cin >> x) {
        arr.push_back(x);
        if (cin.peek() == '\n')
            break;
    }

    int n1, n2;
    cin >> n1 >> n2;

    Node* root = buildTree(arr);
    cout << LCA(root, n1, n2)->data;

    return 0;
}
