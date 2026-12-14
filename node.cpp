#include "node.h"

Node::~Node() {
  next = NULL;
}

Node* Node:: getNext() {
  return next;
}

Student* Node::getStudent() {
  return student;
}

void Node::setNext(Node* nextNode){
  next = nextNode
}
