// #include <iostream>
// using namespace std;

// int heap[100];
// int n = 0;

// void insert(int x)
// {
//     n++;
//     int i = n;
//     heap[i] = x;

//     while (i > 1 && heap[i] < heap[i / 2])
//     {
//         swap(heap[i], heap[i / 2]);
//         i = i / 2;
//     }
// }

// int main()
// {
//     insert(50);
//     insert(30);
//     insert(70);
//     insert(20);
//     insert(60);

//     cout << "Min Heap: " << heap[1];

//     return 0;
// }



#include <iostream>
#include <algorithm>
using namespace std;

int heap[100];
int n = 0;

void insert(int x)
{
    n++;
    int i = n;
    heap[i] = x;

    while (i > 1 && heap[i] < heap[i / 2])
    {
        swap(heap[i], heap[i / 2]);
        i = i / 2;
    }
}

int main()
{
    insert(50);
    insert(30);
    insert(70);
    insert(20);
    insert(60);

    cout << "Min Heap: ";

    for (int i = 1; i <= n; i++)
    {
        cout << heap[i] << " ";
    }

    return 0;
}