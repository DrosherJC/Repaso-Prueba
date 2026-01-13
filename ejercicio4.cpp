#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;

struct Direccion {
    string callePrincipal;
    string calleSecundaria;
    int numero;
};

struct Beneficiario {
    int codigo;
    string nombre;
    Direccion direccion;
    int roscasRecibidas;
};

/* ================= REGISTRAR ================= */

void registrarBeneficiario(vector<Beneficiario>& b) {
    Beneficiario ben;
    cout << "Codigo: ";
    cin >> ben.codigo;
    cin.ignore();
    cout << "Nombre: ";
    getline(cin, ben.nombre);
    cout << "Calle principal: ";
    getline(cin, ben.direccion.callePrincipal);
    cout << "Calle secundaria: ";
    getline(cin, ben.direccion.calleSecundaria);
    cout << "Numero: ";
    cin >> ben.direccion.numero;
    cout << "Roscas recibidas: ";
    cin >> ben.roscasRecibidas;
    b.push_back(ben);
}

void registrarVoluntario(string voluntarios[4]) {
    cin.ignore();
    for (int i = 0; i < 4; i++) {
        cout << "Voluntario " << i + 1 << ": ";
        getline(cin, voluntarios[i]);
    }
}

void registrarEntregas(int entregas[4][5]) {
    int v, d, c;
    cout << "ID voluntario: ";
    cin >> v;
    cout << "Dia: ";
    cin >> d;
    cout << "Cantidad: ";
    cin >> c;
    v--; d--;

    if (v >= 0 && v < 4 && d >= 0 && d < 5)
        entregas[v][d] += c;
    else
        cout << "Datos invalidos\n";
}

void menuRegistro(vector<Beneficiario>& b, string voluntarios[4], int entregas[4][5]) {
    int op;
    do {
        cout << "\n1. Registrar beneficiario\n2. Registrar voluntario\n3. Registrar entrega\n4. Salir\nOpcion: ";
        cin >> op;
        switch (op) {
            case 1: registrarBeneficiario(b); break;
            case 2: registrarVoluntario(voluntarios); break;
            case 3: registrarEntregas(entregas); break;
        }
    } while (op != 4);
}

/* ================= VISUALIZAR ================= */

void verBeneficiarios(const vector<Beneficiario>& b) {
    for (auto ben : b) {
        cout << ben.codigo << " " << ben.nombre << " "
             << ben.direccion.callePrincipal << " "
             << ben.direccion.calleSecundaria << " "
             << ben.direccion.numero << " "
             << ben.roscasRecibidas << endl;
    }
}

void verVoluntarios(const string voluntarios[4]) {
    for (int i = 0; i < 4; i++)
        cout << i + 1 << ". " << voluntarios[i] << endl;
}

void verEntregas(const string voluntarios[4], int entregas[4][5]) {
    for (int i = 0; i < 4; i++) {
        cout << voluntarios[i] << ": ";
        for (int j = 0; j < 5; j++)
            cout << entregas[i][j] << " ";
        cout << endl;
    }
}

void menuVer(vector<Beneficiario>& b, string voluntarios[4], int entregas[4][5]) {
    int op;
    do {
        cout << "\n1. Ver beneficiarios\n2. Ver voluntarios\n3. Ver entregas\n4. Salir\nOpcion: ";
        cin >> op;
        switch (op) {
            case 1: verBeneficiarios(b); break;
            case 2: verVoluntarios(voluntarios); break;
            case 3: verEntregas(voluntarios, entregas); break;
        }
    } while (op != 4);
}

/* ================= UPDATE ================= */

void actualizarDireccion(vector<Beneficiario>& b) {
    int cod;
    cout << "Codigo beneficiario: ";
    cin >> cod;
    cin.ignore();

    for (auto& ben : b) {
        if (ben.codigo == cod) {
            cout << "Nueva calle principal: ";
            getline(cin, ben.direccion.callePrincipal);
            cout << "Nueva calle secundaria: ";
            getline(cin, ben.direccion.calleSecundaria);
            cout << "Nuevo numero: ";
            cin >> ben.direccion.numero;
            return;
        }
    }
    cout << "No encontrado\n";
}

