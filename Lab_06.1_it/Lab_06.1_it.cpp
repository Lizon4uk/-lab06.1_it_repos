#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

// Функція для створення масиву випадкових чисел
void create(int* arr, int SIZE)
{
    int MIN = 4;
    int MAX = 73;
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
    }
}
// Функція для виводу масиву на екран
void print(int* arr, int SIZE)
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << setw(4) << arr[i];
    }
    cout << endl;
}
// Функція для обчислення суми елементів за критерієм
int sum(int* arr, int SIZE)
{
    int s = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 6 == 0 || i % 5 != 0)
            s += arr[i];
    }
    return s;
}
// Функція для підрахунку кількості елементів за тим самим критерієм
int count(int* arr, int SIZE)
{
    int c = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 6 == 0 || i % 5 != 0)
            c++;
    }
    return c;
}
// Функція для оновлення масиву: елементи за критерієм замінюються на 0
void updateArray(int* arr, int SIZE)
{
    wcout << L"Масив після зміни: " << endl;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 6 == 0 || i % 5 != 0)
            arr[i] = 0;
        cout << setw(4) << arr[i];
    }
    cout << endl;
}
int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    wcout.imbue(locale(".UTF8"));

    srand((unsigned)time(NULL));

    const int SIZE = 25;
    int r[SIZE];

    create(r, SIZE);
    wcout << L"Початковий масив:" << endl;
    print(r, SIZE);
    cout << "\n";

    wcout << L"Сума = " << sum(r, SIZE) << endl;
    wcout << L"Кількість = " << count(r, SIZE) << endl;
    cout << "\n";
    updateArray(r, SIZE);

    return 0;
}