#include <iostream>
using namespace std;
main(){
	char cadena[6]="Texto";
	string cadena_texto="Hola soy armando";
	cout<<"Cadena: "<<cadena<<endl;
	cout<<"Cadena texto: "<<cadena_texto<<endl;
	
	char saludo[4];
	saludo[0]='H';
	saludo[1]='o';
	saludo[2]='l';
	saludo[3]='a';
	cout<<"Array: "<<saludo<<endl;
	
	int codigo[3];
	codigo[0]=1280;
	codigo[1]=3800;
	codigo[2]=12451280;
	cout<<"Codigo: "<<codigo[0]<<codigo[1]<<codigo[2]<<endl;
	
	string paises[3];
	paises[0]="Guatemala, ";
	paises[1]="El Salvador, ";
	paises[2]="Honduras";
	cout<<"Paises: "<<paises[0]<<paises[1]<<paises[2]<<endl;
	system("pause");
}
