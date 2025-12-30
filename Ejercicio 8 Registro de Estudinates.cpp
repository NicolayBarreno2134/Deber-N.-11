#include <iostream>
#include<string>
#include<vector>
using namespace std;
struct Estudiantes{
	int id;
	string nombre;
	string carrera;
	float promedio;
};
void registro(vector<Estudiantes> &est){
	Estudiantes estud;
	cout<<"ID: ";
	cin>>estud.id;
	cout<<"Ingrese nombre y apellido del estudiante: ";
	cin.ignore();
	getline(cin, estud.nombre);
	cout<<"Ingrese Carrera del Estudiante: ";
	getline(cin,estud.carrera);
	cout<<"Ingrese promedio del estudiante: ";
	cin>>estud.promedio;
	est.push_back(estud);
	cout<<"Estudiante Registrado"<<endl;
}

void listado(const vector<Estudiantes> &est){
	for(int i=0;i<est.size();i++){
		cout<<est[i].id<<" | "<<est[i].nombre<<" | "<<est[i].carrera<<" | "<<est[i].promedio<<endl; 
	}
}
void buscar(vector<Estudiantes> &est){
	int buscador;
	cout<<"Ingrese el id del estudinate a buscar:";
	cin>>buscador;
	for(int i=0;i<est.size();i++){
		if(est[i].id==buscador){
			cout<<est[i].id<<" | "<<est[i].nombre<<" | "<<est[i].carrera<<" | "<<est[i].promedio<<endl;
			return;
		}
	}
	cout<<"Estudiante no encontrado"<<endl;
}
void actualizar(vector<Estudiantes> &est){
	int buscador;
	cout<<"Ingrese el id del estudiante a actualizar: ";
	cin>>buscador;
	for(int i=0;i<est.size();i++){
		if(est[i].id==buscador){
			cin.ignore();
				cout<<"ID: ";
				cin>>est[i].id;
				cout<<"Ingrese nombre y apellido del estudiante: ";
				cin.ignore();
				getline(cin, est[i].nombre);
				cout<<"Ingrese Carrera del Estudiante: ";
				getline(cin,est[i].carrera);
				cout<<"Ingrese promedio del estudiante: ";
				cin>>est[i].promedio;
				cout<<"Estudiante actualizado"<<endl;
				return;
		}
	}
	cout<<"Estudiante no encontrado"<<endl;
}
void eliminar(vector<Estudiantes> &est){
    int buscador;
    cout<<"Ingrese el id del estudiante a eliminar: ";
    cin>>buscador;

    for(int i=0;i<est.size();i++){
        if(est[i].id == buscador){
            est.erase(est.begin()+i);
            cout<<"Estudiante eliminado con exito"<<endl;
            return;
        }
    }
    cout<<"Estudiante no encontrado"<<endl;
}

vector<Estudiantes> aprobados(const vector<Estudiantes> &est){
	vector<Estudiantes> aprob;
	for (int i=0;i<est.size();i++){
		if(est[i].promedio >=14){
			aprob.push_back(est[i]);
		}
	}
	return aprob;
}
int main(){
		vector <Estudiantes> estudiantes;
		int opcion;
		do{
			cout<<"\n===Registro de Estudiantes===\n";
			cout<<"1.Registrar Estudiante\n2.Listar Estudiantes\n3.Buscar Estudiantes\n4.Actualizar Estudiantes\n5.Eliminar Estudinates\n6.Ver estudiantes Aprobados\n0.Salir del Sistema";
			cout<<"\nIngrese la accion a realizar: ";
			cin>>opcion;
			if(opcion==1){
				registro(estudiantes);
			}
			else if(opcion==2){
				listado(estudiantes);
			}
			else if(opcion==3){
				buscar(estudiantes);
			}
			else if(opcion==4){
				actualizar(estudiantes);
			}
			else if(opcion==5){
				eliminar(estudiantes);
			}
			else if(opcion==6){
				vector<Estudiantes> apro=aprobados(estudiantes);
				listado(apro);
			}
		}while(opcion!=0);
		cout<<"Gracias por usar este sistema"<<endl;
		return 0;
}
