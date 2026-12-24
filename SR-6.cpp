#include <iostream>
#include <vector>
using namespace std;

int main(){
    //Количество простых чисел
    int n = 20;
    vector<int>prost;
    int num = 2;

    //Поиск первых N простых чисел
    while(prost.size() < n){
        bool a = true;
        for(int i=2; i*i<=num; ++i){
            if(num % i == 0){
                a = false;
                break;
            }
        }
        if(a){
            prost.push_back(num);
        }
        ++num;
    }

    //Вывод результатов
    for(int p: prost){
        cout << p << " ";
    }
    cout << "\n";
    return 0;
}