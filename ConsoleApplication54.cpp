#include <iostream>
#include "DoublyList.h"
#include "Queue.h"

int main() {
    DoublyList<int> list1;
    list1.push_back(1);
    list1.push_back(2);
    list1.push_back(3);

    DoublyList<int> list2;
    list2.push_back(3);
    list2.push_back(4);
    list2.push_back(5);

    std::cout << "List 1: ";
    list1.print();

    std::cout << "List 2: ";
    list2.print();

    DoublyList<int>::Node* sum = list1 + list2;
    std::cout << "Union (+): ";
    for (auto p = sum; p; p = p->next)
        std::cout << p->data << " ";
    std::cout << std::endl;

    DoublyList<int>::Node* common = list1 * list2;
    std::cout << "Intersection (*): ";
    for (auto p = common; p; p = p->next)
        std::cout << p->data << " ";
    std::cout << std::endl;

    Queue<int> q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    std::cout << "Queue: ";
    q.print();

    return 0;
}
