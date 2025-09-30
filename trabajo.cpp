#include <iostream>
#include <string>
using namespace std;

const int DIAS = 7;
const int HORAS = 6;

string Semana(int item) {
    switch (item) {
    case 0: return "Lunes";
    case 1: return "Martes";
    case 2: return "Miercoles";
    case 3: return "Jueves";
    case 4: return "Viernes";
    case 5: return "Sabado";
    case 6: return "Domingo";
    default: return "Numero invalido";
    
    }
}

void MostarMenu() {
    cout << "\n================";
    cout << "\n      MENU      ";
    cout << "\n================\n";
   
    cout << "1. Registrar cursos\n";
    
    cout << "2. Lista de horario completo\n";
    

    cout << "3. Mostrar clases de un dia\n";
   
    cout << "4. Contar horas de un curso\n";

    cout << "5. Salir....\n";

    cout << "Sleccionar una opcion: \n";
  
}
void RegistrarCurso(string horario[DIAS][HORAS]) {
    
    for (int d = 0; d < DIAS; d++) {
    
        for (int h = 0; h < HORAS; h++) {
        
            cout << "Dia " << d << ", Hora " << h << ": ";
            
            cin >> horario[d][h];
        }
    }
}


void ListarHorario(string horario[DIAS][HORAS]) {
    for (int d = 0; d < DIAS; d++) {

        cout << Semana(d) << ": ";

        for (int h = 0; h < HORAS; h++) {
            cout << horario[d][h]<<" ";
        }
        cout << endl;
    }

}

void MostrarDia(string horario[DIAS][HORAS], int dia) {
    if (dia < 0 || dia >= DIAS) {
        cout << "Dia invalido";
        return;
    }
    cout << Semana(dia)<< " : ";

    for (int h = 0; h < HORAS; h++) {
        cout << horario[dia][h]<<" ";
    }
    cout << endl;   
}


int ContarCurso(string horario[DIAS][HORAS],string curso) {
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
    int opcion;
    int dia;
    string curso;
    int horas;

    do {
        MostarMenu();
        cin >> opcion;

        switch (opcion) {

        case 1:
            RegistrarCurso(horario);

            break;
        case 2:
            ListarHorario(horario);

            break;
        case 3:
            cout << "Ingrese el numero de dia (0 :Lunes ...... 6: Domingo): ";

            cin >> dia;

            MostrarDia(horario, dia);

            break;
        case 4:
            cout << "Ingrese el nombre del curso: ";
            
            cin >> curso;
            
            horas = ContarCurso(horario, curso);
            
            cout << "El curso " << curso << " tiene " << horas << " horas en la semana.\n";

            break;
        case 5:
            cout << "Saliendo del programa......\n";

            break;
        default:
            cout << "! Opcion Ivalida !\n";
        }

    } while (opcion != 5);

    return 0;
}