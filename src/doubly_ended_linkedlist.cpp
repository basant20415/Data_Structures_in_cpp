#include <bits/stdc++.h>
using namespace std;
class node {
public:
  int data;
  node *next;
  node *previous;
  node() : data(0), next(nullptr) {}
  node(int d) : data(d), next(nullptr) {}
};

class doubly_list {
public:
  node *head;
  node *last;
  doubly_list() : head(nullptr), last(nullptr) {}

  void insertfirst(int data) {
    node *newnode = new node(data);
    if (head == nullptr) {
      last = newnode;
      head = newnode;
    } else {
      head->previous = newnode;

      newnode->next = head;
      head = newnode;
    }
  }

  void insertlast(int data) {
    node *newnode = new node(data);
    if (head == nullptr) {
      head = newnode;
    } else {
      last->next = newnode;
      newnode->previous = last;
    }
    last = newnode;
  }

  void delete_first() {
    if (head->next == nullptr) {
      last = nullptr;
    }
    head->next->previous = nullptr;
    head = head->next;
  }

  void delete_last() {
    if (head->next == nullptr) {
      head = nullptr;
    }
    last->previous->next = nullptr;
    last = last->previous;
  }

  void insertbefore(int key, int data) {
    node *current = head;

    while (current->data != key) {
      current = current->next;
      if (current == nullptr) {
        cout << "not found";
        return;
      }
    }
    node *newnode = new node(data);
    if (current == last) {
      newnode->next = nullptr;
      last = newnode;
    } else {

      newnode->next = current->next;
      current->next->previous = newnode;
    }
    newnode->previous = current;
    current->next = newnode;
  }

  void deletekey(int key) {
    node *current = head;
    while (current->data != key) {
      current = current->next;
      if (current == nullptr) {
        cout << "not found";
        return;
      }
    }
    if (current == head) {
      head = current->next;

    } else {
      current->previous->next = current->next;
    }
    if (current == last) {
      last = current->previous;
    } else {
      current->next->previous = current->previous;
    }
  }

  void displayforward() {
    node *temp = head;
    while (temp != nullptr) {
      cout << temp->data;
      temp = temp->next;
    }
  }

  void displaybackword() {
    node *temp = last;
    while (temp != nullptr) {
      cout << temp->data;
      temp = temp->previous;
    }
  }
};

int main() {

  doubly_list d;
  d.insertfirst(1);
  d.insertfirst(2);
  d.insertfirst(3);
  // d.displayforward();

  // d.delete_first();
  // d.delete_last();
  d.deletekey(1);
  d.displaybackword();
}