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
    bool swapped;

    for (int i = 0; i < arraySize - 1; i++) {
        swapped = false;
        for (int j = 0; j < arraySize - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
                swapped = true;
            }
        }

        cout << "Після проходу " << i + 1 << ": ";
        output(arr);

        if (!swapped) break;
    }

    cout << "Відсортований масив: ";
    output(arr);
    cout << "Кількість порівнянь: " << comparisons << endl;
    cout << "Кількість обмінів: " << swaps << endl;

    return 0;
}
