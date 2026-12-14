// escribir un programa que lea de la entrada el precio de un producto
// y muestre en la salida el precio del producto al aplicarle el IVA

#include<iostream>
using namespace std;

int main(){
  float IVA = 0.16;
  int producto, total = 0;

  cout<<"Digite el valor de un producto: "<<endl; cin>>producto;

  total = producto + (producto * IVA);

  cout<<"tu poducto es de: "<<producto<< " y mas el IVA es de: "<<total;
  


  return 0;
}
