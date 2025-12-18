#ifndef TREE_H
#define TREE_H

#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    long long nim;
    string nama;
    string jurusan;
};

struct Node {
    Mahasiswa data;
    Node* left;
    Node* right;
};

Node* createNode(Mahasiswa mhs);
Node* insertNode(Node* root, Mahasiswa mhs);
Node* searchNode(Node* root, long long nim);
Node* deleteNode(Node* root, long long nim);
Node* findMin(Node* root);

void preorder(Node* root);
void inorder(Node* root);
void postorder(Node* root);

#endif
