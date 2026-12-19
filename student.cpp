#include "student.h"

Student::Student(const char* n, int i, float g) {
  strcpy(name, n);
  id = i;
  gpa = g;
}

Student::~Student() {
}

const char* Student::getName() const {
  return name;
}

int Student::getId() const {
  return id;
}

float Student::getGpa() const {
  return gpa;
}
