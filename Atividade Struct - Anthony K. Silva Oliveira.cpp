#include <string> // Para usar a classe string completa
#include <iostream> // Para usar a função cin e cout

using namespace std;

struct Feitico{
	string nome;
	int dificuldade;
	int dano_base;
	float custo_mana_final;
};

int main(){
	Feitico feitico1;
	feitico1.nome = "Relâmpago em Cadeia";
	feitico1.dificuldade = 4;
	feitico1.dano_base = 75;	
	feitico1.custo_mana_final = 0;
	
	if (feitico1.dificuldade == 5) {
		feitico1.custo_mana_final = 75 * 2;	
	} 
	else if (feitico1.dificuldade <= 4 and feitico1.dificuldade >= 3) {
		feitico1.custo_mana_final = 75 * 1.5;	
	} 
	else if (feitico1.dificuldade <= 2 and feitico1.dificuldade >= 1) {
		feitico1.custo_mana_final = 75 * 1;
	}
	
	cout << "Descrição do feitiço: " << endl;
	cout << endl;
	cout << "Nome: "<< feitico1.nome << endl;
	cout << "Dificuldade: " << feitico1.dificuldade << endl; 
	cout << "Dano Base: " << feitico1.dano_base << endl;
	cout << "O Custo final do feitiço será: " << feitico1.custo_mana_final << " Mana"<<endl;
	
	return 0;
}

