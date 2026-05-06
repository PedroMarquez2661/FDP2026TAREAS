#include <iostream>
using namespace std;

main()
{

    // Pide el día de la semana y muestra el horario de clases para ese día.

    int dia;

    cout << "*************HORARIO DE CLASES*****************" << endl;
    cout << "LUNES     = 1 " << endl;
    cout << "MARTES    = 2 " << endl;
    cout << "MIERCOLES = 3 " << endl;
    cout << "JUEVES    = 4 " << endl;
    cout << "VIERNES   = 5 " << endl;
    cout << "SABADO    = 6 " << endl;
    cout << "DOMINGO   = 7 " << endl;

    cout << "INGRESA UN NUMERO DEL 1 AL 7" << endl;
    

    cin >> dia;

    switch (dia)
    {
    case 1:
        cout << "LUNES: MATEMATICAS Y INFORMATICA ";
        break;
    case 2:
        cout << " MARTES: FISICA Y CIENCIAS SOCIALES";
        break;
    case 3:
        cout << "MIERCOLES: INGLES Y MATEMATICAS";
        break;
        case 4:
        cout << "JUEVOS: LENGUAJE Y ARTISTICA";
        break;
         case 5:
        cout << "VIERNES: EDUCACION EN LA FE Y SEMINARIO";
        break;
        case 6:
        cout << "SABADO: INGLES Y SOCIALES";
        break;
        case 7:
        cout << "DOMINGO: DESCANSO";
        break;




    default:
        cout << "PON UNA OPCION VALIDA";
        break;
    }

    return 0;
}