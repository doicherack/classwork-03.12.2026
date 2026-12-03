#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    
    setlocale(LC_ALL, "Russian");

    string targetWord;
    cout << "Enter a word in english: ";
    cin >> targetWord;

    ifstream file("slovar.txt");
    string eng, rus;
    bool found = false;

    while (file >> eng >> rus) {
        if (eng == targetWord) {
            cout << "Translation: " << rus << endl;
            found = true;
            break;
        }
    }
    file.close();

    if (!found) {
        cout << "Word does not excist in dictionary. Want to add it? (y/n): ";
        char answer;
        cin >> answer;

        if (answer == 'y') {
            cout << "Write a word in russian: ";
            string newRus;
            cin >> newRus;

            ofstream outFile("slovar.txt", ios::app);
            outFile << "\n" << targetWord << " " << newRus;
            outFile.close();

            cout << "Word added!" << endl;
        }
    }

    return 0;
}
