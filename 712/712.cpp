#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Введіть номер літери українського алфавіту (1-33): ";
    cin >> n;

    if (n < 1 || n > 33) {
        cout << "Помилка: немає такої літери!" << endl;
        return 0;
    }

    char letter;

    switch (n) {
    case 1: letter = 'А'; break;
    case 2: letter = 'Б'; break;
    case 3: letter = 'В'; break;
    case 4: letter = 'Г'; break;
    case 5: letter = 'Ґ'; break;
    case 6: letter = 'Д'; break;
    case 7: letter = 'Е'; break;
    case 8: letter = 'Є'; break;
    case 9: letter = 'Ж'; break;
    case 10: letter = 'З'; break;
    case 11: letter = 'И'; break;
    case 12: letter = 'І'; break;
    case 13: letter = 'Ї'; break;
    case 14: letter = 'Й'; break;
    case 15: letter = 'К'; break;
    case 16: letter = 'Л'; break;
    case 17: letter = 'М'; break;
    case 18: letter = 'Н'; break;
    case 19: letter = 'О'; break;
    case 20: letter = 'П'; break;
    case 21: letter = 'Р'; break;
    case 22: letter = 'С'; break;
    case 23: letter = 'Т'; break;
    case 24: letter = 'У'; break;
    case 25: letter = 'Ф'; break;
    case 26: letter = 'Х'; break;
    case 27: letter = 'Ц'; break;
    case 28: letter = 'Ч'; break;
    case 29: letter = 'Ш'; break;
    case 30: letter = 'Щ'; break;
    case 31: letter = 'Ь'; break;
    case 32: letter = 'Ю'; break;
    case 33: letter = 'Я'; break;
    }

    cout << "Відповідна літера: " << letter << endl;
    return 0;
}