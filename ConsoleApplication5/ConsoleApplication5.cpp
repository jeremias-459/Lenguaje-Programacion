#include <iostream>
#include<string>
#include <iomanip>

using namespace std;

const int DIAS = 6;
const int HORAS = 6;

string nombresDias[DIAS] = { "Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado" };

string horas[HORAS] = { "08:00-09:00", "09:00-10:00", "10:00-11:00", "11:00-12:00", "14:00-15:00", "15:00-16:00" };



void Mostrar_calendario(string horario[DIAS][HORAS]) {

    cout << "\n========= CALEB CALENDAR =========\n\n";

    cout << setw(10) << left << "Dia/Hora";

    for (int h = 0; h < HORAS; h++) {

        cout << setw(15) << horas[h];
    }

    cout << "\n";

    for (int d = 0; d < DIAS; d++) {

        cout << setw(10) << left << nombresDias[d];

        for (int h = 0; h < HORAS; h++) {

            cout << setw(15) << horario[d][h];

        }

        cout << "\n";
    }
}


void MostrarMenu() {

    cout << "\n================";
    cout << "\n      MENU   ";
    cout << "\n================\n";

    cout << "1. Registrar cursos\n";

    cout << "2. Lista de horario completo\n";

    cout << "3. Mostrar clases de un dia\n";

    cout << "4. Contar horas de un curso\n";

    cout << "5. Mostrar calendario\n";

    cout << "6. Salir....\n";

    cout << endl;

    cout << "Seleccionar una opcion: ";
}



void RegistrarCurso(string horario[DIAS][HORAS]) {

    cin.ignore();

    for (int d = 0; d < DIAS; d++) {

        cout << "\n--- " << nombresDias[d] << " ---\n";

        for (int h = 0; h < HORAS; h++) {

            cout << horas[h] << " -> ";

            getline(cin, horario[d][h]);

        }
    }
}

void ListarHorario(string horario[DIAS][HORAS]) {

    for (int d = 0; d < DIAS; d++) {

        cout << "\n" << nombresDias[d] << ":\n";

        for (int h = 0; h < HORAS; h++) {

            cout << horas[h] << " -> " << horario[d][h] << endl;

        }
    }
}

void MostrarDia(string horario[DIAS][HORAS], int dia) {

    if (dia < 0 || dia >= DIAS) {

        cout << "Dia invalido\n";

        return;

    }

    cout << "\nHorario de " << nombresDias[dia] << ":\n";

    for (int h = 0; h < HORAS; h++) {

        cout << horas[h] << " -> " << horario[dia][h] << endl;
    }
}

int ContarCurso(string horario[DIAS][HORAS], string curso) {

    int contador;

    contador = 0;


    for (int d = 0; d < DIAS; d++) {

        for (int h = 0; h < HORAS; h++) {

            if (horario[d][h] == curso) {

                contador++;

            }
        }
    }

    return contador;

}




int main() {

    string horario[DIAS][HORAS];

    string opcion;

    int dia;

    string curso;

    int horasCurso;



    for (int d = 0; d < DIAS; d++) {


        for (int h = 0; h < HORAS; h++) {

            horario[d][h] = " ";

        }
    }


    Mostrar_calendario(horario);


    system("PAUSE");

    do {

        MostrarMenu();

        cin >> opcion;

        if (opcion == "1") {

            RegistrarCurso(horario);

        }

        else if (opcion == "2") {

            ListarHorario(horario);
        }
        else if (opcion == "3") {

            cout << "Ingrese el numero de dia (1: Lunes ... 6: Sábado): ";

            cin >> dia;

            MostrarDia(horario, dia - 1);
        }
        else if (opcion == "4") {

            cout << "Ingrese el nombre del curso: ";

            cin >> curso;

            horasCurso = ContarCurso(horario, curso);

            cout << "El curso " << curso << " tiene " << horasCurso << " horas en la semana.\n";
        }

        else if (opcion == "5") {

            Mostrar_calendario(horario);

        }


        else if (opcion == "6") {

            cout << "Saliendo.......";
            break;
        }

        else {

            cout << "! Opcion Invalida !\n";
        }

    } while (opcion != "7");

    return 0;


}