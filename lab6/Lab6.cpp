#include <iostream>
#include <cstring>
#include <clocale>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".65001");

    char s[256];
    cout << "Введите строку: ";
    cin.getline(s, 256);
    // Находим первое слово
    char firstWord[256];
    int i=0;
    int j=0;
    // Пропускаем пробелы в начале
    while (s[i]==' ') {
        i++;
    }
    // Копируем первое слово
    while (s[i]!=' ' && s[i]!='.' && s[i]!='\0'){
        firstWord[j] = s[i];
        i++;
        j++;
    }
    firstWord[j]='\0';
    cout << "Первое слово: " << firstWord << endl;
    cout << "Слова, совпадающие с первым:" << endl;
    // Ищем все слова, совпадающие с первым
    i=0;
    while (s[i]!='\0'){
        // Пропускаем пробелы
        while (s[i]==' '){
            i++;
        }
        if (s[i]=='.' || s[i]=='\0'){
            break;
        }
        // Копируем текущее слово
        char word[256];
        j=0;
        while (s[i]!=' ' && s[i]!= '.' && s[i]!='\0'){
            word[j]=s[i];
            i++;
            j++;
        }
        word[j]='\0';
        // Сравниваем с первым словом
        if (strcmp(word, firstWord)==0){
            cout << word << endl;
        }
    }

    return 0;
}
