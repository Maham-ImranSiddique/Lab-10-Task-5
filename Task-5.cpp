#include <iostream>
using namespace std;

class Queue {
    int* arr;
    int cap, f, r;

public:
    Queue(int size) {
        cap = size;
        f = 0;
        r = -1;
        arr = new int[size];
    }

    void enqueue(int value) {
        if ((r + 1) % cap == f) {
            cout << "Queue is Full!" << endl;
            return;
        }

        r = (r + 1) % cap;
        arr[r] = value;
    }

    void dequeue() {
        if (f == (r + 1) % cap) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        f = (f + 1) % cap;
    }
};

int main() {
    Queue q(3);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.dequeue();

    q.enqueue(40);

    return 0;
}