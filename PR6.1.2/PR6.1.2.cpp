// Lab_6_1_2.cpp
// Чебанов Олег
// Лабораторна робота № 6.1
// Пошук елементів одновимірного масиву рекурсивним способом.
// Варіант 16

#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

// Заповнює масив r випадковими числами з діапазону [Low; High]
void Create(int* r, const int size, const int Low, const int High, int i)
{
    r[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(r, size, Low, High, i + 1);
}

// Виводить масив r у рядок (форматне виведення)
void Print(int* r, const int size, int i)
{
    cout << setw(4) << r[i];
    if (i < size - 1)
        Print(r, size, i + 1);
    else
        cout << endl;
}

// Кількість елементів: додатні, крім кратних 4
int Count(int* r, const int size, int i)
{
    if (i < size)
        return ((r[i] > 0 && r[i] % 4 != 0) ? 1 : 0) + Count(r, size, i + 1);
    return 0;
}

// Сума елементів: додатні, крім кратних 4
int Sum(int* r, const int size, int i)
{
    if (i < size)
        return ((r[i] > 0 && r[i] % 4 != 0) ? r[i] : 0) + Sum(r, size, i + 1);
    return 0;
}

// Заміна нулями елементів, що задовольняють критерій
void Zero(int* r, const int size, int i)
{
    if (r[i] > 0 && r[i] % 4 != 0)
        r[i] = 0;
    if (i < size - 1)
        Zero(r, size, i + 1);
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 23;
    int r[n];
    int Low = -19, High = 25;

    Create(r, n, Low, High, 0);
    Print(r, n, 0);

    cout << "Count = " << Count(r, n, 0) << endl;
    cout << "Sum   = " << Sum(r, n, 0) << endl;

    Zero(r, n, 0);
    Print(r, n, 0);

    return 0;
}
