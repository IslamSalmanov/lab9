#include <iostream>
#include <sstream>
#include <string>
#include <unordered_set>
using namespace std;

//Разбиение текста на слова
unordered_set<string>getWords(const string& text){
    unordered_set<string>words;
    istringstream iss(text);
    string w;
    while(iss >> w){
        words.insert(w);
    }
    return words;
}

int main(){
    //Ввод текстов
    string text1;
    cout << "Введите первый текст: ";
    getline(cin, text1);
    string text2;
    cout << "Введите второй текст: ";
    getline(cin, text2);

    //Поиск общих слов
    auto set1 = getWords(text1);
    auto set2 = getWords(text2);

    //Вывод результата
    cout << "Общие слова: ";
    for(const auto& w: set1){
        if(set2.count(w)){
            cout << w << " ";
        }
    }
    cout << "\n";
    return 0;
}