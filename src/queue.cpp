#include <bits/stdc++.h>
using namespace std;
class QueueUsingArray {
private:
  int maxSize;
  int *queArray;
  int front;
  int rear;
  int nItems;

public:
  QueueUsingArray(int size) {
    maxSize = size;
    queArray = new int[maxSize];
    front = 0;
    rear = -1;//the reason for rear = -1; is to allow the next ++rear to reset rear back to 0, enabling circular behavior of the queue.
    nItems = 0;
  }

  void insert(int d) {
    if (rear == maxSize - 1)
      rear = -1; // If rear reaches the end of the array (maxSize-1), the queue
                 // still might have space at the front (if items were removed
                 // before).
    queArray[++rear] = d;
    nItems++;
  }

  int remove() {
    int temp = queArray[front++];
    if (front == maxSize)
      front = 0;
    //   When front reaches the end of the array (maxSize), we set it back to 0
    //   so the queue continues from the start.
    //  Again, this ensures the queue reuses freed slots at the beginning.
    nItems--;
    return temp;
  }
  int peek() { return queArray[front]; }

  bool isempty() { return nItems == 0; }

  bool isFull() { return (nItems == maxSize); }
};
int main() {
  QueueUsingArray q(3);
  q.insert(1);
  q.insert(2);
  q.insert(3);
  // cout<<q.remove();
  // cout<<q.remove();
  cout << q.peek();
  // cout<<q.isFull();
  // cout<<q.isempty();
}