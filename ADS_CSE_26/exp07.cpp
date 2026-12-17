#include <iostream>
using namespace std;

int heap[100];
int n = 0;

void insert(int value) {
    n++;
    int i = n;
    heap[i] = value;

    while (i > 1 && heap[i] > heap[i / 2]) {
        swap(heap[i], heap[i / 2]);
        i = i / 2;
    }
}

void deleteRoot() {
    if (n == 0) {
        cout << "Heap is empty" << endl;
        return;
    }

    heap[1] = heap[n];
    n--;

    int i = 1;

    while (true) {
        int left = 2 * i;
        int right = 2 * i + 1;
        int largest = i;

        if (left <= n && heap[left] > heap[largest])
            largest = left;

        if (right <= n && heap[right] > heap[largest])
            largest = right;

        if (largest == i)
            break;

        swap(heap[i], heap[largest]);
        i = largest;
    }
}

void peek() {
    if (n == 0)
        cout << "Heap is empty" << endl;
    else
        cout << "Peek: " << heap[1] << endl;
}

void display() {
    cout << "Final Heap: ";

    for (int i = 1; i <= n; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main() {
    int a[] = {40, 20, 60, 10, 30};
    int size = 5;

    for (int i = 0; i < size; i++)
        insert(a[i]);

    insert(70);

    peek();

    deleteRoot();

    display();

    return 0;
}