#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ ===
#include "boburov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;
    double a;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ ===
        cout << "1. Площадь квадрата\n";
        cout << "2. Периметр квадрата\n";
        cout << "3. Диагональ квадрата\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
        // === БЛОК ОБРАБОТКИ ===
        case 1:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Площадь = " << squareArea(a) << "\n";
            break;
        case 2:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Периметр = " << squarePerimeter(a) << "\n";
            break;
        case 3:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Диагональ = " << squareDiagonal(a) << "\n";
            break;
        // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}
