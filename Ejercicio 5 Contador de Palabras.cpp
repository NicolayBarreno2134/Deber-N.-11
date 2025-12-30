#include <iostream>
#include <string>
using namespace std;
int contarPalabras(string oracion){
	int contador=0;
	bool dentroPalabras= false;
	for (int i=0; i<oracion.length(); i++){
		if(oracion[i] != ' '&&!dentroPalabras){
			contador++;
			dentroPalabras=true;
		}
		else if(oracion[i]==' '){
			dentroPalabras=false;
		}
	}
	return contador;
}

int main(){
	string oracion;
	cout<<"Ingrese una oracion: ";
	getline(cin, oracion);
	cout<<"La cantidad de Palabras registradas son: "<<contarPalabras(oracion)<<endl;
	return 0;
	
}
