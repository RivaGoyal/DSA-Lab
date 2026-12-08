#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Helper function to insert at the end
void insert(Node*& head, int val) {
    Node* newNode = new Node{val, nullptr};
    if (!head) { head = newNode; return; }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

void display(Node* head) {
    while (head) {
        cout << head->data << (head->next ? "->" : "");
        head = head->next;
    }
    cout << endl;
}

// Function to count and delete all occurrences
int countAndDelete(Node*& head, int key) {
    int count = 0;
    
    // Step 1: Count and delete if the key is at the head
    while (head != nullptr && head->data == key) {
        count++;
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    
    // Step 2: Delete from the rest of the list
    Node* curr = head;
    while (curr != nullptr && curr->next != nullptr) {
        if (curr->next->data == key) {
            count++;
            Node* temp = curr->next;
            curr->next = curr->next->next;
            delete temp;
        } else {
            curr = curr->next;
        }
    }
    return count;
}

int main() {
    Node* head = nullptr;
    // Input sequence from the image example: 1 -> 2 -> 1 -> 2 -> 1 -> 3 -> 1
    int arr[] = {1, 2, 1, 2, 1, 3, 1};
    for (int x : arr) insert(head, x);

    int key = 1;
    cout << "Input Linked List: "; display(head);
    cout << "Key: " << key << endl;

    int totalOccurrences = countAndDelete(head, key);

    cout << "Output: Count: " << totalOccurrences << ", Updated Linked List: ";
    display(head);

    return 0;
}
