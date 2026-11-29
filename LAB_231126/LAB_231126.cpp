#include <iostream>
#include <string>
#include <sstream>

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
    /*string txt, word;
    cout << "Podaj tekst: ";
    getline(cin, txt);
    cout << "Podaj szukane slowo: ";
    getline(cin, word);
    if (txt.find(word) != string::npos) {
        cout << "Slowo znaleziono na pozycji: " << txt.find(word) + 1;
    }
    else {
        cout << "Nie znaleziono podanego slowa";
    }*/

    // Zadanie 10
    /*string mail, username, domain;
    cout << "Podaj mail: ";
    getline(cin, mail);
    if (mail.find('@') != string::npos) {
        cout << "Nazwa uzytkownika: " << mail.substr(0, mail.find('@')) << endl;
        cout << "Domena: " << mail.substr(mail.find('@') + 1, mail.length());
    }
    else {
        cout << "To nie jest mail";
    }*/

    // Zadanie 11
    /*string name, lastName, nameLastName;
    cout << "Podaj imie: ";
    cin >> name;
    cout << "Podaj nazwisko: ";
    cin >> lastName;
    nameLastName = name + " " + lastName;
    cout << "Imie i nazwisko: " << nameLastName << " oraz jego dlugosc: " << nameLastName.length();*/

    // Zadanie 12
    /*string num_st;
    int num;
    cout << "Podaj liczbe: ";
    cin >> num_st;
    num = stoi(num_st);
    cout << "Podana liczba: " << num << ", liczba podwojona: " << num * 2 << ", liczba + 10: " << num + 10;*/

    // Zadanie 13
    /*string price_str[5];
    double price;
    for (int i = 0; i < 5; i++) {
        cout << "Podaj " << i + 1 << " cene: ";
        cin >> price_str[i];
    }
    price = stod(price_str[0]);
    cout << "Cena przekonwertowana i nie przekonwertowana: " << price << " " << price_str[0];*/

    // Zadanie 14
    // cout << stoi("123") << " " << stoi("123abc") << " " << stoi("ąbc123") << " " << stoi("12.5");

    // Zadanie 15
    /*try {
        string txt;
        int num;
        cout << "Podaj tekst: ";
        getline(cin, txt);
        num = stoi(txt);
        cout << "Przekonwertowana liczba: " << num;
    } catch (const exception& e) {
        cout << "Nie udalo sie przekonwertowac tekstu";
    }*/
    
    // Zadanie 16
    /*try {
        string txt;
        int age;
        cout << "Podaj wiek: ";
        getline(cin, txt);
        age = stoi(txt);
        if (!(age >= 0 && age <= 150)) {
            cout << "Wiek nie jest z dopuszczalnego zakresu";
            return 0;
        }
        cout << "Twoj wiek to: " << age;
    }
    catch (const exception& e) {
        cout << "Nie udalo sie przekonwertowac tekstu";
    }*/

    // Zadanie 17
    /*string txt, name;
    int age;
    cout << "Podaj imie Nazwisko;wiek: ";
    getline(cin, txt);
    name = txt.substr(0, txt.find(';'));
    age = stoi(txt.substr(txt.find(';') + 1, txt.length()));
    if (age >= 0 && age <= 150) cout << "Imie i nazwisko: " << name << ", wiek: " << age;
    else cout << "Wiek nie jest z przedzialu!";*/

    // Zadanie 18
    /*string txt;
    getline(cin, txt);
    stringstream ss(txt);
    
    int x, y, z, suma;
    ss >> x >> y >> z;
    suma = x + y + z;

    double s;
    s = suma / 3.0;

    cout << "Suma: " << suma << " srednia: " << s;*/
    return 0;
}

