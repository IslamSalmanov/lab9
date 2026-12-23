#include <iostream>
#include <vector>
#include <string>
#include <set>
using namespace std;
int main(){
    //Запрос количества IP-адресов
    int n;
    cout << "Введите количество IP-адресов: ";
    cin >> n;
    cin.ignore();
    vector<string>ips;
    //Ввод IP-адресов
    for(int i=0; i<n; ++i){
        string ip;
        cout << "Введите IP-адрес: ";
        getline(cin, ip);
        ips.push_back(ip);
    }
    //Сортировка и удаление дубликатов
    set<string>unips(ips.begin(), ips.end());
    //Вывод результатов
    for(const auto& ip: unips){
        cout << ip << "\n";
    }
    return 0;
}