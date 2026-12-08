#include <iostream>
using namespace std;

// Structure of a Node
struct Node {
    int data;
    Node* next;
};

// Function to display the linked list
void display(Node* head) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// (a) Insertion at the beginning
void insertAtBeginning(Node*& head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = head;
    head = newNode;
    cout << "Inserted " << val << " at the beginning." << endl;
}

// (b) Insertion at the end
void insertAtEnd(Node*& head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = nullptr;
    
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
    cout << "Inserted " << val << " at the end." << endl;
}

// (c) Insertion before or after a specific value
void insertInBetween(Node*& head, int val, int target, bool before) {
    if (head == nullptr) {
        cout << "List is empty, cannot find target!" << endl;
        return;
    }

    // Insert BEFORE target
    if (before) {
        if (head->data == target) {
            insertAtBeginning(head, val);
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr && temp->next->data != target) {
            temp = temp->next;
        }
        if (temp->next == nullptr) {
            cout << "Target node " << target << " not found!" << endl;
        } else {
            Node* newNode = new Node();
            newNode->data = val;
            newNode->next = temp->next;
            temp->next = newNode;
            cout << "Inserted " << val << " before " << target << "." << endl;
        }
    } 
    // Insert AFTER target
    else {
        Node* temp = head;
        while (temp != nullptr && temp->data != target) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            cout << "Target node " << target << " not found!" << endl;
        } else {
            Node* newNode = new Node();
            newNode->data = val;
            newNode->next = temp->next;
            temp->next = newNode;
            cout << "Inserted " << val << " after " << target << "." << endl;
        }
    }
}

// (d) Deletion from the beginning
void deleteFromBeginning(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, nothing to delete!" << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    cout << "Deleted " << temp->data << " from the beginning." << endl;
    delete temp;
}

// (e) Deletion from the end
void deleteFromEnd(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, nothing to delete!" << endl;
        return;
    }
    if (head->next == nullptr) {
        cout << "Deleted " << head->data << " from the end." << endl;
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    cout << "Deleted " << temp->next->data << " from the end." << endl;
    delete temp->next;
    temp->next = nullptr;
}

// (f) Deletion of a specific node value
void deleteSpecificNode(Node*& head, int target) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }
    if (head->data == target) {
        deleteFromBeginning(head);
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != target) {
        temp = temp->next;
    }
    if (temp->next == nullptr) {
        cout << "Node with value " << target << " not found!" << endl;
    } else {
        Node* nodeToDelete = temp->next;
        temp->next = temp->next->next;
        cout << "Deleted node with value " << target << "." << endl;
        delete nodeToDelete;
    }
}

// (g) Search for a node and display its position (1-indexed)
void searchNode(Node* head, int target) {
    Node* temp = head;
    int pos = 1;
    while (temp != nullptr) {
        if (temp->data == target) {
            cout << "Node " << target << " found at position: " << pos << " from head." << endl;
            return;
        }
        temp = temp->next;
        pos++;
    }
    cout << "Node " << target << " not found in the list." << endl;
}

int main() {
    Node* head = nullptr;
    int choice, val, target, subChoice;

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Insert at Beginning\n2. Insert at End\n3. Insert In-Between\n4. Delete from Beginning";
        cout << "\n5. Delete from End\n6. Delete Specific Node\n7. Search Node\n8. Display List\n9. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: "; cin >> val;
                insertAtBeginning(head, val);
                break;
            case 2:
                cout << "Enter value: "; cin >> val;
                insertAtEnd(head, val);
                break;
            case 3:
                cout << "Enter value to insert: "; cin >> val;
                cout << "Enter target node value: "; cin >> target;
                cout << "1. Before target\n2. After target\nChoice: "; cin >> subChoice;
                insertInBetween(head, val, target, (subChoice == 1));
                break;
            case 4:
                deleteFromBeginning(head);
                break;
            case 5:
                deleteFromEnd(head);
                break;
            case 6:
                cout << "Enter node value to delete: "; cin >> target;
                deleteSpecificNode(head, target);
                break;
            case 7:
                cout << "Enter value to search: "; cin >> target;
                searchNode(head, target);
                break;
            case 8:
                display(head);
                break;
            case 9:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 9);

    return 0;
}
