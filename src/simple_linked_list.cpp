#include <bits/stdc++.h>
using namespace std;

class node {
public:
  int data;
  node *next;
  node() : data(0), next(nullptr) {}
  node(int d) : data(d), next(nullptr) {}
};

class linkedlist {
public:
  node *head;
  linkedlist() : head(nullptr) {}

  void insertfirst(int data) {
    node *newnode = new node(data);
    if (head == nullptr) {
      head = newnode;
      return;
    }
    newnode->next = this->head;
    this->head = newnode;
  }

  bool isempty() { return head == nullptr; }

  void deletefirst() {
    if (isempty()) {
      cout << "empty list";
      return;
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
  linkedlist l;
  l.insertfirst(1);
  l.insertfirst(2);
  l.insertfirst(3);
  l.display();
  l.deletefirst();
  l.display();
}