#include <iostream>
#include<string>
using namespace std;
void separarOperacion(string operacion){
	cout<<"Numeros: ";
	for(int i=0;i<operacion.length();i++){
		if(operacion[i] >= '0' && operacion[i]<='9'){
			cout<<operacion[i]<<" ";
		}
	}
	cout<<"\nOperadores: ";
	for(int i=0; i<operacion.length(); i++){
		if(operacion[i]=='+'||operacion[i]=='-'||operacion[i]=='*'||operacion[i]=='/'){
			cout<<operacion[i]<<" ";
		}
	}
	cout<<"\nOtros: ";
	for(int i=0; i <operacion.length();i++){
		if(!(operacion[i]>='0'&&operacion[i]<='9')&&!(operacion[i]=='+'||operacion[i]=='-'||operacion[i]=='*'||operacion[i]=='/')){
			if(operacion[i] !='='){
				cout<<operacion[i]<<" ";
			}
		}
	}
}

int main(){
	string operacion;
	cout<<"Ingrese una operacion: ";
	getline(cin , operacion);
	separarOperacion(operacion);
	return 0;
}
