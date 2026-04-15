#include <iostream>
using namespace std;
#include "functions.h"
int main()
{
    srand(time(0));
    int rows = 5, cols = 5;
    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols] {};
    }
    playTTT(arr, rows, cols);
    clear(arr, rows);
}