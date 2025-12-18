#include "tree.h"

Node* createNode(Mahasiswa mhs) {
    Node* newNode = new Node();
    newNode->data = mhs;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

Node* insertNode(Node* root, Mahasiswa mhs) {
    if (!root) return createNode(mhs);
    if (mhs.nim < root->data.nim) root->left = insertNode(root->left, mhs);
    else if (mhs.nim > root->data.nim) root->right = insertNode(root->right, mhs);
    return root;
}

Node* searchNode(Node* root, long long nim) {
    if (!root || root->data.nim == nim) return root;
    if (nim < root->data.nim) return searchNode(root->left, nim);
    return searchNode(root->right, nim);
}

Node* findMin(Node* root) {
    while (root && root->left) root = root->left;
    return root;
}

Node* deleteNode(Node* root, long long nim) {
    if (!root) return root;
    if (nim < root->data.nim) root->left = deleteNode(root->left, nim);
    else if (nim > root->data.nim) root->right = deleteNode(root->right, nim);
    else {
        if (!root->left) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (!root->right) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data.nim);
    }
    return root;
}

void preorder(Node* root) {
    if (!root) return;
    cout << root->data.nim << " - " << root->data.nama << " (" << root->data.jurusan << ")\n";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data.nim << " - " << root->data.nama << " (" << root->data.jurusan << ")\n";
    inorder(root->right);
}

void postorder(Node* root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data.nim << " - " << root->data.nama << " (" << root->data.jurusan << ")\n";
}
