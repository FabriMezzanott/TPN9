#include <iostream>
using namespace std;
int main(){
int minimo;
int maximo;
int numero = 0;

cout<<"Ingrese el numero: ";
cin>>numero;
minimo = numero;
maximo = numero;
for(int i = 0; i<=10; i++){
int vector[i];
cout<<"Digite el numero: ";
cin>>vector[i];
if(maximo<vector[i]){
maximo = vector[i];
}
if(minimo>vector[i]){
minimo = vector[i];
}
}
cout<<"El numero maximo es "<< maximo<<endl;
cout<<"El numero minimo es "<< minimo;
return 0;
}
