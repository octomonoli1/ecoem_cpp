#include <iostream>
using namespace std;

int main(){

    cout << "Indica un numero entero" << endl;
    signed int num; //por defecto es signed
    cin >> num;
    cout << "El numero introducido es " << num << endl;
    unsigned int num2 = num;
    cout << "El numero introducido es " << num2 << endl;
    //4294967295 -> Valor límite -> 11111111 (x4) 4bytes

    return 0;
}