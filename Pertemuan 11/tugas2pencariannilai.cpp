#include <iostream>
#include <algorithm>

using namespace std;

struct BSTNode {
    int key;
    BSTNode* left;
    BSTNode* right;     
    BSTNode(int val) : key(val), left(nullptr), right(nullptr) {}
};

class BinarySearchTree {
private:
    BSTNode* root;
    // Menambahkan data ke BST
    BSTNode* insertRec(BSTNode* node, int key) {
        if (node == nullptr) {
            return new BSTNode(key);
        }
        if (key < node->key) {
            node->left = insertRec(node->left, key);
        } else if (key > node->key) {
            node->right = insertRec(node->right, key);
        }
        return node;
    }
    // Menghapus seluruh simpul
    void destroyRec(BSTNode* node) {
        if (node == nullptr) return;
        destroyRec(node->left);
        destroyRec(node->right);
        delete node;
    }

    // Menampilkan data secara terurut
    void inorderRec(BSTNode* node) const {
        if (node == nullptr) return;
        inorderRec(node->left);
        cout << node->key << " ";
        inorderRec(node->right);
    }

public:
    BinarySearchTree() : root(nullptr) {}
    ~BinarySearchTree() {
        destroyRec(root);
    }
    void insert(int key) {
        root = insertRec(root, key);
    }

    // Mencari nilai terkecil
    int findMin() const {
        if (root == nullptr) {
            cout << "Pohon masih kosong!" << endl;
            return 0;
        }
        BSTNode* current = root;
        while (current->left != nullptr) {
            current = current->left;
        }
        return current->key;
    }

    // Mencari nilai terbesar
    int findMax() const {
        if (root == nullptr) {
            cout << "Pohon masih kosong!" << endl;
            return 0;
        }
        BSTNode* current = root;
        while (current->right != nullptr) {
            current = current->right;
        }
        return current->key;
    }
    void printInorder() const {
        inorderRec(root);
        cout << endl;
    }
};

int main() {
    BinarySearchTree bst;
    int data[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    for (int angka : data) {
        bst.insert(angka);
    }
    cout << "=== PROGRAM PENCARIAN NILAI EKSTREM BST ===" << endl;
    cout << "Data BST (In-order) : ";
    bst.printInorder();
    cout << "Nilai terkecil      : " << bst.findMin() << endl;
    cout << "Nilai terbesar      : " << bst.findMax() << endl;
    return 0;
}
