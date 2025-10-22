#include <iostream>
#include <vector>
#include<Windows.h>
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

    vector<int> arr(arraySize);
    cout << "Введіть елементи в масиві: " << endl;
    for (int i = 0; i < arraySize; i++) {
        cin >> arr[i];
    }

    cout << "Вкажіть число, яке потрібно знайти: ";
    cin >> x;

    cout << "Сформований масив: " << endl;
    output(arr);

    bool found = false;
    for (int i = 0; i < arraySize; i++) {
        if (x == arr[i]) {
            found = true;
            cout << "Cпівпадіння! Позиція в масиві: " << i << endl;
            break;
        }
    }

    if (!found) {
        cout << "Нажаль, число " << x << " відсутнє у заданому масиві" << endl;
    }

    return 0;
}