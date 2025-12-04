#include <iostream>
using namespace std;
int main(){

int cantidad;
int suma=0;
cout<<"Este programa suma numeros enteros"<<endl;
cout<<"Digite la cantidad de numeros que quiere ingresar: "; cin>>cantidad;

for(int i = 0; i<cantidad; i++){
int vector[i];
cout<<"Digite el numero: "; cin>>vector[i];
suma = suma + vector[i];
}
cout<<"La suma total de los numeros es de "<<suma;
return 0;
}

