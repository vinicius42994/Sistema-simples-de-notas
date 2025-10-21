#include <iostream>
using namespace std;
int main(){
	float notas[4];
	int escolha;
	cout << "Informe a primeira nota do primeiro aluno" << endl;
	cin >> notas[0];
	cout << "Informe a segunda nota do primeiro aluno" << endl;
	cin >> notas[1];
	cout << "Informe a primeira nota do segundo aluno" << endl;
	cin >> notas[2];
	cout << "Informe a segunda nota do segundo aluno" << endl;
	cin >> notas[3];
	cout << "Qual nota deseja visualizar primeiro? a do primeiro aluno ou do segundo aluno " << endl;
	cin >> escolha;
	if(escolha<=2){
		switch(escolha){
		case 1: 
		cout << "Resultado " << notas[0] + notas[1] << endl; 
		break; 
		case 2:
			cout << "Resultado " << notas[2] + notas[3] << endl;
			break;
		}
		
	}else if(escolha==0){
		cout << "Opção invalida";
	}else{
		cout << "Opção invalida";
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}