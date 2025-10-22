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

    int arraySize, x;
    cout << "Вкажіть кількість елементів у масиві: ";
    cin >> arraySize;

    if (arraySize <= 0) {
        cout << "Помилка! Розмір масиву повинен бути більшим за 0." << endl;
        return 0;
    }

    vector<int> arr(arraySize);
    cout << "Введіть елементи масиву (у порядку зростання): " << endl;
    for (int i = 0; i < arraySize; i++) {
        cin >> arr[i];
    }

    cout << "Вкажіть число, яке потрібно знайти: ";
    cin >> x;

    cout << "Сформований масив: ";
    output(arr);

    int low = 0;
    int high = arraySize - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == x) {
            cout << "Знайдено! Позиція в масиві: " << mid << endl;
            found = true;
            break;
        }
        else if (arr[mid] < x) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (!found) {
        cout << "Нажаль, число " << x << " відсутнє у заданому масиві." << endl;
    }

    return 0;
}
