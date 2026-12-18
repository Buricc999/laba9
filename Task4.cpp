#include <iostream>
#include <string>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    string name, surname;
    cout << "Введите имя, а затем фамилию\n";
    cin >> name >> surname;
    string text = name + ' ' + surname;
    int len = text.length();
    cout << "Длина результата: " << len;
}
