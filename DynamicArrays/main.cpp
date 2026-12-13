#include <iostream>
#include <string>
#include <io.h>
#include <fcntl.h>

void ShowArray(int* array, size_t size)
{
    std::wcout << L"Массив: ";

    for (size_t i = 0; i < size; i++)
    {
        std::wcout << array[i] << L" ";
    }

    std::wcout << L"\n";
}

void task1()
{
    size_t size;

    std::wcout << L"Введи размер массива: ";
    std::wcin >> size;

    int* array = new int[size];

    std::wcout << L"Введи " << size << L" чисел: ";
    for (size_t i = 0; i < size; i++)
    {
        std::wcin >> array[i];
    }

    ShowArray(array, size);
    std::wcout << L"\n";

    delete[] array;
}

void task2()
{
    size_t size;
    int sum = 0;

    std::wcout << L"Введи размер массива: ";
    std::wcin >> size;

    int* array = new int[size];

    for (size_t i = 0; i < size; i++)
    {
        array[i] = rand() % 100;
        sum += array[i];
    }

    ShowArray(array, size);
    std::wcout << L"Сумма = " << sum << L"\n";
    std::wcout << L"Среднее = " << (double)sum / size << L"\n\n";

    delete[] array;
}

void task3()
{
    size_t size;

    std::wcout << L"Введи размер массива: ";
    std::wcin >> size;

    int* array = new int[size];

    for (size_t i = 0; i < size; i++)
    {
        array[i] = rand() % 100 - 50;
    }

    ShowArray(array, size);

    int min = array[0];
    int max = array[0];

    for (size_t i = 1; i < size; i++)
    {
        if (array[i] < min) min = array[i];
        if (array[i] > max) max = array[i];
    }

    std::wcout << L"Минимум = " << min << L"\n";
    std::wcout << L"Максимум = " << max << L"\n\n";

    delete[] array;
}

void task4()
{
    size_t size;

    std::wcout << L"Введи размер массива: ";
    std::wcin >> size;

    int* array = new int[size];

    for (size_t i = 0; i < size; i++)
    {
        array[i] = rand() % 100;
    }

    ShowArray(array, size);

    int number;
    std::wcout << L"Какое число добавить: ";
    std::wcin >> number;

    int* bigger = new int[size + 1];

    for (size_t i = 0; i < size; i++)
    {
        bigger[i] = array[i];
    }

    bigger[size] = number;
    size++;

    delete[] array;
    array = bigger;

    ShowArray(array, size);
    std::wcout << L"\n";

    delete[] array;
}

void task5()
{
    size_t size;

    std::wcout << L"Введи размер массива: ";
    std::wcin >> size;

    int* array = new int[size];

    for (size_t i = 0; i < size; i++)
    {
        array[i] = rand() % 100;
    }

    ShowArray(array, size);

    size_t index;
    std::wcout << L"Какой индекс удалить: ";
    std::wcin >> index;

    if (index >= size)
    {
        std::wcout << L"Нет такого индекса\n\n";
        delete[] array;
        return;
    }

    int* smaller = new int[size - 1];

    for (size_t i = 0, j = 0; i < size; i++)
    {
        if (i == index) continue;

        smaller[j] = array[i];
        j++;
    }

    delete[] array;
    array = smaller;
    size--;

    ShowArray(array, size);
    std::wcout << L"\n";

    delete[] array;
}

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    srand(time(NULL));

    std::wstring title = L"Динамические массивы";
    std::wcout << title << L"\n\n";

    task1();
    task2();
    task3();
    task4();
    task5();

    return 0;
}