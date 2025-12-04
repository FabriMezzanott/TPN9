#include <iostream>
using namespace std;
int main(){

int cantidad;
int suma=0;
double prom=0;
cout<<"Este programa suma numeros enteros"<<endl;
cout<<"Digite la cantidad de numeros que quiere ingresar: "; cin>>cantidad;

for(int i = 0; i<cantidad; i++){
int vector[i];
cout<<"Digite el numero: "; cin>>vector[i];
suma = suma + vector[i];
}
prom = suma / cantidad;
cout<<"La suma total de los numeros es de "<<suma<<endl;
cout<<"El promedio de los numeros es "<<prom;

return 0;
}
