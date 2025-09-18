#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// buscar(Node* head, int x)
bool buscar(Node* head, int x) {
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == x) {
            return true;
        }
        temp = temp->next;
    }
    return false;
}

// eliminarValor(Node*& head, int x)
void eliminarValor(Node*& head, int x) {
    if (head == nullptr) return;

    if (head->data == x) {
        Node* aux = head;
        head = head->next;
        delete aux;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != x) {
        temp = temp->next;
    }

    if (temp->next != nullptr) {
        Node* aux = temp->next;
        temp->next = temp->next->next;
        delete aux;
    }
}

// Función auxiliar para insertar al inicio
void insertarInicio(Node*& head, int x) {
    Node* nuevo = new Node{x, head};
    head = nuevo;
}

// Función auxiliar para mostrar lista
void mostrar(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;

    insertarInicio(head, 10);
    insertarInicio(head, 20);
    insertarInicio(head, 30);
    insertarInicio(head, 40);

    cout << "Lista inicial: ";
    mostrar(head);

    cout << "Buscar 20: " << (buscar(head, 20) ? "Encontrado" : "No encontrado") << endl;
    cout << "Buscar 99: " << (buscar(head, 99) ? "Encontrado" : "No encontrado") << endl;

    eliminarValor(head, 30);
    cout << "Lista despues de eliminar 30: ";
    mostrar(head);

    eliminarValor(head, 40);
    cout << "Lista despues de eliminar 40: ";
    mostrar(head);

    eliminarValor(head, 99);
    cout << "Lista despues de intentar eliminar 99: ";
    mostrar(head);

    return 0;
}
