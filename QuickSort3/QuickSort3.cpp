#include <iostream>
#include <cstdlib>
using namespace std;

const int ROWS = 10;
const int COLS = 3;

// Быстрая сортировка по первому столбцу
void quickSort(int a[][COLS], int l, int r) {
    int i = l, j = r;
    int pivot = a[(l + r) / 2][0];

    while (i <= j) {
        while (a[i][0] < pivot) i++;
        while (a[j][0] > pivot) j--;
        if (i <= j) {
            for (int k = 0; k < COLS; k++) {
                int t = a[i][k];
                a[i][k] = a[j][k];
                a[j][k] = t;
            }
            i++; j--;
        }
    }
    if (l < j) quickSort(a, l, j);
    if (i < r) quickSort(a, i, r);
}

int main() {
    int arr[ROWS][COLS];

    // Заполнение случайными числами от 5 до 61
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLS; j++)
            arr[i][j] = 5 + rand() % 57;

    quickSort(arr, 0, ROWS - 1);

    cout << "First column sorted:" << endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }
    return 0;
}
