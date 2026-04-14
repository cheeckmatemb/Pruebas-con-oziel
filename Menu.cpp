#include <iostream>
using namespace std;
void menu(){
    cout << "1. OLA MUNDO" << endl;
    cout << "2. Esta opcion no hace nada xd" << endl;
    cout << "3. ADIOS" << endl;
}
int main(){
    int option;
    
    do{
    menu();
    cout << "Ingrese una opcion: ";
    cin >> option;
        switch (option){
        case 1:
            cout << "ola mundo";
            break;
        case 2:
            cout << "pendejo el que lo lea";
            break;
        case 3:
            cout << "adios";
            break;
        default:
            cout << "opcion no valida";
            break;
        }
    }while(option != 3);
    return 0;
}