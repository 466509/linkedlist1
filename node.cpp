#include "node.h"
#include "student.h"

Node::Node(Student* newStudent) {
  student = newStudent;
  next = NULL;
}

Node::~Node() {
  delete student;
  student = NULL;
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
