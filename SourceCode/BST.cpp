#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
};

class BST {
    struct Node {
        Employee* emp;
        Node *left, *right;
    };

    Node* root = NULL;

    Node* insertNode(Node* p, Employee* e) {
        if (!p) return new Node{e, NULL, NULL};

        if (e->id < p->emp->id)
            p->left = insertNode(p->left, e);
        else if (e->id > p->emp->id)
            p->right = insertNode(p->right, e);

        return p;
    }

    Node* find(Node* p, int id) {
        if (!p || p->emp->id == id) return p;

        if (id < p->emp->id)
            return find(p->left, id);

        return find(p->right, id);
    }

    Node* minNode(Node* p) {
        while (p->left) p = p->left;
        return p;
    }

    Node* deleteNode(Node* p, int id, bool& deleted) {
        if (!p) return NULL;

        if (id < p->emp->id)
            p->left = deleteNode(p->left, id, deleted);
        else if (id > p->emp->id)
            p->right = deleteNode(p->right, id, deleted);
        else {
            deleted = true;

            if (!p->left) {
                Node* t = p->right;
                delete p->emp;
                delete p;
                return t;
            }

            if (!p->right) {
                Node* t = p->left;
                delete p->emp;
                delete p;
                return t;
            }

            Node* t = minNode(p->right);
            delete p->emp;
            p->emp = new Employee(*t->emp);
            p->right = deleteNode(p->right, t->emp->id, deleted);
        }
        return p;
    }

    void inorder(Node* p) {
        if (!p) return;
        inorder(p->left);
        cout << p->emp->id << " " << p->emp->name << " " << p->emp->salary << endl;
        inorder(p->right);
    }

    void preorder(Node* p) {
        if (!p) return;
        cout << p->emp->id << " " << p->emp->name << " " << p->emp->salary << endl;
        preorder(p->left);
        preorder(p->right);
    }

    void clear(Node* p) {
        if (!p) return;
        clear(p->left);
        clear(p->right);
        delete p->emp;
        delete p;
    }

public:
    void insert(const Employee& e) {
        Employee* copy = new Employee(e);
        root = insertNode(root, copy);
    }

    Employee* search(int id) {
        Node* p = find(root, id);
        return p ? p->emp : NULL;
    }

    bool remove(int id) {
        bool deleted = false;
        root = deleteNode(root, id, deleted);
        return deleted;
    }

    void display() {
        cout << "--- Inorder ---\n";
        inorder(root);
        cout << "--- Preorder ---\n";
        preorder(root);
    }

    ~BST() { clear(root); }
};
