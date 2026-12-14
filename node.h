#ifndef NODE_H
#define NODE_H

#include <iostream>
using namespace std;

class Student{
 public:
  Student* getStudent();
};

class Node{
 public:
  Node();
  ~Node();
  void setNext(Node* nextNode);
  Node* getNext();
 private:
  Node* next;
};

#endif
