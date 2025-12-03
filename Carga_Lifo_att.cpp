#include <iostream>
#include <string>
#include <stack>

using namespace std;

	//Struct da carga
struct Carga{
	int id_caixa;
	float peso;
	string destino;
};

int main() {

	//pilha de carga
	stack<Carga> pilhaCarga;
	
	//informações da carga
	Carga c1 = {501, 15.5, "Setor Leste"};
	Carga c2 = {502, 22.0, "Setor Oeste"};
	Carga c3 = {503, 10.1, "Setor Norte"};
	
	pilhaCarga.push(c1);
	pilhaCarga.push(c2);
	pilhaCarga.push(c3);
	
	while(!pilhaCarga.empty()){
		Carga Topo = pilhaCarga.top();
		
		cout << " --- Carga no topo ---" << endl;
		
	cout << "ID: " << Topo.id_caixa << "; destinado para o " << Topo.destino << " de peso de " << Topo.peso << endl;
	
	cout << "\nA carga esta indo para o seu destino.\n" << endl;
	pilhaCarga.pop();
	}
	
	cout << "Nao ha Cargas no momento." << endl;

	return 0;
}

