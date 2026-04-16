#include <iostream>
#include <iomanip>


using namespace std;


struct KOFEMASHINY {
    string data; //дата продажи
    int kod;
    string marka;
    string model;
    string classkofemashiny;
    int kolichestvo_postuplenia;
    double price;
    string datapostavki;
    int prodano1; // продано за день
    int prodano; // продано всего
    int ostatok;
};

void inputKofemashiny(KOFEMASHINY* kofemashiny, int n) {
    
   
    
    for (int i = 0; i < n; i++) {
        cout << "Введите детали для кофемашины " << i + 1 << ":" << endl;
        cout << "Введите дату поступления: "; 
        cin >> kofemashiny[i].datapostavki;
        cout << "Код кофемашины: ";
        cin >> kofemashiny[i].kod;
        cout << "Марка кофемашины: ";
        cin >> kofemashiny[i].marka;
        cout << "Модель кофемашины: ";
        cin >> kofemashiny[i].model;
        cout << "Класс кофемашины: ";
        cin >> kofemashiny[i].classkofemashiny;
        cout << "Количество кофемашин: ";
        cin >> kofemashiny[i].kolichestvo_postuplenia;
        cout << "Цена кофемашины (за 1 шт.): ";
        cin >> kofemashiny[i].price;
        kofemashiny[i].data = kofemashiny[i].datapostavki;
        kofemashiny[i].prodano1 = 0;
        kofemashiny[i].prodano = 0;
        kofemashiny[i].ostatok = kofemashiny[i].kolichestvo_postuplenia;
        
    }
     
}

void displayAllKofemashiny(const KOFEMASHINY* kofemashiny, int n) {

    cout << "____________________________________________________________________________________________________________________________________________________" << endl;
    cout << "Дата поступления | Код | Марка    | Модель       | Класс    | Кол-во пост.| Цена за 1 шт. | Дата продажи | Продано за день | Всего продано | Остаток" << endl;
    cout << "____________________________________________________________________________________________________________________________________________________" << endl;
    
    for (int i = 0; i < n; i++) {
        
        cout << setw(10) << kofemashiny[i].datapostavki << "       | " << setw(3) << kofemashiny[i].kod << " | " << setw(8) << kofemashiny[i].marka << " | "
            << setw(12) << kofemashiny[i].model  << " | " << setw(7) << kofemashiny[i].classkofemashiny << "  | "
            << setw(2) << kofemashiny[i].kolichestvo_postuplenia << "          | " << setw(4) << kofemashiny[i].price << " BYN      | " 
            << setw(10) << kofemashiny[i].data << "   | " << setw(2) << kofemashiny[i].prodano1 << "              | " 
            << setw(2) << kofemashiny[i].prodano << "            | " << kofemashiny[i].ostatok << endl;
    }
}



int main()
{
    int n;
    n = 1;
   setlocale(LC_ALL, "russian");
    KOFEMASHINY* kofemashiny = new KOFEMASHINY[n];

    char choice;
    do {
        cout << "Меню:" << endl;
        cout << "1. Ввод информации о кофемашинах" << endl;
        cout << "2. Показать все кофемашины" << endl;
        cout << "3. Редактирование информации о кофемашине" << endl;
        cout << "4. Продажа" << endl;
        cout << "5. Выход" << endl;
        cout << "Введите свой выбор: ";
        cin >> choice;

        switch (choice) {
        case '1':
        {
            
            
            inputKofemashiny(kofemashiny, n);





            break;
        }
        case '2':
            displayAllKofemashiny(kofemashiny, n);
            break;
        case '3':
        {
            int kod1;
            cout << "Введите код кофемашины для редактирования: ";
            cin >> kod1;

            for (int i = 0; i < n; i++) {
                if (kofemashiny[i].kod == kod1) {
                    inputKofemashiny(&kofemashiny[i], 1); // Редактирование информации о кофемашине
                    break;
                }
                else {
                    cout << "Код не найден" << endl;
                }
                break;
            }
        }
        break;
        case '4':
        {



            cout << "Введите код кофемашины для продажи: ";
            int kod2;
            cin >> kod2;
            int pr;


            for (int i = 0; i < n; i++) {

                if (kofemashiny[i].kod == kod2) {
                    while (kofemashiny[i].ostatok != 0) {
                        cout << "Введите дату: "; cin >> kofemashiny[i].data;

                        cout << "Введите количество для продажи: "; cin >> pr;
                        
                            kofemashiny[i].prodano1 = 0 + pr;
                        
                        kofemashiny[i].prodano = kofemashiny[i].prodano + pr;
                        kofemashiny[i].ostatok = kofemashiny[i].ostatok - pr;
                        displayAllKofemashiny(&kofemashiny[i], 1);
                    }
                }
                else {
                    cout << "Код не найден" << endl;
                }
                break;
            }


        }
        break;
        
        case '5':
            cout << "Выход из меню" << endl;
            break;
        default:
            cout << "Неверный выбор, попробуйте ещё раз" << endl;
        }
    } while (choice != '5');

    return 0;
}