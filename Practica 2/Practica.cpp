#include <iostream>
#include <vector>

using namespace std;

struct Node {
    int val;
    Node* next;
};

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->val << " ";
        current = current->next;
    }
    cout << "nullptr alcanzado" << endl;
}

int main() {

    Node* num1 = new Node{10, nullptr};
    Node* num2 = new Node{15, nullptr};
    Node* num3 = new Node{20, nullptr};

    num1->next = num2;
    num2->next = num3;

    Node* head = num1;

    cout << "Lista inicial 3 nodos manuales: ";


    return 0;
}