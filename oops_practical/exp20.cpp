#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

template <typename T>
class Stack {
private:
    T* arr;
    int capacity;
    int topIndex;

public:
    Stack(int cap = 10) : capacity(cap), topIndex(-1) {
        arr = new T[capacity];
    }

    ~Stack() {
        delete[] arr;
    }

    void push(const T& val) {
        if (topIndex == capacity - 1) {
            throw overflow_error("Stack is full");
        }
        arr[++topIndex] = val;
    }

    void pop() {
        if (isEmpty()) {
            throw underflow_error("Stack is empty");
        }
        --topIndex;
    }

    T top() const {
        if (isEmpty()) {
            throw underflow_error("Stack is empty");
        }
        return arr[topIndex];
    }

    bool isEmpty() const {
        return topIndex == -1;
    }
};

int main() {
    Stack<int> intStack(5);
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    
    cout << intStack.top() << "\n";
    intStack.pop();
    cout << intStack.top() << "\n";

    Stack<string> stringStack(5);
    stringStack.push("C++");
    stringStack.push("Templates");
    
    cout << "\n" << stringStack.top() << "\n";
    stringStack.pop();
    cout << stringStack.top() << "\n";

    return 0;
}