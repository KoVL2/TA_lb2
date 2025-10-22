#include <iostream>
#include <vector>
#include <Windows.h>
using namespace std;

void output(const vector<int>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int arraySize;
    cout << "Вкажіть кількість елементів у масиві: ";
    cin >> arraySize;

    if (arraySize <= 0) {
        cout << "Помилка! Розмір масиву повинен бути більшим за 0." << endl;
        return 0;
    }

    vector<int> arr(arraySize);
    cout << "Введіть елементи масиву: " << endl;
    for (int i = 0; i < arraySize; i++) {
        cin >> arr[i];
    }

    cout << "Початковий масив: ";
    output(arr);

    int comparisons = 0, swaps = 0;

    for (int i = 0; i < arraySize - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < arraySize; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
            swaps++;
        }

        cout << "Після проходу " << i + 1 << ": ";
        output(arr);
    }

    cout << "Відсортований масив: ";
    output(arr);
    cout << "Кількість порівнянь: " << comparisons << endl;
    cout << "Кількість обмінів: " << swaps << endl;

    return 0;
}
