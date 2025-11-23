#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

void fill_arr(int* arr, int size, int index, int max, int min);
void print(int* arr, int size, int index);
int find_max_even_index(int* arr, int size, int index, int currentIndex, int currentMax);

int main()
{
    srand(time(NULL));

    const int size = 25;
    int a[size];

    fill_arr(a, size, 0, 73, 4);

    cout << "Array:" << endl;
    print(a, size, 0);
    cout << endl;

    int index = find_max_even_index(a, size, 0, -1, -1000000);

    cout << "Index of the largest even element = " << index << endl;

    return 0;
}

void fill_arr(int* arr, int size, int index, int max, int min)
{
    int range = max - min + 1;

    if (index < size)
    {
        arr[index] = min + rand() % range;
        fill_arr(arr, size, index + 1, max, min);
    }
}

void print(int* arr, int size, int index)
{
    if (index < size)
    {
        cout << setw(5) << arr[index];
        print(arr, size, index + 1);
    }
}

int find_max_even_index(int* arr, int size, int index, int currentIndex, int currentMax)
{
    if (index == size)
        return currentIndex;

    if (arr[index] % 2 == 0 && arr[index] > currentMax)
    {
        currentMax = arr[index];
        currentIndex = index;
    }

    return find_max_even_index(arr, size, index + 1, currentIndex, currentMax);
}
