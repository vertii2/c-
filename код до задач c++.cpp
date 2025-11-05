#include <iostream>
#include <string>
#include <cstring>
#include <iomanip>
using namespace std;

int main() {
    // 1. Сума парних чисел
    int a = 12, b = 3;
    if (a < b) swap(a, b);
    int sum = 0;
    for (int i = b; i <= a; i++) {
        if (i % 2 == 0) sum += i;
    }
    cout << "1) Сума парних чисел між " << b << " і " << a << ": " << sum << endl;

    // 2. Перевірка числа
    int n = 0 - 5;
    cout << "2) Перевірка числа " << n << ": ";
    if (n > 0) cout << "додатнє";
    else if (n < 0) cout << "від’ємне";
    else cout << "нуль";
    cout << endl;

    // 3. Довжина рядка
    const char *text = "Hello, world!";
    cout << "3) Довжина рядка \"" << text << "\": " << strlen(text) << endl;

    // 4. Перетворення числа в рядок
    int num = 2025;
    string st = to_string(num);
    cout << "4) Перетворене число у рядок: " << st << endl;

    // 5. Щасливі квитки
    cout << "5) Перші 10 щасливих квитків:" << endl;
    int found = 0;
    for (int i = 0; i <= 999999 && found < 10; i++) {
        int a1 = (i / 100000) % 10;
        int a2 = (i / 10000) % 10;
        int a3 = (i / 1000) % 10;
        int a4 = (i / 100) % 10;
        int a5 = (i / 10) % 10;
        int a6 = i % 10;
        if ((a1 + a2 + a3) == (a4 + a5 + a6)) {
            cout << setw(6) << setfill('0') << i << endl;
            found++;
        }
    }

    return 0;
}
