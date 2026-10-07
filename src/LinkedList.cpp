#include <LinkedList.hpp>

void LinkedList::add(Rock rock) {
    LinkedListNode newNode;
    newNode.rock = rock;
    newNode.nextNode = head;
    head = &newNode;
}