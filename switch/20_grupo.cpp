#include <iostream>
using namespace std;

main()
{

    // Pide la inicial del apellido de un estudiante
    // y usa switch para asignarlo a un grupo (A-M = Grupo 1, N-Z = Grupo 2).

    char letra;

    cout << "*************GRUPOS UNIVERSITARIOS****************" << endl;
    cout << "DAME LA INICIAL DE TU APELLIDO EN MAYUSCULA " << endl;
    cout << "A-M = GRUPO 1" << endl;
    cout << "N-Z = GRUPO 2 " << endl;

    cin >> letra;

    switch (letra)
    {
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
        cout << "ESTAS DENTRO DEL GRUPO 1 ";
        break;

    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'X':
    case 'Y':
    case 'Z':
        cout << "ESTAS DENTRO DEL GRUPO 2";
        break;

    default:
        cout << "NO ES VALIDO LA LETRA";
        break;
    }

    return 0;
}
