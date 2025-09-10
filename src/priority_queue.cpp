#include <bits/stdc++.h>
using namespace std;
class priorityqueue {
private:
  int maxsize;
  int *arr;
  int nitems;

public:
  priorityqueue(int max) {
    maxsize = max;
    arr = new int[maxsize];
    nitems = 0;
  }
  void insert(int data) {
    int i;
    if (nitems == 0) {
      arr[nitems++] = data;
    } else {

      for (i = nitems - 1; i >= 0;
           i--) { // try on this set 90(ind 0) 70(ind 1) 50(ind 2) 30 (ind 3)
                  // and we want to insert 80
        if (data > arr[i]) {
          arr[i + 1] = arr[i];
        } else
          break;
      }
      arr[i + 1] = data;
      nitems++;
    }
  }

  int remove() { return arr[--nitems]; }
  int peekmin() { return arr[nitems - 1]; }

  bool isempty() { return (nitems == 0); }

  bool isfull() { return (nitems == maxsize); }
};
int main() {
priorityqueue pq(4);
pq.insert(80);
pq.insert(50);
pq.insert(90);
pq.insert(70);

// cout<<pq.peekmin();
cout<<pq.remove();
cout<<pq.remove();
cout<<pq.remove();
cout<<pq.remove();
cout<<pq.isempty();
}