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

// Function to find the middle node
int findMiddle(Node* head) {
    if (head == nullptr) return -1;
    
    Node* slow = head;
    Node* fast = head;
    
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;       // Moves 1 step
        fast = fast->next->next; // Moves 2 steps
    }
    return slow->data;
}

int main() {
    Node* head = nullptr;
    // Input: 1 -> 2 -> 3 -> 4 -> 5
    for (int i = 1; i <= 5; i++) insert(head, i);

    cout << "Input: 1->2->3->4->5" << endl;
    cout << "Output: " << findMiddle(head) << endl;

    return 0;
}
