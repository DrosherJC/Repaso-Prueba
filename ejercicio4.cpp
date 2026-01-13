#include <iostream>
#include <vector>
#include<windows.h>
using namespace std;

struct Direccion
{
    string callePrincipal;
    string calleSecundaria;
    int numero;
};

struct Beneficiario
{
    int codigo;
    string nombre;
    Direccion direccion;
    int roscasRecibidas;
};

void registrarBeneficiario(vector <Beneficiario> &b){
    Beneficiario ben;
    Direccion dir;
    cout<<"Ingrese el código del benefifiario: ";
    cin>>ben.codigo;
    cin.ignore();
    cout<<"Ingrese el nombre del beneficiario: ";
    getline(cin,ben.nombre);
    cout<<"Ingrese la dirección del beneficiario. "<<endl;
    cout<<"Calle Principal: ";
    getline(cin,ben.direccion.callePrincipal);
    cout<<"Calle Secundaria: ";
    getline(cin,ben.direccion.calleSecundaria);
    cout<<"Número: ";
    cin>>ben.direccion.numero;
    cout<<"Cantidad de Roscas Recibidas: ";
    cin>>ben.roscasRecibidas;

    b.push_back(ben);
}

void registrarVoluntario(string voluntarios[4]){
    for (int i = 0; i < 4; i++)
    {
        cout<<"Ingrese el nombre del voluntario "<<i+1<<": ";
        getline(cin,voluntarios[i]);
    }
}

void registrarEntregas(int entregas[4][5]){
    int voluntario, dia,cantidad;
    cout<<"Ingrese el ID del voluntario: ";
    cin>>voluntario;
    voluntario--;
    cout<<"Ingrese el día: ";
    cin>>dia;
    dia--;
    cout<<"Ingrese la cantidad de roscas entregadas: ";
    cin>>cantidad;
    if (voluntario>=4||voluntario<0||dia<0||dia>=5)
    {
        cout<<"\nRango no válido\n";
    }else{
        entregas[voluntario][dia]+=cantidad;
    }
}

void menuRegistro( vector <Beneficiario> &b,string voluntarios[4],int entregas[4][5]){
    int  opcion;
    do
    {
        cout<<"1. Registrar Beneficiario"<<endl;
        cout<<"2. Registrar Voluntario"<<endl;
        cout<<"3. Registrar Rosca Entregada"<<endl;
        cout<<"4. Salir"<<endl;
        cout<<"Seleccione una opción: ";
        cin>>opcion;
        cin.ignore();
        switch (opcion)
        {
        case 1:
            registrarBeneficiario(b);
            break;
        case 2:
            registrarVoluntario(voluntarios);
            break;
        case 3:
            registrarEntregas(entregas);
            break;
        default:
            cout<<"Seleccione una opción válida!\n";
            break;
        }
    } while (opcion !=4);
}

void beneficiariosRegistrados(const vector <Beneficiario> &b){
    for (auto &&beneficiario : b)
    {
        cout<<beneficiario.codigo<<endl;
        cout<<beneficiario.nombre<<endl;
        cout<<beneficiario.direccion.callePrincipal<<endl;
        cout<<beneficiario.direccion.calleSecundaria<<endl;
        cout<<beneficiario.direccion.numero<<endl;
        cout<<beneficiario.roscasRecibidas<<endl;
        cout<<endl;
    }
}

void verVoluntarios(const string voluntarios[4]){
    for (int i = 0; i < 4; i++)
    {
        cout<<voluntarios[i]<<endl;
    }
}

void mostrarMatriz(const string voluntarios[4],const int entregas[4][5]){
    for (int i = 0; i < 4; i++)
    {
        cout<<voluntarios[i]<<": ";
        for (int j = 0; j < 5; j++)
        {
            cout<<entregas[i][j]<<" ";
        }
        cout<<endl;
    }
}

void beneficiariosXRoscas(const vector <Beneficiario> &b){
    for (auto &&beneficiario : b)
    {
        if (beneficiario.roscasRecibidas>5)
        {
            cout<<beneficiario.codigo<<endl;
            cout<<beneficiario.nombre<<endl;
            cout<<beneficiario.direccion.callePrincipal<<endl;
            cout<<beneficiario.direccion.calleSecundaria<<endl;
            cout<<beneficiario.direccion.numero<<endl;
            cout<<beneficiario.roscasRecibidas<<endl;
            cout<<endl;
        }
    }    
}

void menuVer( vector <Beneficiario> &b,string voluntarios[4],int entregas[4][5]){
int  opcion;
    do
    {
        cout<<"1. Ver Beneficiarios"<<endl;
        cout<<"2. Ver Voluntarios"<<endl;
        cout<<"3. Ver Entregas"<<endl;
        cout<<"4. Buscar Beneficiario beneficiado"<<endl;
        cout<<"5. Salir"<<endl;
        cout<<"Seleccione una opción: ";
        cin>>opcion;
        cin.ignore();
        switch (opcion)
        {
        case 1:
            beneficiariosRegistrados(b);
            break;
        case 2:
            verVoluntarios(voluntarios);
            break;
        case 3:
            mostrarMatriz(voluntarios,entregas);
            break;
        case 4:
            beneficiariosXRoscas(b);
        default:
            cout<<"Seleccione una opción válida!\n";
            break;
        }
    } while (opcion !=5);
}

void menuPrincipal( vector <Beneficiario> &b,string voluntarios[4],int entregas[4][5]){
    int opcion;
    do
    {
        cout<<"\n==CRUD completo=="<<endl;
        cout<<"1. Registrar"<<endl;
        cout<<"2. Vizualizar"<<endl;
        cout<<"3. Actualizar"<<endl;
        cout<<"4. Eliminar"<<endl;
        cout<<"5. Salir"<<endl;
        cout<<"Seleccione una opción: ";
        cin>>opcion;
        switch (opcion)
        {
        case 1:
            menuRegistro(b,voluntarios,entregas);
            break;
        case 2:
            menuVer(b,voluntarios,entregas);
            break;
        default:
            break;
        }
    } while (opcion !=5);


}
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    vector <Beneficiario> b;
    string voluntarios[4];
    int entregas[4][5]={0};
    menuPrincipal(b,voluntarios,entregas);
    return 0;
}




