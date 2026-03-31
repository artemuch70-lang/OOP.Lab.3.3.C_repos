#include <iostream>
#include "FuzzyNumber.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    cout << "Початок програми. Кiлькiсть об'єктiв: " << Object::getCount() << endl;

    FuzzyNumber f1(5, 1, 1);
    cout << "Створено f1. Кiлькiсть об'єктiв: " << Object::getCount() << endl;

    {
        cout << "\n--- Заходимо в локальний блок ---" << endl;
        FuzzyNumber f2(10, 2, 2);
        FuzzyNumber f3 = f1 + f2;

        cout << "f1: " << f1 << endl;
        cout << "f2: " << f2 << endl;
        cout << "f1 + f2: " << f3 << endl;

        cout << "Кiлькiсть об'єктiв у блоцi: " << Object::getCount() << endl;
        cout << "--- Виходимо з блоку (f2 та f3 будуть знищенi) ---" << endl;
    }

    cout << "\nПiсля виходу з блоку. Кiлькiсть об'єктiв: " << Object::getCount() << endl;

    FuzzyNumber* dynamicFuzzy = new FuzzyNumber(20, 5, 5);
    cout << "Створено динамiчний об'єкт. Кiлькiсть: " << Object::getCount() << endl;

    delete dynamicFuzzy;
    cout << "Динамiчний об'єкт видалено. Кiлькiсть: " << Object::getCount() << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
