#include <iostream>
#include <limits>    
#include <iomanip> 
#include "tabla.h"
#include "matriz.h"

using namespace std;




class Menu {
    
public:
    char opcion;
    void MostrarMenu () {
        cout<<"===Menu==="<<endl;
        cout<<"a) Tamanio y rangos de los Tipos de Dato Primitivos"<<endl;
        cout<<"b) Ejemplo de uso de Tipo de dato Estructurado"<<endl;
        cout<<"c) Salir"<<endl;
    }

    void EjecutarMenu () {
        int n;
        do{
            MostrarMenu();
            cin>>opcion;
            switch (opcion)
            {
            case 'a':
                
                TipoDato::rellenarTipoDato();
                break;

            case 'b':{
                do{
                    cout<<"Ingrese la dimension de la matriz (entre 3 y 10)\n"<<endl;
                    cin>>n;
                    if(n<3 || n>10){
                        cout<<"Tamanio de la matriz invalido\n"<<endl;
                    }
                }while(n<3 || n>10);

                Matriz A(n);
                Matriz B(n);
                Matriz C(n);
                Matriz D(n);
                
                cout<<"================Matriz A================\n"<<endl;
                A.Rellenado();
                A.MostrarM();

                cout<<"================Matriz B================\n"<<endl;
                B.Rellenado();
                B.MostrarM();

                cout<<"================Suma de A + B================\n"<<endl;
                C = Matriz::sum(A,B);
                C.MostrarM();

                cout<<"================Multiplicacion de A x B================\n"<<endl;
                D = Matriz::multi(A,B);
                D.MostrarM();

                break;
            }
            default:
                cout<<"Tipo de dato no valido, seleccione una de las opciones de Menu"<<endl;
                break;
            }
        }while(opcion != 'c');
    }
};


int main(){
    Menu menu;
    menu.EjecutarMenu();
    return 0;
}