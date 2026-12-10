#ifndef NODE_H
#define NODE_H

#include <iostream>
using namespace std;

class Node{
 public:
  Node();
  ~Node();
  void setNext(Node*);
  Node* getNext();
 private: 
};

#endif
