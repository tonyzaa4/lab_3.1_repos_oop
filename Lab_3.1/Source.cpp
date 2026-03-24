#include "Time.h"
#include <iostream>
#include <Windows.h>
#include <locale.h>

using namespace std;

// Функція для демонстрації принципу підстановки 
Triad DemonstrateSubstitution(Triad baseObj) {
    cout << "\n[Підстановка] Отримано базовий об'єкт Triad: " << string(baseObj) << endl;
    baseObj.incFirst();
    return baseObj;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "--- 1. Демонстрація базового класу Triad ---" << endl;
    Triad tr1(5, 10, 15);
    cout << "tr1 = " << tr1 << endl;
    tr1.incThird(); // Демонстрація методу збільшення на 1
    cout << "Після incThird(): " << tr1 << endl;

    cout << "\n--- 2. Демонстрація похідного класу Time ---" << endl;
    Time time1(10, 50, 45);
    cout << "Початковий час: " << time1 << endl;

    int minToAdd, secToAdd;

    cout << "На скільки ХВИЛИН ви хочете збільшити час? Введіть число: ";
    cin >> minToAdd;
    time1.addMinutes(minToAdd);
    cout << "Час після додавання " << minToAdd << " хвилин: " << time1 << endl;

    cout << "\nНа скільки СЕКУНД ви хочете збільшити час? Введіть число: ";
    cin >> secToAdd;
    time1.addSeconds(secToAdd);
    cout << "Час після додавання " << secToAdd << " секунд: " << time1 << endl;
    


    cout << "\n--- 3. Різні способи створення об'єктів та масивів ---" << endl;
    Time arr[3]; // Конструктор за умовчанням

    arr[0] = Time(12, 0, 0); // Ініціалізація
    arr[1] = time1;          // Копіювання
    arr[2] = Time(23, 59, 59);

    cout << "До збільшення: arr[2] = " << arr[2] << endl;
    arr[2].incThird(); // Демонстрація переходу годин 
    cout << "Після збільшення на 1 сек: arr[2] = " << arr[2] << endl;

    for (int i = 0; i < 3; i++) {
        cout << "Елемент масиву [" << i << "] = " << arr[i] << endl;
    }

    cout << "\n--- 4. Принцип підстановки ---" << endl;
    Triad result = DemonstrateSubstitution(arr[0]);
    cout << "Результат після функції підстановки: " << result << endl;

    cout << "\n--- 5. Введення з клавіатури об'єкта повністю ---" << endl;
    Time userInput;
    cout << "Введіть свій час:\n";
    cin >> userInput;
    cout << "Ви ввели: " << userInput << endl;

    return 0;
}