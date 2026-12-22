// Lab_4_5.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 4.5
// «Попадання» у плоску фігуру.
// Варіант 18

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double R, x, y;
    int n;

    cout << "R = "; cin >> R;
    cout << "n = "; cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        // Перевірка попадання в фігуру варіанту 18
        if ((x * x + y * y <= R * R) && (y >= 0) && (x >= 0))
            cout << "Попадання" << endl;
        else
            cout << "Не попадання" << endl;
    }

    cin.get();
    return 0;
}
