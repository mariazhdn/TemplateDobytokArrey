#include <iostream>
using namespace std;

template <typename T>
T DobytokArrey (T arr[ ], T size)
{
    T result = 1;
    for(int i = 0; i < size; i++)
    {
        result *= arr[i];
    }
    return result;
}

void ShowArray (int arr[ ], int size)
{
    for (int i = 0; i < size; i++) 
    { 
        cout << arr[i] << " "; 
    } 
    cout << endl;
}

int main ()
{
    srand(time(0));
    const int SIZE = 5;
    int arr [SIZE] = {};

    for (int i = 0; i < SIZE; i++) 
    { 
        arr[i] = rand() % 9 + 1; 
    }

    cout << "It`s your arrey: " << endl;
    ShowArray(arr, SIZE);

    cout << "It`s your dobytok of arrey: " << DobytokArrey(arr, SIZE) << endl;
}