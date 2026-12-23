// Лабораторная 7. Вариант 15. Сад
#include <iostream>
#include <clocale>
#include <cstdlib>
#include <sstream>
#include <string>
using namespace std;

int readNumber(int low, int high) {
    string word;
    int x;
    while (cin >> word) {
        istringstream input(word);
        if (input >> x && input.eof() && x >= low && x <= high) {
            return x;
        }
        cout << "Введите целое число от " << low << " до " << high << ": ";
    }
    exit(0);
}

void readHeights(int a[], int n) {
    cout << "Введите " << n << " высот (0-100): ";
    for (int i = 0; i < n; i++) {
        a[i] = readNumber(0, 100);
    }
}

void readBeds(int a[][3]) {
    for (int i = 0; i < 2; i++) {
        cout << "Грядка " << i + 1 << ". ";
        readHeights(a[i], 3);
    }
}

// Задание 1
void task1() {
    int a[5];
    readHeights(a, 5);
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += a[i];
    }
    cout << "Средняя высота: " << sum / 5.0 << endl;
}

// Задание 2
void task2() {
    int a[2][3];
    readBeds(a);
    for (int i = 0; i < 2; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += a[i][j];
        }
        cout << "Грядка " << i + 1 << ", сумма: " << sum << endl;
    }
}

// Задание 3
int maxHeight(const int a[], int n) {
    int highest = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > highest) {
            highest = a[i];
        }
    }
    return highest;
}

void task3() {
    int a[5];
    readHeights(a, 5);
    cout << "Максимальная высота: " << maxHeight(a, 5) << endl;
}

// Задание 4
void grow(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] += 2;
        }
    }
}

void task4() {
    int a[2][3];
    readBeds(a);
    grow(a, 2);
    cout << "После роста:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Rus");
    cout << "Лабораторная 7. Сад. Вариант 15\n";
    int choice;
    do {
        cout << "\n1. Средняя высота\n2. Суммы по грядкам\n";
        cout << "3. Максимальная высота\n4. Рост на 2\n0. Выход\nВыбор: ";
        choice = readNumber(0, 4);
        switch (choice) {
            case 1: task1(); break;
            case 2: task2(); break;
            case 3: task3(); break;
            case 4: task4(); break;
        }
    } while (choice != 0);
    return 0;
}
