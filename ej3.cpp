#include <iostream>
using namespace std;

int main(){

    int num;

    cout << "Introduce un numero" << endl;
    cin >> num;

    for(int i = 0; i <= 10; i++){
        cout << i << " x " << num << " = " << num*i << endl;
    }

    //Por qué si puedo multiplicar dentro de un flujo de salida y no concatenar?
}