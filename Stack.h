#ifndef STACK_H
#define STACK_H

#include <iostream>

class Stack {
private:
    struct Node {
        char data;
        Node* next;
    };

    Node* top;

public:
    Stack();
    ~Stack();

    void push(char letter);
    void pop();

    void capital_letter() const;
    void small_letter() const;

    void print_stack() const;
    bool isEmpty() const;

    // Prevent accidental shallow copies (Rule of Three simplified)
    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;
};

#endif
