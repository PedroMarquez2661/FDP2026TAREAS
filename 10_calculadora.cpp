#include<iostream>
using namespace std;
int main(){

float peso;
int cobro, billetera=500;

cout<<"Hola bienvenido, nos darias el valor de peso del paquete: "<<endl;
cin>>peso;

if(peso>0 && peso <=5 ){

    int cobro=billetera-5;

    cout>>"Su cobro de 5$ se realizo correctamente su nuevo salido es de: ">>cobro>>endl;


}

else if (peso >=6&& peso<=10 ){
int cobro=billetera-10

 cout>>"Su cobro de 10$ se realizo correctamente su nuevo salido es de: ">>cobro>>endl;


}else if (peso > 10 ){
int cobro=billetera-15

 cout>>"Su cobro de 15$ se realizo correctamente su nuevo salido es de: ">>cobro>>endl;




}else{
    cout<<"Datos incorrecto"<<endl;
}







return 0; 
}

