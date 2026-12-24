#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

//Разбиение массива на батчи
vector<vector<int>>batchGenerator(const vector<int>& nums, int size){
    if(size <= 0){
        throw invalid_argument("Размер батча должен быть больше 0");
    }
    vector<vector<int>>res;
    vector<int>batch;
    for(int x: nums){
        batch.push_back(x);
        if(batch.size() == size){
            res.push_back(batch);
            batch.clear();
        }
    }
    if(!batch.empty()){
        res.push_back(batch);
    }
    return res;
}

int main(){
    //Исходные данные
    vector<int>nums;
    int n;
    cout << "Введите количество элементов: ";
    cin >> n;
    for(int i=0; i<n; ++i){
        int a;
        cout << "Введите элемент: ";
        cin >> a;
        nums.push_back(a);
    }
    int raz;
    cout << "Введите размер разбиения: ";
    cin >> raz;
    auto batches = batchGenerator(nums, raz);

    //Вывод результата
    for(const auto& b: batches){
        cout << "[";
        for(size_t i=0; i<b.size(); ++i){
            cout << b[i];
            if(i+1 < b.size()) cout << ", ";
        }
        cout << "]\n";
    }
    return 0;
}