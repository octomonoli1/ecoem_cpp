#include <iostream>
using namespace std;

int main(){

    //Ahora vamos a usar char[]

    string frase; //"Casi" Equivalente a std::string con desbordamiento (no recom)
    cout << "Introduce una frase: " << endl;
    getline(cin, frase); //porque es mejor getline
    cout << "La frase introducida es " << frase << endl;
    for(char a = 'a'; a <= 'z' ; a++){
        int veces = 0;
        cout << "La letra " << a << " aparece ";
        for(int i = 0; i < frase.length(); i ++ ){
            if(tolower(frase[i]) == a){
                veces++;
            }
        } 
        cout << veces << " veces" << endl;
    }

    return 0;
}