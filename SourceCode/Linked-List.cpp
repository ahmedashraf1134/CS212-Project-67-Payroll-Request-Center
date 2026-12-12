/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
};

class LinkedList {
public:
    struct Node {
        Employee data;
        Node* next;
    };

    Node* head = NULL;

    Employee* search(int id) {
        for (Node* p = head; p; p = p->next) {
            if (p->data.id == id) {
                return &p->data;
            }
        }
        return NULL;
    }

    bool insert(Employee e) {
        if (search(e.id)) return false;

        Node* n = new Node{e, NULL};

        if (!head) {
            head = n;
        } else {
            Node* p = head;
            while (p->next) {
                p = p->next;
            }
            p->next = n;
        }
        return true;
    }

    bool remove(int id) {
        Node *p = head, *prev = NULL;

        while (p && p->data.id != id) {
            prev = p;
            p = p->next;
        }

        if (!p) return false;

        if (!prev) {
            head = p->next;
        } else {
            prev->next = p->next;
        }

        delete p;
        return true;
    }

    int size() {
        int n = 0;
        for (Node* p = head; p; p = p->next) {
            n++;
        }
        return n;
    }

    void display() {
        if (!head) {
            cout << "No employees in the list.\n";
            return;
        }
        for (Node* p = head; p; p = p->next) {
            cout << "ID: " << p->data.id
                 << " | Name: " << p->data.name
                 << " | Salary: " << p->data.salary << endl;
        }
    }

    ~LinkedList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    LinkedList employees;
    int choice;

    do {
        cout << "\n===== EMPLOYEE LINKED LIST =====\n";
        cout << "1. Insert Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Search Employee\n";
        cout << "4. Remove Employee\n";
        cout << "5. Count Employees\n";
        cout << "0. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (!cin) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input!\n";
            continue;
        }

        switch (choice) {
        case 1: {
            Employee e;
            cout << "Enter ID: ";
            cin >> e.id;
            if (!cin || e.id <= 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid ID!\n";
                break;
            }

            cout << "Enter Name: ";
            cin >> ws;
            getline(cin, e.name);

            cout << "Enter Salary: ";
            cin >> e.salary;
            if (!cin || e.salary < 0) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid Salary!\n";
                break;
            }

            if (employees.insert(e)) {
                cout << "Employee inserted successfully!\n";
            } else {
                cout << "Duplicate ID! Employee not inserted.\n";
            }
            break;
        }

        case 2:
            employees.display();
            break;

        case 3: {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;
            Employee* found = employees.search(id);
            if (found) {
                cout << "Found -> ID: " << found->id
                     << ", Name: " << found->name
                     << ", Salary: " << found->salary << endl;
            } else {
                cout << "Employee not found!\n";
            }
            break;
        }

        case 4: {
            int id;
            cout << "Enter ID to remove: ";
            cin >> id;
            if (employees.remove(id)) {
                cout << "Employee removed successfully!\n";
            } else {
                cout << "Employee not found!\n";
            }
            break;
        }

        case 5:
            cout << "Total Employees: " << employees.size() << endl;
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}