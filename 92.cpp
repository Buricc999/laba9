#include <iostream>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Введите слово латинскими буквами\n"; 
    string word;
    int counter = 0;
    cin >> word;
    char target = 'a';
    for (char c : word)
    {
        if (c == target)
            counter++;
    }
    cout << "Количество букв a равно " << counter;
}


