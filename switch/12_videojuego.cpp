#include <iostream>
using namespace std;

main()
{

    // Pide el puntaje de un jugador (1-5 estrellas) 
    // y muestra un mensaje acorde a su desempeño

    int puntos;

    cout << "*************PUNTUACION DEL JUGADOR*****************" << endl;
    cout << "DAME UNA PUNTUACION DEL 1 AL 5 " << endl;
    
    

    cin >> puntos;

    switch (puntos)
    {
    case 1:
        cout << "La puntiacion de NIVEL  MUY BAJO";
        break;
    case 2:
        cout << "La puntiacion de NIVEL BAJO";
        break;
    case 3:
        cout << "La puntiacion de NIVEL  MEDIO";
        break;
        case 4:
        cout << "La puntiacion de NIVEL  MEDIO ALTO";
        break;
         case 5:
        cout << "La puntiacion de NIVEL ALTO";
        break;




    default:
        cout << "LA PUNTUACION NO ES VALIDA";
        break;
    }

    return 0;
}