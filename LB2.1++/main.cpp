#include <iostream>
#include "String.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "UKR");

    

    string input;
    cout << "Введіть буквений рядок: ";
    cin >> input;

    
    RString myString(input);

    
    cout << "\nПочатковий рядок: " << myString.get_data() << endl;
    cout << "Довжина рядка: " << myString.get_length() << " символів" << endl;

    
    myString.shift_right();
    cout << "Рядок після зсуву праворуч: " << myString.get_data() << endl;


   
    RString copiedString = myString; 
    cout << "Скопійований рядок: " << copiedString.get_data() << endl;

    RString emptyString; 
    cout << "Порожній рядок (за замовчуванням): '" << emptyString.get_data() << "'" << endl;

    return 0;
}