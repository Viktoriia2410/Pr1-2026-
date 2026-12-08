
#include <iostream>
using namespace std;

// Функція зміни вартості замовлення
void changePrice(double* price)
{
    *price = *price + 500;
}

int main()
{
    setlocale(LC_ALL, "");

    // 1. Створення змінної номера замовлення
    int orderNumber = 1025;

    cout << "Номер замовлення: " << orderNumber << endl;

    // 2. Отримання адреси змінної
    cout << "Адреса orderNumber: " << &orderNumber << endl;

    // 3. Створення вказівника
    int* ptr = &orderNumber;

    // 4. Виведення адреси через вказівник
    cout << "Адреса через вказівник: " << ptr << endl;

    // 5. Виведення значення через вказівник
    cout << "Значення через вказівник: " << *ptr << endl;

    // 6. Зміна номера замовлення через вказівник
    *ptr = 150;

    cout << "Новий номер замовлення: " << orderNumber << endl;

    // 7. Створення змінної ваги
    double weight = 48.0;

    // 8. Створення вказівника на вагу
    double* weightPtr = &weight;

    cout << "\nПочаткова вага: " << weight << " кг" << endl;

    // 9. Виведення адреси та значення через вказівник
    cout << "Адреса weight: " << &weight << endl;
    cout << "Адреса через weightPtr: " << weightPtr << endl;
    cout << "Вага через вказівник: " << *weightPtr << " кг" << endl;

    // 10. Зміна ваги через вказівник
    *weightPtr = 50.0;

    cout << "Нова вага: " << weight << " кг" << endl;

    // 11. Створення змінної вартості замовлення
    double price = 1800.0;

    cout << "\nПочаткова вартість: " << price << " грн" << endl;

    // 12. Виклик функції зміни вартості
    changePrice(&price);

    // 13. Виведення результату
    cout << "Нова вартість замовлення: " << price << " грн" << endl;

    return 0;
}
