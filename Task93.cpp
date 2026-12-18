#include <iostream>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Введите текст \n";
    string text;
    getline(cin, text);
    char target = ' ';
    for (char& c : text)
    {
        if (c == target)
            c = '_';
    }
    cout << text;
}


