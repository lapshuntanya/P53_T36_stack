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
            while (!isEmpty()) {
                pop_back();
            }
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
        void pop_back() {
            if (!isEmpty()) {
                if (head != current) { //вузлів багато
                    current = current->prev;

                    delete current->next;
                    current->next = nullptr;
                }else { //head == current залишився 1 вузол
                    delete head;

                    head = current = nullptr;
                }
            }

        }
        void showStack()const {
            if (isEmpty()) cout << "Stack is empty!\n";
            else {
                Node<U>*p = head;
                while (p!= nullptr) {
                    cout << p->info << " ";
                    p = p->next;
                }
                cout << endl;
            }

        }
    };
}