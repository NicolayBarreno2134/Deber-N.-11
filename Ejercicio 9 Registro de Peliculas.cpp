#include <iostream>
#include<string>
#include<vector>
using namespace std;
struct Pelicula {
	int id;
	string titulo;
	string director;
	bool enCartelera;
};
void registrar(vector<Pelicula> &peli) {
    Pelicula datospeli;
    cout<<"Ingrese id de la pelicula: "; 
	cin>>datospeli.id;
    cin.ignore();
    cout<<"Ingrese el Titulo de la Pelicula: "; 
	getline(cin, datospeli.titulo);
    cout<<"Ingrese el Director de la pelicula: "; 
	getline(cin, datospeli.director);
    cout<<"Esta en Cartelera (1 si es Si o 0 si es No): ";
    cin>>datospeli.enCartelera;
    peli.push_back(datospeli); 
}

void listado(const vector<Pelicula> &peli){
    for(int i=0;i<peli.size();i++){
        cout<<peli[i].id<<" | "<<peli[i].titulo<< " | "<<peli[i].director<<" | "<<(peli[i].enCartelera?"Esta en Cartelera":"No esta en Cartelera")<<endl;
    }
}

void buscar(const vector<Pelicula> &peli){
    int buscador;
	cout<<"Ingrese el id a buscar: ";
	cin>>buscador;
    for(int i=0;i<peli.size();i++){
        if (peli[i].id==buscador){
            cout<<peli[i].titulo<<" | "<<peli[i].director<<" | "<<(peli[i].enCartelera?"Esta en cartelera":"No esta en Cartelera")<<endl;
            return;
        }
    }
    cout<<"Pelicula no encontrada\n";
}
void estado(vector<Pelicula> &peli){
    int buscador; 
	cout<<"Ingrese el id a buscar: "; 
	cin>>buscador;
    for(int i=0;i<peli.size();i++) {
        if (peli[i].id==buscador){
            peli[i].enCartelera=!peli[i].enCartelera;
            cout<<"Estado de la pelicula actualizado\n";
            return;
        }
    }
    cout<<"Pelicula no encontrada\n";
}

void eliminar(vector<Pelicula> &peli){
    int buscador; 
	cout<<"Ingrese el id a buscar: "; 
	cin>>buscador;
    for(int i=0;i<peli.size();i++){
        if (peli[i].id==buscador){
            peli.erase(peli.begin()+i);
            cout<<"La pelicula a sido eliminada\n";
            return;
        }
    }
    cout<<"Pelicula no encontrada\n";
}

vector<Pelicula> filtrar(const vector<Pelicula> &peli){
    vector<Pelicula>pelicula;
    int est;
    cout<<"Filtrar (1 si esta en cartelera, 0 no esta en cartelera): ";
    cin>>est;
    for (int i=0;i<peli.size();i++){
        if (peli[i].enCartelera==est)
            pelicula.push_back(peli[i]);
    }
    return pelicula;
}

int main(){
	    vector<Pelicula>peliculas;
	    int opcion;
	    do {
	    	cout<<"\n===Peliculas en Estreno===\n";
	        cout<<"\n1.Registrar Pelicula\n2.Listar Pelicula\n3.Buscar Pelicula\n4.Cambiar estado de la pelicula\n5.Eliminar Pelicula\n6.Filtrar Pelicula\n0.Salir del Sistema";
	        cout<<"\nIngrese una opcion: ";
	        cin>>opcion;
	        if (opcion==1){
				registrar(peliculas);
	        }
	        else if(opcion==2){
				listado(peliculas);
	        }
	        else if(opcion==3){
				buscar(peliculas);
	        }
	        else if(opcion==4) {
				estado(peliculas);
	        }
	        else if(opcion==5) {
				eliminar(peliculas);
	        }
	        else if(opcion==6){
	            vector<Pelicula>filtrado=filtrar(peliculas);
	            listado(filtrado);
	        }
	    }while(opcion!=0);
	    return 0;
}
