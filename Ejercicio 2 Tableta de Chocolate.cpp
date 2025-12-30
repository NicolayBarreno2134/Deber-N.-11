#include <iostream>
using namespace std;

void llenarMatriz(int chocolate[4][6]){
	for(int i=0; i<4; i++){
		for(int j=0; j<6;j++){
			do{
				cout<<"Dulzura ("<<i+1<<")("<<j+1<<")(1-9): ";
				cin>>chocolate[i][j];
			}while(chocolate[i][j]<1||chocolate[i][j]>9);
		}
	}
}

double promedioDulzura(int chocolate[4][6]){
	int suma=0;
	int total=4*6;
	for(int i=0; i<4;i++){
		for(int j=0; j<6;j++){
			suma+=chocolate[i][j];
		}
	}
	return (double)suma/total;
}

int main(){
	int chocolate[4][6];
	llenarMatriz(chocolate);
	double promedio=promedioDulzura(chocolate);
	cout<<"Dulzura Promedio de la tableta: "<<promedio<<endl;
	return 0;
}
