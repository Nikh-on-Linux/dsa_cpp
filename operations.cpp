#include <iostream>
using namespace std;

int traversal(int arr[], int size)
{
    for (int i = 0; i <= size - 1; i++)
    {
        cout << arr[i] << endl;
    }

    return 0;
}

bool insertion(int size, int capacity, int indexAt, int element, int arr[])
{

    if (size >= capacity)
    {
        return false;
    }

    for (int i = size - 1; i >= indexAt; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[indexAt] = element;

    return true;
}

bool deletion(int size, int indexAt, int arr[])
{
    if (size < indexAt)
    {
        return false;
    }

    for (int i = indexAt + 1; i < size; i++)
    {
        arr[i - 1] = arr[i];
    }
    arr[size - 1] = 0;

    return true;
}

int main()
{

    int arr[45] = {2, 5, 8, 10, 23};
    int size = 5;
    insertion(size, 45, 2, 30, arr) ? size += 1 : size;
    traversal(arr, size);
    cout << "\n";
    deletion(size, 0, arr) ? size -= 1 : size;
    traversal(arr, size);
    return 0;
}