#include <iostream>
#include <sstream>
#include<windows.h>
using namespace std;
string entregas[] = {
    "8:30//Ana//Rosca Tradicional//3//8.50",
    "8:50//Luis//Rosca Chocolate//2//10.00",
    "9:10//Ana//Rosca Rellena//1//12.75",
    "9:30//Pedro//Rosca Tradicional//4//8.50",
    "9:50//Luis//Rosca Mini//6//4.00",
    "10:10//Ana//Rosca Chocolate//2//10.00",
    "10:30//Pedro//Rosca Rellena//1//12.75",
    "10:50//Luis//Rosca Tradicional//3//8.50"
};

void obtenerDatos(){
    
}

void subtotalEntrega(){
    string hora,nombre,tipo,cantidadStr,precioStr;
    for (int i = 0; i < 8; i++)
    {
        string registro = entregas[i];
        stringstream ss(registro);
        getline(ss,hora,'/');
        ss.ignore(1);
        getline(ss,nombre,'/');
        ss.ignore(1);
        getline(ss,tipo,'/');
        ss.ignore(1);
        getline(ss,cantidadStr,'/');
        ss.ignore(1);
        getline(ss,precioStr);
        int cantidad = stoi(cantidadStr);
        float precio = stof(precioStr);
        float subtotal = cantidad*precio;
        cout<<hora<<" | "<<nombre<<" | "<<tipo<<" | Subtotal: $"<<subtotal<<endl;
    }
}

void totalRecaudado(){
    string basura, precioStr, cantidadStr;
    float totalRecaudado=0.0;
    for (int i = 0; i < 8; i++)
    {
        string registro = entregas[i];
        stringstream ss (registro);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,cantidadStr,'/');
        ss.ignore(1);
        getline(ss,precioStr);
        int cantidad = stoi(cantidadStr);
        float precio = stof(precioStr);
        float subtotal = cantidad*precio;
        totalRecaudado +=subtotal; 
    }
    cout<<"Total recaudado: $"<<totalRecaudado;
}

void totalEncargado(){
    float facturadoAna = 0,facturadoLuis = 0,facturadoPedro = 0;
    string nombre,basura,cantidadStr,precioStr;
    for (int i = 0; i < 8; i++)
    {
        string registro = entregas[i];
        stringstream ss (registro);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,nombre,'/');
        ss.ignore(1);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,cantidadStr,'/');
        ss.ignore(1);
        getline(ss,precioStr);
        int cantidad = stoi(cantidadStr);
        float precio = stof(precioStr);
        float subtotal = cantidad*precio;
        if (nombre =="Ana")
        {
            facturadoAna +=subtotal;
        }else if(nombre == "Pedro"){
            facturadoPedro+=subtotal;
        }else{
            facturadoLuis +=subtotal;
        }
    }
    cout<<"Ana: $"<<facturadoAna<<endl;
    cout<<"Pedro: $"<<facturadoPedro<<endl;
    cout<<"Luis: $"<<facturadoLuis<<endl;
}

void horaMayorMonto(){
    string hora,basura,cantidadStr,precioStr,horaMax;
    float monto=0;
    for (int i = 0; i < 8; i++)
    {
        string registro = entregas[i];
        stringstream ss (registro);
        getline(ss,hora,'/');
        ss.ignore(1);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,basura,'/');
        ss.ignore(1);
        getline(ss,cantidadStr,'/');
        ss.ignore(1);
        getline(ss,precioStr);
        int cantidad = stoi(cantidadStr);
        float precio = stof(precioStr);
        float subtotal = cantidad*precio;
        if (subtotal>monto)
        {
            monto = subtotal;
            horaMax = hora;
        }
    }
    cout<<"La mayor entrega se realizó a las "<<horaMax<<" con un monto de $"<<monto;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    subtotalEntrega();
    totalEncargado();
    horaMayorMonto();
    return 0;
}
