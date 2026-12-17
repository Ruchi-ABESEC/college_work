#include <iostream>

using namespace std;

template <typename T>
void mySwap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
void mySort(T arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                mySwap(arr[j], arr[j + 1]);
            }
        }
    }
}

template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    int intArr[] = {64, 34, 25, 12, 22, 11, 90};
    int n1 = sizeof(intArr) / sizeof(intArr[0]);

    cout << "Sorted integer array: ";
    mySort(intArr, n1);
    printArray(intArr, n1);

    double doubleArr[] = {3.14, 2.71, 1.41, 1.61, 0.99};
    int n2 = sizeof(doubleArr) / sizeof(doubleArr[0]);

    cout << "Sorted double array: ";
    mySort(doubleArr, n2);
    printArray(doubleArr, n2);

    return 0;
}