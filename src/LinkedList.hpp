#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

#include <Rock.hpp>

struct LinkedListNode {
    LinkedListNode* nextNode;
    Rock rock;
};

class LinkedList {
    LinkedListNode* head;

    public:
    void add(Rock rock);
};

#endif