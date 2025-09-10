// there is a pointer pointing to the last node

#include <bits/stdc++.h>
using namespace std;
class node {
public:
  int data;
  node *next;
  node() : data(0), next(nullptr) {}
  node(int d) : data(d), next(nullptr) {}
};

class double_list {
public:
  node *head;
  node *last;
  double_list() : head(nullptr), last(nullptr) {}

  void insertfirst(int data) {
    node *newnode = new node(data);
    if (head == nullptr) {
      last = newnode;
    }
    newnode->next = head;
    head = newnode;
  }

  void insertlast(int data) {
    node *newnode = new node(data);
    if (head == NULL) {
      head = newnode;
    } else {
      last->next = newnode;
      last = newnode;
    }
  }

  void deletefirst() {
    if (head == nullptr) {
      last = nullptr;
      cout << "empty list";
    }
    head = head->next;
  }



  void display() {
    node *temp = head;
    while (temp != nullptr) {
      cout << temp->data << " ";
      temp = temp->next;
    }
  }
};
int main() {
  double_list d;
  // d.insertfirst(1);
  // d.insertfirst(2);
  // d.insertfirst(3);

  d.insertlast(1);
  d.insertlast(2);
  d.insertlast(3);
  d.display();
}