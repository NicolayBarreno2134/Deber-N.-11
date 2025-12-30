#include <iostream>
#include<string>
using namespace std;
void conversacion(string chat[], int tam){
	string hora[tam];
	string usuario[tam];
	string mensajes[tam];
	int mensajeRoberto=0;
	int mensajeBelen=0;
	for(int i=0;i<tam;i++){
		string linea=chat[i];
		int pos1=linea.find("//");
		hora[i]=linea.substr(0,pos1);
		
		int pos2=linea.find("//", pos1+2);
		usuario[i]=linea.substr(pos1+2,pos2-(pos1+2));
		
		mensajes[i]=linea.substr(pos2+2);
		
		if (usuario[i]=="Roberto"){
			mensajeRoberto++;
		}
		else if(usuario[i]=="Belen"){
			mensajeBelen++;
		}
	}
	cout<<"Horas:\n ";
	for(int i=0;i<tam;i++){
		cout<<hora[i]<<endl;
	}
	cout<<"Usuarios: \n";
	for(int i=0;i<tam;i++){
		cout<<usuario[i]<<endl;
	}
	cout<<"Mensajes: \n";
	for(int i=0;i<tam;i++){
		cout<<mensajes[i]<<endl;
	}
	cout<<"Reporte"<<endl;
	cout<<"Mensajes de Roberto: "<<mensajeRoberto<<endl;
	cout<<"Mensajes de Belen: "<<mensajeBelen<<endl;
}
int main(){
	string chat[]={
		"08:15//Roberto//Hola perdida, ¿como estas?",
		"08:17//Belen//Bien, gracias. ¿Y tu?",
		"08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
		"08:21//Belen//Tu novia, ¿si te da permiso?",
		"08:22//Roberto//Cual novia?. Es una amiga nomas",
		"08:23//Roberto//mejor tu pide permiso a tu novio?"};
	int tam=6;
	conversacion(chat,tam);
	return 0;
}
