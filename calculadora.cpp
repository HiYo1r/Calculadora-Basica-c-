//Crear el menu
//


#include <iostream>
using namespace std;

int Menu() {

    int opcion;

    cout  << "=====Calculadora Basica en C++======" << endl;
    cout  << "1. Suma / +" << endl;
    cout  << "2. Resta / -" << endl;
    cout  << "3. Multiplicaciones / *" << endl;
    cout  << "4. Division / %" << endl;
    cout  << "5. Salir" << endl;
    cin >> opcion;

    return opcion; //
}

int main() { 

    int op;
    double a, b, resultado;
    do {
        op = Menu();
        switch (op) {

           case 1:
                cout << "Ingresa tu primer numero: ";
                cin  >> a;
                cout << "Ingresa tu segundo numero: ";
                cin  >> b;
                resultado = a + b;
                cout << "Resultado: " << resultado << endl;
                break;
                
            case 2:
                cout << "Ingresa tu primer numero: ";
                cin  >> a;
                cout << "Ingresa tu segundo numero: ";
                cin  >> b;
                resultado = a - b;
                cout << "Resultado: " << resultado << endl;
                break;
                
            case 3:
                cout << "Ingresa tu primer numero: ";
                cin  >> a;
                cout << "Ingresa tu segundo numero: ";
                cin  >> b;
                resultado = a * b;
                cout << "Resultado: " << resultado << endl;
                break;
            
            case 4:
                cout << "Ingresa tu primer numero: ";
                cin  >> a;
                cout << "Ingresa tu segundo numero: ";
                cin  >> b;
                resultado = a / b;
                cout << "Resultado: " << resultado << endl;
                break;
           
        }              
    }while (op != 5);
    
    return 0;
}