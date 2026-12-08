#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insert(Node*& head, int val) {
    Node* newNode = new Node{val, nullptr};
    if (!head) { head = newNode; return; }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

void display(Node* head) {
    while (head) {
        cout << head->data << "->";
        head = head->next;
    }
    cout << "NULL" << endl;
}

// Function to reverse the linked list
void reverseList(Node*& head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* nextNode = nullptr;
    
    while (curr != nullptr) {
        nextNode = curr->next;  // Save the next node
        curr->next = prev;      // Reverse the current node's link
        prev = curr;            // Move prev one step forward
        curr = nextNode;        // Move curr one step forward
    }
    head = prev; // Update head to point to the new first node
}

int main() {
    Node* head = nullptr;
    // Input: 1 -> 2 -> 3 -> 4 -> NULL
    for (int i = 1; i <= 4; i++) insert(head, i);

    cout << "Input: "; display(head);
    reverseList(head);
    cout << "Output: "; display(head);

    return 0;
}
