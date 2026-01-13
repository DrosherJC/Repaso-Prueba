#include <iostream>
#include <sstream>
#include<windows.h>
using namespace std;

string asistencias[]={
    "7:00|Carlos|Programación|1",
    "7:45|María|Matemáticas|1",
    "8:30|Luis|Programación|1",
    "9:15|Ana|Física|1",
    "10:00|Pedro|Matemáticas|1"
};
void obtenerDatos(string registro,string &hora,string &nombre, string &materia, string &asistencia){
    int pos;
    pos = registro.find('|');
    hora = registro.substr(0,pos);
    registro.erase(0,pos+1);

    pos = registro.find('|');
    nombre = registro.substr(0,pos);
    registro.erase(0,pos+1);

    pos = registro.find('|');
    materia = registro.substr(0,pos);
    registro.erase(0,pos+1);

    asistencia = registro;
    
}


void separarRegistro(){
    string hora,nombre,materia,asistencia;
    for (int i = 0; i < 5; i++)
    {
        obtenerDatos(asistencias[i],hora,nombre,materia,asistencia);
        cout<<hora<<" | "<<nombre<<" | "<<materia<<" | "<<asistencia<<endl;
    }
}


void totalAsistencias(){
    string hora,nombre,materia,asistencia;
    int totalAsistencias = 0;
    for (int i = 0; i < 5; i++)
    {
        obtenerDatos(asistencias[i],hora,nombre,materia,asistencia);
        int asistenciaI = stoi(asistencia);
        totalAsistencias+=asistenciaI;
    }
    cout<<"Total de asistencias registradas: "<<totalAsistencias<<endl;
}

void asistenciasPorMateria(){
    string hora,nombre,materia,asistencia;
    int asistenciaProgra = 0,asistenciaMate = 0,asistenciaFisica = 0;
    for (int i = 0; i < 5; i++)
    {
        obtenerDatos(asistencias[i],hora,nombre,materia,asistencia);
        int asistenciaI = stoi(asistencia);
        if (materia == "Programación")
        {
            asistenciaProgra +=asistenciaI;
        }else if (materia == "Matemáticas")
        {
            asistenciaMate +=asistenciaI;
        }else if(materia == "Física"){
            asistenciaFisica +=asistenciaI;
        }
    }
    cout<<"Total de asistencias por materia: "<<endl;
    cout<<"Programación: "<<asistenciaProgra<<endl;
    cout<<"Matemáticas: "<<asistenciaMate<<endl;
    cout<<"Física: "<<asistenciaFisica<<endl;

}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    separarRegistro();
    totalAsistencias();
    asistenciasPorMateria();
    return 0;
}

