#include <iostream>
#include <string>
using namespace std;
int main(){
float promedio = 0;
int suma = 0;
float mpromedio = 0;
int vec[4];

for(int i = 0; i<5; i++){
cout<<"Digite la altura (en centimetros): "; cin>>vec[i];
suma = suma + vec[i];
}

promedio = suma / 5;
for(int l; l<5; l++){
if(vec[l]>promedio){
mpromedio = mpromedio + 1;
}
}
cout<<"El promedio de las alturas es de "<<promedio<<" centimetros"<<endl;
cout<<"Las personas con una altura mayor al promedio es de: "<<mpromedio;
return 0;
	
}
