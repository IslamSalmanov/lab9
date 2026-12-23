#include <iostream>
#include <string>
#include <map>
#include <sstream>
#include <algorithm>
using namespace std;
int main() {
    string text;
    cout << "Введите текст: ";
    getline(cin, text);
    //Удаляет пунктуацию и приводит к нижнему регистру
    text.erase(remove_if(text.begin(), text.end(), ::ispunct), text.end());
    transform(text.begin(), text.end(), text.begin(), ::tolower);
    // Подсчет
    map<string, int> words;
    istringstream iss(text);
    string word;
    while (iss >> word) {
        words[word]++;
    }
    // Поиск максимума
    string maxword;
    int maxcount = 0;
    for (const auto& [w, count] : words) {
        if (count > maxcount) {
            maxcount = count;
            maxword = w;
        }
    }
    //Вывод результата
    cout << "Самое частое слово: " << maxword << " (Встречается " << maxcount << " раз)\n";
    return 0;
}