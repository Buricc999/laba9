#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    char letter;
    cout << "Введите букву";
    cin >> letter;
    if (letter >= 'A' && letter <= 'Z')
        cout << letter << " является заглавной латинской буквой";
    else
        cout << letter << " не является заглавной латинской буквой";

}


