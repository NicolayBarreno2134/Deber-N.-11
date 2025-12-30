#include <iostream>
using namespace std;

void iniciartablero(char tablero[6][6]){
	for(int i=0; i<6;i++){
		for(int j=0; j<6;j++){
			tablero[i][j]='~';
		}
	}
}

void colocarBarco(char tablero[6][6]){
	int fila=2;
	int columnaInicio=1;
	for(int i=0; i<3;i++){
		tablero[fila][columnaInicio+i]='B';
	}
}

void mostrarTablero(char tablero[6][6]){
	cout<<"Tablero: \n";
	for(int i=0; i<6;i++){
		for(int j=0; j<6;j++){
			cout<<tablero[i][j]<<" ";
		}
		cout<<endl;
	}
}
bool disparo(char tablero[6][6], int fil, int col){
	if(tablero[fil][col]=='B'){
		return true;
	}
	return false;
}
int main(){
	char tablero[6][6];
	iniciartablero(tablero);
	colocarBarco(tablero);
	mostrarTablero(tablero);
	int fila, columna;
	cout<<"Ingrese la fila y la columna a disparar(1-6): "<<endl;
	cout<<"Ingrese la fila: ";
	cin>>fila;
	cout<<"Ingrese la columna: ";
	cin>>columna;
	fila--;columna--;
	if(fila<0||fila>=6||columna<0||columna>=6){
		cout<<"Coordenada fuera de rango";
	}else{
		if(disparo(tablero,fila,columna)){
			cout<<"Impacto, Barco detonado."<<endl;
		}else{
			cout<<"Fallo, No le a dado al Barco";
		}
	}
	return 0;
}
