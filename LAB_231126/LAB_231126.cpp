#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Zadanie 1
    /*int a = 7, b = 2;
    cout << a / b<< "\n"
         << static_cast<double>(a) / b << "\n" 
         << static_cast<double>(a / b);*/
    
    // Zadanie 2
    /*double a = 3.99;
    int b = a;
    cout << "Przez przypisanie: " << b << " przez static_cast: " << static_cast<int>(a);*/

    // Zadanie 3
    /*char a = 'A';
    int B = 66;
    cout << "Konwersja z char na int: " << (int)a << " konwersja z int na char: " << (char)B;*/

    // Zadanie 4
    /*int a = 2, b = 5, s;
    s = (a + b) / 2;
    cout << "Bez static_cast: " << s << endl;
    cout << "Z static_cast: " << static_cast<double>(a + b) / 2;*/

    // Zadanie 5
    /*int a, b;
    cout << "Podaj pierwsza liczbe: ";
    cin >> a;
    cout << "Podaj druga liczbe: ";
    cin >> b;
    if (a != 0 && b != 0) cout << "Procent wykonanego zadania: " << (static_cast<double>(a) / b) * 100 << "%";*/


    // Zadanie 6
    /*cout << "Podaj dowolny ciag znakow: ";
    string txt;
    getline(cin, txt);
    cout << "Ilosc podanych znakow wynosi: " << txt.length();*/

    // Zadanie 7
    /*string txt;
    int a, b;
    cout << "Podaj tekst: ";
    getline(cin, txt);
    cout << "Podaj pierwsza liczbe: ";
    cin >> a;
    cout << "Podaj druga liczbe: ";
    cin >> b;
    cout << "Dla podanych liczb wycinek tekstu to: " << txt.substr(a, b);*/

    // Zadanie 8
    /*string data = "2026-11-10";
    if (data.find('-')) {
        cout << "Rok: " << data.substr(0, 4) 
             << "\nMiesiac: " << data.substr(5, 2) 
             << "\nDzien: " << data.substr(8, 2);
    }*/

    // Zadanie 9

    return 0;
}

