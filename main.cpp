#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ ===
#include "boburov.h"
#include "sankin.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;
    double a, s, v, t;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ ===
        cout << "1. Площадь квадрата\n";
        cout << "2. Периметр квадрата\n";
        cout << "3. Диагональ квадрата\n";
        cout << "4. Путь\n";
        cout << "5. Скорость\n";
        cout << "6. Время\n";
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
        case 4:
            cout << "Введите v и t: ";
            cin >> v >> t;
            cout << "Путь = " << distance21(v, t) << "\n";
            break;
        case 5:
            cout << "Введите s и t: ";
            cin >> s >> t;
            if (t == 0) cout << "Ошибка: t = 0\n";
            else cout << "Скорость = " << speed21(s, t) << "\n";
            break;
        case 6:
            cout << "Введите s и v: ";
            cin >> s >> v;
            if (v == 0) cout << "Ошибка: v = 0\n";
            else cout << "Время = " << travelTime21(s, v) << "\n";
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