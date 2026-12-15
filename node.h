#ifndef NODE_H
#define NODE_H

#include <iostream>
using namespace std;

class Student;

class Node{
 public:
  Node(Student* newStudent);
  ~Node();
  Node* getNext();
  Student* getStudent();
  void setNext(Node* nextNode);
 private:
  Node* next;
  Student* student;
};

#endif
