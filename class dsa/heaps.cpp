#include <bits/stdc++.h>
using namespace std;

void insertheap(int x, int &n, int arr[])
{
    arr[n] = x;
    int i = n;
    n++;

    while (i > 0)
    {
        int parent = (i - 1) / 2;

        if (arr[i] > arr[parent])
        {
            swap(arr[i], arr[parent]);
            i = parent;
        }
        else
        {
            break;
        }
    }
}

void display(int n, int arr[])
{
    cout << "Max Heap: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int n;
    cin >> n;

    int arr[10000];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int x;
    cin >> x;

    insertheap(x, n, arr);

    display(n, arr);

    return 0;
}