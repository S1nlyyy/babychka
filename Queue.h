#ifndef QUEUE_H
#define QUEUE_H

#include "DoublyList.h"

template <typename T>
class Queue {
private:
    DoublyList<T> list;

public:
    void enqueue(const T& value) {
        list.push_back(value);
    }

    void print() const {
        list.print();
    }
};

#endif
