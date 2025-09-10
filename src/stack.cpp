#include<bits/stdc++.h>
using namespace std;
class StackUsingArray{
private:
int maxsize;
int *arr;
int top=-1;

public:
 StackUsingArray(int size) {
        maxsize = size;
        arr = new int[maxsize];
        top = -1;
    }
void push(int d){
    arr[++top]=d;
}

int pop(){
   return arr[top--];
}

int peak(){
    return arr[top];
}

bool isempty(){
    return (top==-1);
}

bool isfull(){
    return (top=maxsize-1);
}

};
int main(){

StackUsingArray s(3);
s.push(1);
s.push(2);
s.push(3);
// cout<<s.pop();
// cout<<s.peak();
cout<<s.isfull();
cout<<s.isempty();
}