#include <iostream>
using namespace std;

struct Vehiculo{
	string marca;
	string modelo;
	int anio;
};

//Funcion de datos de vehiculo
void datosVehiculo(int Tam, Vehiculo transporte[] ){
	for (int i=0; i<Tam;i++){
		cout<<"Vehiculo "<<i+1<<endl;
		cout<<"Ingrese la marca del Vehiculo: ";
		cin>>transporte[i].marca;
		cout<<"Ingrese el modelo de vehiculo: ";
		cin>>transporte[i].modelo;
		cout<<"Ingrese el anio del veichulo: ";
		cin>>transporte[i].anio;
	}
}

//Funcion del vehiculo mas reciente
Vehiculo vehiculoReciente(int Tam, Vehiculo transporte[]){
	Vehiculo reciente= transporte[0];
	for(int i=0; i<Tam;i++){
		if(transporte[i].anio>reciente.anio){
			reciente=transporte[i];
		}
	}
	return reciente;
}
int main(){
	const int Tam=5;
	Vehiculo transporte[Tam];
	datosVehiculo(Tam, transporte);
	Vehiculo nuevo= vehiculoReciente(Tam, transporte);
	cout<<"===Vehiculo mas reciente=="<<endl;
	cout<<"Marca: "<<nuevo.marca<<endl;
	cout<<"Modelo: "<<nuevo.modelo<<endl;
	cout<<"Anio: "<<nuevo.anio<<endl;
	return 0;
}