void actualizarRoscas(vector<Beneficiario>& b) {
    int cod, r;
    cout << "Codigo beneficiario: ";
    cin >> cod;

    for (auto& ben : b) {
        if (ben.codigo == cod) {
            cout << "Nueva cantidad: ";
            cin >> r;
            ben.roscasRecibidas = r;
            return;
        }
    }
    cout << "No encontrado\n";
}

void modificarEntrega(int entregas[4][5]) {
    int v, d, c;
    cout << "Voluntario: ";
    cin >> v;
    cout << "Dia: ";
    cin >> d;
    cout << "Cantidad (+/-): ";
    cin >> c;
    v--; d--;

    if (v >= 0 && v < 4 && d >= 0 && d < 5)
        entregas[v][d] += c;
    else
        cout << "Datos invalidos\n";
}

void menuActualizar(vector<Beneficiario>& b, int entregas[4][5]) {
    int op;
    do {
        cout << "\n1. Actualizar direccion\n2. Actualizar roscas\n3. Modificar entrega\n4. Salir\nOpcion: ";
        cin >> op;
        switch (op) {
            case 1: actualizarDireccion(b); break;
            case 2: actualizarRoscas(b); break;
            case 3: modificarEntrega(entregas); break;
        }
    } while (op != 4);
}

/* ================= DELETE ================= */

void eliminarBeneficiario(vector<Beneficiario>& b) {
    int cod;
    cout << "Codigo: ";
    cin >> cod;

    for (int i = 0; i < b.size(); i++) {
        if (b[i].codigo == cod) {
            b.erase(b.begin() + i);
            cout << "Eliminado\n";
            return;
        }
    }
    cout << "No encontrado\n";
}

void reducirEntrega(int entregas[4][5]) {
    int v, d, c;
    cout << "Voluntario: ";
    cin >> v;
    cout << "Dia: ";
    cin >> d;
    cout << "Cantidad: ";
    cin >> c;
    v--; d--;

    if (v >= 0 && v < 4 && d >= 0 && d < 5 && entregas[v][d] >= c)
        entregas[v][d] -= c;
    else
        cout << "No se puede reducir\n";
}

void menuEliminar(vector<Beneficiario>& b, int entregas[4][5]) {
    int op;
    do {
        cout << "\n1. Eliminar beneficiario\n2. Reducir entrega\n3. Salir\nOpcion: ";
        cin >> op;
        switch (op) {
            case 1: eliminarBeneficiario(b); break;
            case 2: reducirEntrega(entregas); break;
        }
    } while (op != 3);
}

/* ================= CALCULOS ================= */

void calculos(const vector<Beneficiario>& b, const string voluntarios[4], int entregas[4][5]) {
    int totalGeneral = 0, mayor = 0, idx = 0;

    for (int i = 0; i < 4; i++) {
        int total = 0;
        for (int j = 0; j < 5; j++)
            total += entregas[i][j];

        cout << voluntarios[i] << ": " << total << endl;
        totalGeneral += total;

        if (total > mayor) {
            mayor = total;
            idx = i;
        }
    }

    int suma = 0;
    for (auto ben : b)
        suma += ben.roscasRecibidas;

    if (!b.empty())
        cout << "Promedio beneficiarios: " << suma / b.size() << endl;

    cout << "Total general: " << totalGeneral << endl;
    cout << "Mayor entrega: " << voluntarios[idx] << endl;
}

/* ================= MENU PRINCIPAL ================= */

void menuPrincipal(vector<Beneficiario>& b, string voluntarios[4], int entregas[4][5]) {
    int op;
    do {
        cout << "\n== CRUD COMPLETO ==\n";
        cout << "1. Registrar\n2. Visualizar\n3. Actualizar\n4. Eliminar\n5. Calculos\n6. Salir\nOpcion: ";
        cin >> op;

        switch (op) {
            case 1: menuRegistro(b, voluntarios, entregas); break;
            case 2: menuVer(b, voluntarios, entregas); break;
            case 3: menuActualizar(b, entregas); break;
            case 4: menuEliminar(b, entregas); break;
            case 5: calculos(b, voluntarios, entregas); break;
        }
    } while (op != 6);
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    vector<Beneficiario> beneficiarios;
    string voluntarios[4];
    int entregas[4][5] = {0};

    menuPrincipal(beneficiarios, voluntarios, entregas);
    return 0;
}
