#pragma once
#include <iostream>
using std::cout;
using std::endl;

namespace myStack {
    template <typename T>
    class Node {
    public:
        T info;
        Node* next;
        Node* prev;

        Node(T value) { info = value; next = prev = nullptr; }
    };


    template <typename U>
    class Stack {   //LIFO - last in first out
        Node<U>* head;
        Node<U>* current;
    public:
        Stack() {
            head = current = nullptr;
        }
        ~Stack() {
            //delete
        }

        bool isEmpty()const {
            return head == nullptr || current == nullptr;
        }
        U top()const{
            if (isEmpty()) throw "Stack is empty!";

            return current->info;
        }
        void push_back(U value) {
            Node<U> * element = new Node<U>(value);

            if (isEmpty()) {
                head = current = element;
            }else {
                current->next = element;
                element->prev = current;

                current = element;
            }
        }
        void pop_back() { ...	}
        void showStack()const{ ...	}
    };
}