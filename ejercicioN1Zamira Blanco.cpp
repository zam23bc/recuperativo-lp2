#include<iostream>
using namespace std;

int main(){
	int opcion;
	int saldo=500,monto;
	char repetir;
	int cajero;
	int opc;
	
	
	do{
		
		cout<<"cajero"<<endl;
		cout<<"1.cosultar saldo disponible"<<endl;
		cout<<"2.retirar dinero"<<endl;
		cout<<"3.depositar dinero"<<endl;
		cout<<"4.finalizar"<<endl;
		cout<<"selecciona una opcion: "<<endl;
		cin>> opcion;
		
		switch(opcion){
			case 1:
				cout<<"saldo actual:$"<<saldo<<endl;
				case 2:
				cout<<"ingrese monto a retirar: $";
				cin>>monto;
				if(monto<=saldo){
					saldo-=monto;
					cout<<"retiro exitoso"<<endl;
					cout<<"saldo actual:$"<<saldo<<endl;
				}
				
				else{
					
				cout<<"dinero insuficiente";
				}
				
				break;
				
				case 3:
					
					cout<<"ingrese monto a depositar: $";
					cin>>monto;
					saldo+= monto;
					cout<<"dinero depositado"<<endl;
					cout<<"nuevo saldo: $"<<saldo<<endl;
					break;
				
				case 4:
					cout<<"gracias por dejarme dinero, no gracias por retirarlo";
					break;
					
				default:
					cout<<"opcion no disponible"<<endl;
					break;
			}
				
				
	cout<<"si quiere repetir ingrese y si no ingrese Y: "<<endl;	
	cin>> repetir;		
				
				
				
				
				
		
				
}while(repetir == 'y' || repetir=='Y');

	return 0;	
}
	
	
	
	
	
	
	
	
	
	

