#include <iostream>
#include <string>
#include <Windows.h>

struct BankAccount {
    int account_number = 0;
    std::string owner_name;
    double balance;
};

void updateBalance(BankAccount* account, double new_balance) {
    account->balance = new_balance;
}

int main() {
    BankAccount account;
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Ввод данных
    std::cout << "Введите номер счёта: ";
    std::cin >> account.account_number;

    std::cout << "Введите имя владельца: ";
    std::cin.ignore(); // Очистка буфера
    std::getline(std::cin, account.owner_name);

    std::cout << "Введите баланс: ";
    std::cin >> account.balance;

    // Ввод нового баланса
    double new_balance;
    std::cout << "Введите новый баланс: ";
    std::cin >> new_balance;

    // Обновление баланса
    updateBalance(&account, new_balance);

    // Вывод результата
    std::cout << "Ваш счёт: " << account.owner_name << ", "
        << account.account_number << ", " << account.balance << std::endl;

    return 0;
}