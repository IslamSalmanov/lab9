#include <iostream>
#include <map>
#include <string>
#include <limits>
using namespace std;

void addItem(map<string, int>& inventory, const string& item, int count){
    //Добавление или увеличение количества товара
    if(count <= 0){
        cout << "Количество должно быть положительным числом.\n";
        return;
    }
    inventory[item] += count;
    cout << "Товар '" << item << "' добавлен. Текущее количество: " << inventory[item] << "\n";
}

void updateItem(map<string, int>& inventory, const string& item, int count){
    //Обновление количества товара
    if(inventory.find(item) == inventory.end()){
        cout << "Товар '" << item << "' не найден в инвентаре.\n";
        return;
    }
    if(count < 0){
        cout << "Количество не может быть отрицательным.\n";
        return;
    }
    inventory[item] = count;
    cout << "Количество товара '" << item << "' обновлено: " << inventory[item] << "\n";
}

void removeItem(map<string, int>& inventory, const string& item){
    //Удаление товара
    if(inventory.erase(item)){
        cout << "Товар '" << item << "' удалён.\n";
    }else{
        cout << "Товар '" << item << "' не найден в инвентаре.\n";
    }
}

void showInventory(const map<string, int>& inventory){
    //Вывод инвентаря
    if(inventory.empty()){
        cout << "Инвентарь пуст.\n";
        return;
    }
    cout << "\n--- Текущий инвентарь ---\n";
    for(const auto& [item, count]: inventory){
        cout << item << ": " << count << "\n";
    }
    cout << "-------------------------\n";
}

int getInt(const string& prompt){
    //Ввод целого числа
    int val;
    while(true){
        cout << prompt;
        if(cin >> val){
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return val;
        }
        cout << "Ошибка: введите целое число.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main(){
    map<string, int>inventory;
    while(true){
        cout << "\nВыберите действие:\n";
        cout << "1 — Добавить товар\n";
        cout << "2 — Обновить количество товара\n";
        cout << "3 — Удалить товар\n";
        cout << "4 — Показать инвентарь\n";
        cout << "0 — Выход\n";

        string choice;
        cout << "Ваш выбор: ";
        getline(cin, choice);

        if(choice == "1"){
            string item;
            cout << "Введите название товара: ";
            getline(cin, item);
            int count = getInt("Введите количество: ");
            addItem(inventory, item, count);
        }else if(choice == "2"){
            string item;
            cout << "Введите название товара: ";
            getline(cin, item);
            int count = getInt("Введите новое количество: ");
            updateItem(inventory, item, count);
        }else if(choice == "3"){
            string item;
            cout << "Введите название товара для удаления: ";
            getline(cin, item);
            removeItem(inventory, item);
        }else if(choice == "4"){
            showInventory(inventory);
        }else if(choice == "0"){
            cout << "Выход из программы.\n";
            break;
        }else{
            cout << "Неверный пункт меню, попробуйте снова.\n";
        }
    }
    return 0;
}