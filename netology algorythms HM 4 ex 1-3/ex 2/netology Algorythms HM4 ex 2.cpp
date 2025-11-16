#include <iostream>
#include <Windows.h>

void print_dyn_arr(int* arr, int logicalSize, int ActualSize)
{
    std::cout << "Динамический массив: ";
    for (int i = 0; i < ActualSize; i++)
    {
        if (i < logicalSize)
        {
            std::cout << arr[i] << " ";
        }
        else
        {
            std::cout << "_" << " ";
        }
    }
    std::cout << std::endl;
}

void append_to_dynamic_array(int*& arr, int& logicalSize, int& ActualSize, int Num)
{
    if (logicalSize == ActualSize)
    {
        int newActualSize = ActualSize * 2;
        int* New_Arr = new int[newActualSize];


        for (int i = 0; i < logicalSize; i++)
        {
            New_Arr[i] = arr[i];
        }


        New_Arr[logicalSize] = Num;
        logicalSize++;

        delete[] arr;
        arr = New_Arr;
        ActualSize = newActualSize;
    }
    else if (logicalSize < ActualSize)
    {
        arr[logicalSize] = Num;
        logicalSize++;
    }
}

int main()
{
    SetConsoleOutputCP(1251);

    int LogicalSize{};
    int ActualSize{};
    int Num{};

    std::cout << "Введите фактический размер массива: ";
    std::cin >> ActualSize;


    std::cout << "Введите логический размер массива: ";
    std::cin >> LogicalSize;
    if (LogicalSize > ActualSize)
    {
        std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
    }


    int* arr = new int[ActualSize] {};

    for (int i = 0; i < LogicalSize; i++)
    {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print_dyn_arr(arr, LogicalSize, ActualSize);

    // Основной цикл добавления элементов
    while (true)
    {
        std::cout << std::endl;
        std::cout << "Введите элемент для добавления (0 для завершения): ";
        std::cin >> Num;

        if (Num == 0)
        {
            break;
        }

        append_to_dynamic_array(arr, LogicalSize, ActualSize, Num);
        print_dyn_arr(arr, LogicalSize, ActualSize);
    }

    std::cout << "Спасибо! Ваш массив: ";
    print_dyn_arr(arr, LogicalSize, ActualSize);

    delete[] arr;
    return 0;
}