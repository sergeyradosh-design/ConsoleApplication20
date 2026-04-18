// ConsoleApplication20.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void print(int** arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << "-----------------\n";
}
int** addRowEnd(int** arr, int& rows, int cols, int* newRow) {
    int** temp = new int* [rows + 1];
    for (int i = 0; i < rows; i++)
        temp[i] = arr[i];
    temp[rows] = new int[cols];
    for (int j = 0; j < cols; j++)
        temp[rows][j] = newRow[j];
    delete[] arr;
    rows++;
    return temp;
}
int** addRowBegin(int** arr, int& rows, int cols, int* newRow) {
    int** temp = new int* [rows + 1];
    temp[0] = new int[cols];
    for (int j = 0; j < cols; j++)
        temp[0][j] = newRow[j];
    for (int i = 0; i < rows; i++)
        temp[i + 1] = arr[i];
    delete[] arr;
    rows++;
    return temp;
}
int** addRowAt(int** arr, int& rows, int cols, int* newRow, int pos) {
    if (pos < 0) pos = 0;
    if (pos > rows) pos = rows;
    int** temp = new int* [rows + 1];
    for (int i = 0; i < pos; i++)
        temp[i] = arr[i];
    temp[pos] = new int[cols];
    for (int j = 0; j < cols; j++)
        temp[pos][j] = newRow[j];
    for (int i = pos; i < rows; i++)
        temp[i + 1] = arr[i];
    delete[] arr;
    rows++;
    return temp;
}


int** deleteRow(int** arr, int& rows, int cols, int pos) {
    if (pos < 0 || pos >= rows)
        return arr;
    int** temp = new int* [rows - 1];
    for (int i = 0, k = 0; i < rows; i++) {
        if (i == pos) continue;

        temp[k] = new int[cols];
        for (int j = 0; j < cols; j++)
            temp[k][j] = arr[i][j];

        k++;
    }
    delete[] arr;
    rows--;
    return temp;
}
int main() {

    int rows = 2, cols = 3;
    int** arr = new int* [rows];
    int val = 1;
    for (int i = 0; i < rows; i++) {
        arr[i] = new int[cols];
        for (int j = 0; j < cols; j++)
            arr[i][j] = val++;
    }
    cout << "Initial array:\n";
    print(arr, rows, cols);
    int newRow[3] = { 9, 9, 9 };

    // Завдання 1
    /*arr = addRowEnd(arr, rows, cols, newRow);
    cout << "After add row at end:\n";
    print(arr, rows, cols);*/

    // Завдання 2
   /* arr = addRowBegin(arr, rows, cols, newRow);
    cout << "After add row at beginning:\n";
    print(arr, rows, cols);*/

    // Завдання 3
    //arr = addRowAt(arr, rows, cols, newRow, 1);
    //cout << "After add row at position 1:\n";
    //print(arr, rows, cols);

    // Завдання 4
    arr = deleteRow(arr, rows, cols, 2);
    cout << "After deleting row 2:\n";
    print(arr, rows, cols);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
