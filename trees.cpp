#include <iostream>

#include <cstdlib>
using namespace std;

// --- Tree Data Structures Explained ---

// **Tree**: A hierarchical data structure consisting of nodes connected by edges.
// - **Root**: The top-most node in a tree, from which all other nodes descend.
// - **Parent**: A node that has one or more child nodes.
// - **Child**: A node that has a parent node.
// - **Leaf**: A node with no children.
// - **Siblings**: Nodes that share the same parent.
// - **Height**: The length of the longest path from a node to a leaf.
// - **Degree**: The number of children a node has.

// **Binary Tree**: A specific type of tree where each node has at most two children,
// referred to as the left child and the right child.

// --- C Program: Binary Tree Implementation ---

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = new Node();
    if (!newNode) {
        std::cout << "Memory error\n";
        return NULL;
    }
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// --- Tree Traversal Methods ---

// **Inorder Traversal**: Left -> Root -> Right
void inorderTraversal(Node* root) {
    if (root == NULL) return;
    inorderTraversal(root->left);
cout << root->data << " ";
    inorderTraversal(root->right);
}

// **Preorder Traversal**: Root -> Left -> Right
void preorderTraversal(Node* root) {
    if (root == NULL) return;
    std::cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

// **Postorder Traversal**: Left -> Right -> Root
void postorderTraversal(Node* root) {
    if (root == NULL) return;
    postorderTraversal(root->left);
    postorderTraversal(root->right);
    std::cout << root->data << " ";
}

int main() {
    // Create a sample binary tree
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    // --- Expected Output ---

    cout << "Inorder Traversal (Expected: 4 2 5 1 3): ";
    inorderTraversal(root);
    cout << "\n";

    cout << "Preorder Traversal (Expected: 1 2 4 5 3): ";
    preorderTraversal(root);
    cout << "\n";

    cout << "Postorder Traversal (Expected: 4 5 2 3 1): ";
    postorderTraversal(root);
    cout << "\n";

    return 0;
}