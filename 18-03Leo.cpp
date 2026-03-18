#include <iostream>
#include <list>
#include <string>

using namespace std;

void pushBackExemplo(list<float>& numList);
void pushFrontExemplo(list<float>& numList);
void sizeExemplo(list<float>& numList);
void mostrarLista(list<float>& numList);
void desafio(list<int>& listaDesafio);
void somaDesafio(list<int>& listaDesafio);
void multDesafio(list<int>& listaDesafio);
void inverterChar(list<char>& invertList);

int main(){
	int resposta;
	list<float> numList;
	list<int> listaDesafio;
	list<char> invertList;
	numList.push_back(10.1);
	numList.push_back(20.2);
	numList.push_back(30.3);
	cout << "Selecione o exercicio:\n1) Push-back\n2) Push-front\n3) Size\n4) Mostrar lista\n5) Desafio\n6) Inverter\n0) Sair\nResposta: ";
	cin >> resposta;
	switch(resposta){
		case 1:
			pushBackExemplo(numList);
			break;
		case 2:
			pushFrontExemplo(numList);
			break;
		case 3:
			sizeExemplo(numList);
			break;
		case 4:
			mostrarLista(numList);
			break;
		case 5:
			desafio(listaDesafio);
			break;
		case 6:
			inverterChar(invertList);
			break;
		case 0:
			cout << "Saindo...";
			break;
	}
	
	return 0;
}

void pushBackExemplo(list<float>& numList){
	numList.push_back(40.4); 
	numList.push_back(50.5); 
	numList.push_back(60.6);
	
	for(auto element: numList){
		cout << element << " ";
	}
	cout << endl;
}

void pushFrontExemplo(list<float>& numList){
	numList.push_front(40.4); 
	numList.push_front(50.5); 
	numList.push_front(60.6);
	for(auto element: numList){
		cout << element << " ";
	}
	cout << endl;
}

void sizeExemplo(list<float>& numList){
	int tam = numList.size();
	
	cout << "A lista tem " << tam << " elementos.";
}

void mostrarLista(list<float>& numList){
	for(auto element : numList){
		cout << element << " ";
	}
	cout << endl;
}

void desafio(list<int>& listaDesafio){
	int valor;
	int qtd;
	cout << "Quantos elementos quer adicionar a lista?\n";
	cin >> qtd;
	for(int i = 1; i <= qtd; i++){
		cout << "Digite o valor do elemento " << i << " da lista\n";
		cin >> valor;
		listaDesafio.push_back(valor);
	}
	cout << "Sua lista: ";
	for(auto element : listaDesafio){
		cout << element << " ";
	}
	cout << endl;
	
	somaDesafio(listaDesafio);
	
	multDesafio(listaDesafio);
	
}
void somaDesafio(list<int>& listaDesafio){
	int soma = 0;
	for(auto element : listaDesafio){
		soma += element;
	}
	cout << "Soma dos elementos da lista: " << soma << endl;
}
void multDesafio(list<int>& listaDesafio){
	int mult = 1;
	for(auto element : listaDesafio){
		mult *= element;
	}
	cout << "Multiplicao dos elementos da lista: " << mult << endl;
}

void inverterChar(list<char>& invertList){
	string palavra;
	cout << "Digite a palavra:\n";
	cin >> palavra;
	for(char letra : palavra){
	invertList.push_front(letra);
	}
	cout << "Sua lista: ";
	for(auto element : invertList){
		cout << element;
	}
	cout << endl;
}
