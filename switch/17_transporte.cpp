#include <iostream>
using namespace std;

main()
{

    // pide un tipo de transporte (1 = Bus, 2 = Metro, 3 = Taxi)
    // y muestra el costo estimado de un viaje.

    int transporte;

    cout << "*************BIENVENIDO AL TRANSPORTE PUBLICO*****************" << endl;
    cout << "TENEMOS 3 TIPOS DE TRANSPORTES " << endl;
    cout << "1 = BUS" << endl;
    cout << "2 = Metro" << endl;
    cout << "3 = Taxi" << endl;

    cin >> transporte;

    switch (transporte)
    {
    case 1:
        cout << "El precio del bus es $1";
        break;
    case 2:
        cout << "El Precio de metro es $2";
        break;
    case 3:
        cout << "El precio del Taxi es $10";
        break;

    default:
        cout << "NO INGRESASTE UN NUMERO VALIDO";
        break;
    }

    return 0;
}
