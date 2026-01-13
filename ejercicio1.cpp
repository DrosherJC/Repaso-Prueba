#include <iostream>
#include<windows.h>
using namespace std;

struct Rosca{
    int fila;
    int columna;
    bool entregada;
    string cliente;
};

void generarMesas(int FILAS, int COLUMNAS,Rosca mesa[][6]){
    for (int i = 0; i < FILAS; i++)
    {
        for (int j = 0; j < COLUMNAS; j++)
        {
            mesa[i][j].entregada = false;
        }
        cout<<endl;
    }
}

void mesasOcupadas(int FILAS, int COLUMNAS,Rosca mesa[][6]){
    for (int i = 0; i < FILAS; i++)
    {
        for (int j = 0; j < COLUMNAS; j++)
        {
            if(mesa[i][j].entregada){
                cout<<"[X] ";
            }else{
                cout<<"[ ] ";
            }
        }
        cout<<endl;
    }
}

void registrarEntrega(int FILAS, int COLUMNAS,Rosca mesa[][6]){
    int fila, columna;
    do
    {
        cout<<"Ingrese su fila: ";
        cin>>fila;
        cout<<"Ingrese su columna: ";
        cin>>columna;
        cin.ignore();
        fila--;
        columna--;
        if (fila >=FILAS || columna >=COLUMNAS || fila < 0 || columna <0)
        {
            cout<<"Rango inválido"<<endl;
        }
        
    } while (fila >=FILAS || columna >=COLUMNAS || fila < 0 || columna <0);
    if (!mesa[fila][columna].entregada)
    {
        cout<<"Ingrese su nombre: ";
        getline(cin,mesa[fila][columna].cliente);
        mesa[fila][columna].fila=fila;
        mesa[fila][columna].columna=columna;
        mesa[fila][columna].entregada=true;
        cout<<"Entregada exitosamente"<<endl;
    }else{
        cout<<"El espacio ya está ocupado"<<endl;
    }
}

int roscasDisponibles(int FILAS, int COLUMNAS,Rosca mesa[][6]){
    int contador =0;
    for (int i = 0; i < FILAS; i++)
    {
        for (int j = 0; j < COLUMNAS ;j++)
        {
            if (!mesa[i][j].entregada)
            {
                contador ++;
            }
        }
    }
    return contador;
}

void menu(int FILAS, int COLUMNAS,Rosca mesa[][6]){
    int opcion;
    do
    {
        cout<<endl;
        cout<<"==Menú=="<<endl;
        cout<<"1. Registrar Entrega"<<endl;
        cout<<"2. Mostrar Mesas"<<endl;
        cout<<"3. Mostrar Roscas Disponibles"<<endl;
        cout<<"4. Salir"<<endl;
        cout<<"Seleccione una opción: ";
        cin>>opcion;
        cin.ignore();
        switch (opcion)
        {
        case 1:
            registrarEntrega(FILAS,COLUMNAS,mesa);
            break;
        case 2:
            mesasOcupadas(FILAS,COLUMNAS,mesa);
            break;
        case 3:
            cout<<"Total de roscas sin entregar: "<<roscasDisponibles(FILAS,COLUMNAS,mesa)<<endl;
            break;
        case 4:
            cout<<"Muchas gracias por ser parte de nuestro gran evento!\nEsperamos la rosca haya sido de su agrado, regrese pronto!"<<endl;
        default:
            break;
        }
    } while (opcion !=4);
    
}
int main(){
    SetConsoleOutputCP(CP_UTF8);
    const int FILAS = 2;
    const int COLUMNAS =6;
    Rosca mesa[FILAS][COLUMNAS];
    generarMesas(FILAS,COLUMNAS,mesa);
    menu(FILAS,COLUMNAS,mesa);
    return 0;

}