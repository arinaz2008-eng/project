#include <iostream>
using namespace std;

int main() {
    long long x;
    int i;
    cout << "Введите x и i: ";
    cin >> x >> i;

    // Сброс i-го бита в 0: обнуляем маску с помощью побитового И с инверсией
    x &= ~(1LL << i);

    cout << "Результат: " << x << endl;
    return 0;
}