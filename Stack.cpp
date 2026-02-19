#include "Stack.h"

Stack::Stack() : top(nullptr) {}

Stack::~Stack() {
    while (top != nullptr) {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

bool Stack::isEmpty() const {
    return top == nullptr;
}

void Stack::push(char letter) {
    Node* newNode = new Node();
    newNode->data = letter;
    newNode->next = top;
    top = newNode;
}

void Stack::pop() {
    if (top == nullptr) {
        std::cout << "Stack is empty.\n";
        return;
    }
    Node* temp = top;
    top = top->next;
    delete temp;
    std::cout << "Element removed from stack.\n";
}

void Stack::capital_letter() const {
    Node* temp = top;
    while (temp != nullptr) {
        if (temp->data >= 'A' && temp->data <= 'Z') {
            std::cout << "Capital letter found: " << temp->data << "\n";
            return;
        }
        temp = temp->next;
    }
    std::cout << "No capital letter found.\n";
}

void Stack::small_letter() const {
    Node* temp = top;
    while (temp != nullptr) {
        if (temp->data >= 'a' && temp->data <= 'z') {
            std::cout << "Small letter found: " << temp->data << "\n";
            return;
        }
        temp = temp->next;
    }
    std::cout << "No small letter found.\n";
}

void Stack::print_stack() const {
    if (top == nullptr) {
        std::cout << "Stack is empty.\n";
        return;
    }
    Node* temp = top;
    std::cout << "Stack elements: ";
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->next;
    }
    std::cout << "\n";
}
