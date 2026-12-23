#include <iostream>
using namespace std;
int main(){
    long long a=0, b=1;
    //Простой цикл генерации 10 чисел Фиббоначи
    for(int i=0; i<10; ++i){
        cout << a << " ";
        long long c=a+b;
        a=b;
        b=c;
    }
    return 0;
}