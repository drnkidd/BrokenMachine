#include <iostream>
#include <vector>
#include <string>
#include <ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Ru");
    srand(time(0));

    vector<string> drinks = { "Спрайт", "Кола", "Кофе" };
    vector<int> prices = { 160, 180, 140 };

    while (true)
    {
        try
        {
            double money;
            int choice;

            cout << "\nНапитки:\n";
            for (int i = 0; i < drinks.size(); i++)
            {
                cout << i + 1 << ". " << drinks[i]
                    << " - " << prices[i] << " руб.\n";
            }

            cout << "Введите сумму: ";
            if (!(cin >> money))
                throw 1;  

            cout << "Введите номер напитка: ";
            if (!(cin >> choice))
                throw 1;  

            if (choice < 1 || choice > drinks.size())
                throw 2; 

            if (money < prices[choice - 1])
                throw 3;   

            if (rand() % 5 == 0)
                throw 4;   

            cout << "Вы получили: " << drinks[choice - 1] << endl;
            cout << "Сдача: " << money - prices[choice - 1] << " руб.\n";
        }
        catch (int error)
        {
            if (error == 1)
            {
                cout << "Ошибка ввода данных!\n";
                cin.clear();
                cin.ignore(10000, '\n');
            }
            else if (error == 2)
                cout << "Неверный номер напитка!\n";
            else if (error == 3)
                cout << "Недостаточно денег!\n";
            else if (error == 4)
                cout << "Автомат сломался!\n";
        }
        catch (...)
        {
            cout << "Неизвестная ошибка!\n";
        }

        cout << "\nПопробовать снова?\n 1 - да,\n 0 - нет ";
        int repeat;
        cin >> repeat;
        if (repeat == 0)
            break;
    }

    return 0;
}
