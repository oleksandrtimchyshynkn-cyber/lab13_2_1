#include <iostream>
#include <Windows.h>

#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define SQR(a) ((a) * (a))

#define CONDITION_Z(val) ((val) > 3)

#define PRINT_MSG(msg) std::cout << msg << std::endl;
#define PRINT_RES(name, val) std::cout << "Результат " << name << " = " << (val) << std::endl;

#define Z 5 

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x, y, w;

    std::cout << "Поточне значення макросу Z: " << Z << std::endl;
    std::cout << "Введіть x: ";
    std::cin >> x;
    std::cout << "Введіть y: ";
    std::cin >> y;

#if CONDITION_Z(Z) 
    PRINT_MSG("\nЗкомпільовано гілку 1: Z > 3");

    w = MAX(SQR(x - Z), x - y);

#else
    PRINT_MSG("\nЗкомпільовано гілку 2: Z <= 3");

    w = MAX(x * y, y * Z) + MAX(Z * x, y * Z);

#endif

    PRINT_RES("w", w);

    return 0;
}