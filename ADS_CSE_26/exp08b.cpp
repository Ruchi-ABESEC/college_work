#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> pq;

    pq.push(40);
    cout << "Insert 40" << endl;

    pq.push(20);
    cout << "Insert 20" << endl;

    pq.push(60);
    cout << "Insert 60" << endl;

    pq.push(10);
    cout << "Insert 10" << endl;

    cout << "Top: " << pq.top() << endl;

    cout << "Delete: " << pq.top() << endl;
    pq.pop();

    cout << "Top after deletion: " << pq.top() << endl;

    return 0;
}