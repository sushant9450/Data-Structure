#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};


// Tree banane ke liye index
static int idx = -1;

Node* builTree(vector<int> nodes) {
    idx++;

    if(idx >= nodes.size() || nodes[idx] == -1) {
        return NULL;
    }

    Node* currnode = new Node(nodes[idx]);

    currnode->left = builTree(nodes);
    currnode->right = builTree(nodes);

    return currnode;
}


// Kth Ancestor
int KthAnchetor(Node* root, int node, int K) {    // O(n)


    if(root == NULL)
        return -1;
    if(root->data == node)
        return 0;

    // Left subtree mein search
    int leftDist = KthAnchetor(root->left, node, K);

    // Right subtree mein search
    int rightDist = KthAnchetor(root->right, node, K);

    // Jo subtree mein node mili uski distance lo
    int validVal = leftDist == -1 ? rightDist : leftDist;

    // Node mili hi nahi
    if(validVal == -1)
        return -1;

    // Kth ancestor mil gaya
    if(validVal + 1 == K) {
        cout << "Kth Ancestor = " << root->data << endl;
    }

    return validVal + 1;
}


int main() {

    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1
    };

    Node* root = builTree(nodes);

    int node = 5;
    int K = 2;

    KthAnchetor(root, node, K);

    return 0;
}