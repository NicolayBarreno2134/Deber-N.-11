#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct PocionMagica{
	string nombre;
	vector<string> ingredientes;
	int tiempo;
	string efecto; 
};
void cargarPociones(vector<PocionMagica>& pocion){
	PocionMagica numero1;
	numero1.nombre="Pocion de Invisibilidad";
	numero1.ingredientes={"Ojo de triton", "Raiz de mandragora","Esencia de Plantas"};
	numero1.tiempo=30;
	numero1.efecto="El Usuario se vuelve Invisible";
	pocion.push_back(numero1);
	PocionMagica numero2;
	numero2.nombre="Elixir de la verdad";
	numero2.ingredientes={"Ojo de triton", "Esencia de Plantas", "Lagrima del Sol"};
	numero2.tiempo=15;
	numero2.efecto="El Usuario dice la verdad sin Negarse";
	pocion.push_back(numero2);
	PocionMagica numero3;
	numero3.nombre="Pocion de Resistencia";
	numero3.ingredientes={"Raiz de mandragora","Esencia de Plantas", "Lagrima del Sol", "Polvo de Colmillo de Dragon"};
	numero3.tiempo=60;
	numero3.efecto="El Usuario aumenta su resitencia por un largo lapso de tiempo";
	pocion.push_back(numero3);
}

bool usarIngrediente(PocionMagica pocion, string ingrediente){
	for(int i=0; i<pocion.ingredientes.size();i++){
		if(pocion.ingredientes[i]==ingrediente){
			return true;
		}
	}
	return false;
}
void buscarIngredientes(vector<PocionMagica> pocion){
	string ingrediente;
	cout<<"Ingrese el Ingrediente a Buscar: ";
	getline(cin, ingrediente);
	bool encontrado=false;
	for (int i=0; i<pocion.size();i++){
		if(usarIngrediente(pocion[i],ingrediente)){
			cout<<"-"<<pocion[i].nombre<<endl;
			encontrado=true;
		}
	}
	if(!encontrado){
		cout<<"Ninguna pocion utiliza ese ingrediente"<<endl;
	}
}
int main(){
	vector<PocionMagica> pociones;
	cargarPociones(pociones);
	buscarIngredientes(pociones);
	return 0;
}
