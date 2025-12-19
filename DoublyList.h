#ifndef DOUBLYLIST_H
#define DOUBLYLIST_H

#include <iostream>

template <typename T>
class DoublyList {
public:
    struct Node {
        T data;
        Node* prev;
        Node* next;

        Node(const T& value) : data(value), prev(nullptr), next(nullptr) {}
    };

private:
    Node* head;
    Node* tail;

public:
    DoublyList() : head(nullptr), tail(nullptr) {}

    ~DoublyList() {
        clear();
    }

    void clear() {
        Node* current = head;
        while (current) {
            Node* temp = current;
            current = current->next;
            delete temp;
        }
        head = tail = nullptr;
    }

    void push_back(const T& value) {
        Node* node = new Node(value);
        if (!head) {
            head = tail = node;
        }
        else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
    }

    void print() const {
        Node* current = head;
        while (current) {
            std::cout << current->data << " ";
            current = current->next;
        }
        std::cout << std::endl;
    }


    Node* clone() const {
        if (!head) return nullptr;

        Node* newHead = new Node(head->data);
        Node* newCur = newHead;
        Node* oldCur = head->next;

        while (oldCur) {
            Node* temp = new Node(oldCur->data);
            newCur->next = temp;
            temp->prev = newCur;

            newCur = temp;
            oldCur = oldCur->next;
        }
        return newHead;
    }

  
    Node* operator+(const DoublyList<T>& other) const {
        DoublyList<T> result;

        for (Node* cur = head; cur; cur = cur->next)
            result.push_back(cur->data);

        for (Node* cur = other.head; cur; cur = cur->next)
            result.push_back(cur->data);

        return result.clone();
    }

  
    Node* operator*(const DoublyList<T>& other) const {
        DoublyList<T> result;

        for (Node* i = head; i; i = i->next) {
            for (Node* j = other.head; j; j = j->next) {
                if (i->data == j->data) {
                    result.push_back(i->data);
                    break;
                }
            }
        }
        return result.clone();
    }

    Node* getHead() const {
        return head;
    }
};

#endif
