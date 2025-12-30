#include<iostream>
#include<string>
#include<vector>
using namespace std;
struct Jugador {
    int id;
    string nombre;
    string posicion;
    int edad;
};
struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores;
};

void registroEquipo(vector<Equipo> &equipos){
	Equipo datosEquipo;
	cout<<"Ingrese el id del Equipo: ";
	cin>> datosEquipo.id;
	cin.ignore();
	cout<<"Ingrese el nombre del Equipo: ";
	getline(cin, datosEquipo.nombre);
	cout<<"Ingrese el nombre del entrenador: ";
	getline(cin, datosEquipo.entrenador);
	equipos.push_back(datosEquipo);
}

void agregarJugadores(vector<Equipo> &equipos){
    int idEquipo;
    cout<<"Ingrese el Id del equipo: ";
    cin>>idEquipo;

    for(int i=0;i<equipos.size();i++){
        if(equipos[i].id==idEquipo){
            Jugador datosJugador;
            cout<<"Ingrese el id del Jugador: ";
            cin>>datosJugador.id;
            cin.ignore();
            cout<<"Ingrese el nombre del Jugador: ";
            getline(cin, datosJugador.nombre);
            cout<<"Ingrese la posicion del Jugador: ";
            getline(cin, datosJugador.posicion);
            cout<<"Ingrese la Edad del Jugador: ";
            cin>>datosJugador.edad;
            equipos[i].jugadores.push_back(datosJugador);
            return;
        }
    }
    cout<<"Equipo no encontrado\n";
}

void listado(const vector<Equipo> &equipos){
	for(int i=0; i<equipos.size();i++){
		cout<<equipos[i].id<<" | "<<equipos[i].nombre<<" | "<<equipos[i].entrenador<<endl;
		for(int j=0;j<equipos[i].jugadores.size();j++){
			cout<<" "<<equipos[i].jugadores[j].id<<" - "<<equipos[i].jugadores[j].nombre<<" ("<<equipos[i].jugadores[j].posicion<<")\n ";
		}
	}
}
void buscarEquipo(const vector<Equipo> &equipos){
	int buscador;
	cout<<"Ingresar id del equipo a buscar: ";
	cin>>buscador;
	for(int i=0;i<equipos.size();i++){
		if(equipos[i].id==buscador){
			cout<<equipos[i].id<<" | "<<equipos[i].nombre<<" | "<<equipos[i].entrenador<<endl;
				for(int j=0;j<equipos[i].jugadores.size();j++){
					cout<<" "<<equipos[i].jugadores[j].id<<" - "<<equipos[i].jugadores[j].nombre<<" ("<<equipos[i].jugadores[j].posicion<<")\n ";
				}return;
		}
	}
	cout<<"Equipo buscado no encontrado"<<endl;
}
void eliminarJugador(vector<Equipo> &equipos){
	int buscadorJugador;
	cout<<"Ingrese el id del Jugador: ";
	cin>>buscadorJugador;
	for(int i=0;i<equipos.size();i++){
		for(int j=0;j<equipos[i].jugadores.size();j++){
			if(equipos[i].jugadores[j].id==buscadorJugador){
				equipos[i].jugadores.erase(equipos[i].jugadores.begin()+j);
				cout<<"El jugador a sido Eliminado";
				return;
			}	
		}
	}
	cout<<"El jugador buscado no fue encontrado";
}
vector<Equipo> filtrarEntrenador(const vector<Equipo> &equipos){
    string entrenador;
    cin.ignore();
    cout << "Ingrese el nombre del entrenador: ";
    getline(cin, entrenador);
    vector<Equipo> entren;
    for (int i=0;i<equipos.size();i++) {
        if (equipos[i].entrenador== entrenador)
            entren.push_back(equipos[i]);
    }
    return entren; // Retorna equipos filtrados
}
void eliminarEquipo(vector<Equipo> &equipos){
	int buscador;
	cout<<"Ingrese el id del Equipo a Eliminar: ";
	cin>>buscador;
	for(int i=0;i<equipos.size();i++){
		if(equipos[i].id==buscador){
			equipos.erase(equipos.begin()+i);
			cout<<"El Equipo a sido eliminado";
			return;
		}
	}
	cout<<"El equipo no se a encontrado"<<endl;
}
int main(){
	vector<Equipo> equipos;
	int opcion;
	do{
		cout<<"===SISTEMA DE EQUIPOS Y JUGADORES==="<<endl;
		cout<<"\n1.Registrar Equipos\n2.Agregar Jugadores\n3.Listar Equipos con sus jugadores\n4.Buscar Equipos y mostrar jugadores"<<endl;
		cout<<"\n5.Eliminar Jugadores\n6.Filtrar Entrenadores\n7.Eliminacion Total del equipo"<<endl;
		cout<<"Ingrese una opcion: ";
		cin>>opcion;
		if(opcion==1){
			registroEquipo(equipos);
		}
		else if(opcion==2){
			agregarJugadores(equipos);
		}
		else if(opcion==3){
			listado(equipos);
		}
		else if(opcion==4){
			buscarEquipo(equipos);
		}
		else if(opcion==5){
			eliminarJugador(equipos);
		}
		else if(opcion==6){
			vector<Equipo> filtrados= filtrarEntrenador(equipos);
			listado(filtrados);
		}else if(opcion==7){
			eliminarEquipo(equipos);
		}
	}while(opcion!=0);
		cout<<"Gracias por usar este sistema"<<endl;
	}
