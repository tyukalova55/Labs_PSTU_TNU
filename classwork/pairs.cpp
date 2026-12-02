#include <iostream>
using namespace std;

int main(){

    int n;
     cout << "Введите количество элементов (N): ";
    cin >> n;

    if(n%2 !=0){
          cout << "Ошибка: количество элементов нечётное (" << n << ")." << endl;
        cout << "Числа не могут идти парами." << endl;
        return 0;
    } 
    bool pairs = true;
    cout << "Введите " << n << " чисел: " << endl;

    for (int i =0; i<n; i+=2){
        int a,b;
        cin >> a >> b;

        if(a!=b){
            pairs = false;
        } 
    }
        if(pairs){
            cout <<"yes";
        } else {
            cout <<"no";
        }
    }

