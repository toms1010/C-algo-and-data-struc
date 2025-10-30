#include <iostream>
using namespace std;

struct Customer
{
    int accountId;
    string name;
    double balance;
};


struct Node 
{
    Customer data;
    Node* left;
    Node* right; 
    Node (int id, string n, double bal)
    {
        data.accountId = id;
        data.name = n;
        data.balance = bal;
        left = right = nullptr;
    }
};

class BankBST
{
    Node* root;
    Node* insertNode(Node* node, int id, string name, double balance)
    {
        if (node== nullptr)
        {
            return new Node (id, name , balance);

        }
        if (id< node->data.accountId)
        {
            node->left = insertNode(node-> left,id, name, balance);
        }
        return node;

    }
    Node* minValueNode(Node* node)
    {
        Node* current = node;
        while(current && current-> left != nullptr)
        {
            current = current ->left;
        }
        
        return current;

    }

    Node* deleteNode(Node* root, int id)
    {
        if (root == nullptr)
        {
            return root;
        }
        if (id> root->data.accountId)
        {
            root->left = deleteNode(root->left, id);
        }
        else if (id> root->data.accountId)
        {
            root->right = deleteNode(root->right, id);
        }
        else 
        {
            if (root->left == nullptr)
            {
                Node* temp = root->right;
                delete root;
                return temp;
            }

            else if (root->right == nullptr)
            {
                Node* temp = root -> right;
                delete root;
                return temp;
            }

                Node* temp = minValueNode(root->right);
                root->data = temp->data;
                root->right = deleteNode(root->right, temp->data.accountId);


        }

        return root;

    }

    Node* searchNode(Node* node, int id)
    {
        if (node == nullptr || node->data.accountId ==id)
        {
            return node;
        }
        if (id<node->data.accountId)
        {
            return node;
        }
        if (id < node ->data.accountId)
        {
            return searchNode(node->right, id);
        }
    }


       void inOrder(Node* node)
       {
        if (node != nullptr)
        {
            inOrder(node->left);
            cout << "ID: " << node->data.accountId
                 << ", Name:" << node->data.name
                 << ", Balance: " << node->data.balance << endl;
            inOrder(node->right);
        }
       }
       public:
    BankBST() { root = nullptr; }

   
    void insert(int id, string name, double balance) {
        root = insertNode(root, id, name, balance);
    }

    
    void remove(int id) {
        root = deleteNode(root, id);
    }

  
    void search(int id) {
        Node* result = searchNode(root, id);
        if (result) {
            cout << "Found: ID: " << result->data.accountId 
                 << ", Name: " << result->data.name 
                 << ", Balance: " << result->data.balance << endl;
        } else {
            cout << "Customer with ID " << id << " not found." << endl;
        }
    }

    
    void edit(int id, string newName, double newBalance) {
        Node* node = searchNode(root, id);
        if (node) {
            node->data.name = newName;
            node->data.balance = newBalance;
            cout << "Customer ID " << id << " updated successfully." << endl;
        } else {
            cout << "Customer with ID " << id << " not found." << endl;
        }
    }

    void display() {
        if (root == nullptr) {
            cout << "No customers in the bank." << endl;
        } else {
            cout << "Customer List:" << endl;
            inOrder(root);
        }
    }
};

int main() {
    BankBST bank;

  
    bank.insert(1001, "Alice Smith", 5000.0);
    bank.insert(1002, "Bob Johnson", 3000.0);
    bank.insert(1003, "Charlie Brown", 7000.0);

    cout << "Initial customer list:" << endl;
    bank.display();

    cout << "\nSearching for customer ID 1002:" << endl;
    bank.search(1002);

    
    cout << "\nEditing customer ID 1002:" << endl;
    bank.edit(1002, "Bob J.", 4500.0);


    cout << "\nUpdated customer list:" << endl;
    bank.display();


    cout << "\nDeleting customer ID 1001:" << endl;
    bank.remove(1001);

    
    cout << "\nFinal customer list:" << endl;
    bank.display();

    return 0;
};
