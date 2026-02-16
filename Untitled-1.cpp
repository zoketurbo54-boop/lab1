#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char operation;
    char choice;

    cout << "=== ПРОСТОЙ КАЛЬКУЛЯТОР ===" << endl;
    
    do {
        // Ввод первого числа
        cout << "\nВведите первое число: ";
        cin >> num1;
        
        // Ввод операции
        cout << "Выберите операцию (+, -, *, /): ";
        cin >> operation;
        
        // Ввод второго числа
        cout << "Введите второе число: ";
        cin >> num2;
        
        // Выполнение операции
        cout << "Результат: ";
        switch(operation) {
            case '+':
                cout << num1 << " + " << num2 << " = " << num1 + num2;
                break;
                
            case '-':
                cout << num1 << " - " << num2 << " = " << num1 - num2;
                break;
                
            case '*':
                cout << num1 << " * " << num2 << " = " << num1 * num2;
                break;
                
            case '/':
                if (num2 != 0) {
                    cout << num1 << " / " << num2 << " = " << num1 / num2;
                } else {
                    cout << "Ошибка: деление на ноль!";
                }
                break;
                
            default:
                cout << "Ошибка: неверная операция!";
        }
        
        // Спросить, хочет ли пользователь продолжить
        cout << "\n\nХотите выполнить еще одну операцию? (y/n): ";
        cin >> choice;
        
    } while(choice == 'y' || choice == 'Y');
    
    cout << "\nСпасибо за использование калькулятора! До свидания!" << endl;
    
    return 0;
}