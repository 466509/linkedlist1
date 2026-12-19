#ifndef NODE_H
#define NODE_H

#include <iostream>
using namespace std;

class Student;

class Node{
 private:
  Node* next;
  Student* student;
 public:
  Node(Student* newStudent);
  ~Node();
  Node* getNext();
  Student* getStudent();
  void setNext(Node* nextNode);
};

#endif
