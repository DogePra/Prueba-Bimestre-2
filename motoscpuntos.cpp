#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Motos {
    string placa;
    string propietario;
    int puntos;
};
int totall = 0;
int main() {
    vector<Motos> motoss;
    int opcion;

    do {
        cout<<"====== MENU ========\n";
        cout<<"1. Registro\n";
        cout<<"2. Mostrar datos de los competidores\n";
        cout<<"3. Mayor puntuacion\n";
        cout<<"4. Minima puntuacion\n";
        cout<<"5. Suma de todos los competidores\n";
        cout<<"6. Salir\n";
        cout<<"Ingrese una opcion: ";
        cin >> opcion;

        switch (opcion) {

            case 1:{
                Motos a;
                cout<<"Ingrese la placa: ";
                cin>>a.placa;
                cout<<"Ingrese el propietario: ";
                cin>>a.propietario;
                cout<<"Ingrese los puntos obtenidos: ";
                cin>>a.puntos;
                motoss.push_back(a);
                cout<<"Registro exitoso\n";
                break;
            }

            case 2:{
                if (motoss.empty()) {
                cout << "No hay competidores registrados\n";
                } else {
                for (int i = 0; i < motoss.size(); i++) {
                cout<<"Competidor " <<i + 1 <<endl;
                cout<<"Placa: "<< motoss[i].placa <<endl;
                cout<<"Propietario: "<<motoss[i].propietario<<endl;
                cout<<"Puntos: "<<motoss[i].puntos<<endl;
                    }
                }
            break;
            }

            case 3:{
            if (motoss.empty()) {
            cout << "No hay datos\n";
                } else {
                int mayor=motoss[0].puntos;
                for (int i=1;i<motoss.size(); i++) {
                if (motoss[i].puntos>mayor) {
                mayor = motoss[i].puntos;
                    }
                }
            cout<<"La mayor puntuacion es: "<<mayor<<endl;
                }
                break;
            }

            case 4:{
                if (motoss.empty()) {
                    cout << "No hay datos\n";
                } else {
                int menor =motoss[0].puntos;
                for (int i = 1;i<motoss.size(); i++) {
                if (motoss[i].puntos< menor) {
                menor=motoss[i].puntos;
                    }
                    }
                    cout<< "La menor puntuacion es: "<<menor<<endl;
                }
                break;
            }
            case 5:{ cout<<"La suma de las puntuaciones es de: \n";
            for(int i=0;i<motoss.size();i++){
				totall += motoss[i].puntos;
				
					
			}
				cout<<"La suma de los puntos es de: "<<totall;
			}
			break;

            case 6:
            cout<<"Saliendo del programa.\n";
            break;

            default:
            cout<<"Opcion incorrecta\n";
        }

    } while (opcion != 6);

    return 0;
}
