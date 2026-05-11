#include <iostream>
using namespace std;

struct No {
	float dado;
	struct No *ant;
};

struct Pilha {
     No *topo;
};

Pilha* init() {
	Pilha *p = new Pilha;
	p->topo = NULL;
	return p;
}

int isEmpty(Pilha *p) {
	return (p->topo == NULL);
}

int count(Pilha *p) {
	int i = 0;
	No *no;
	no = p->topo;
	while (no != NULL) {
		i++;
		no = no->ant;
	}
	return i;
}

void print(Pilha *p) {
    No *no;
	no = p->topo;
    cout << "--------------------------" << endl;
	cout << "-- Qtde: " << count(p) << "            --" << endl;
	cout << "--------------------------" << endl;	
	while (no != NULL) {
		cout << no->dado << endl;
		no = no->ant;
	}	
	cout << "--------------------------" << endl;
}

void push(Pilha *p, float v) {
    No *no = new No;
	no->dado = v;
	no->ant = p->topo;
	p->topo = no;	
}

float pop(Pilha *p) {
	float v = -1;
	int podeDesempilhar = (! isEmpty(p));
	if (podeDesempilhar) {
		No *no = p->topo;
		v = no->dado;
		p->topo = no->ant;
		free(no);
	}
	return v;
}

void freePilha(Pilha *p) {
    No *no;
	no = p->topo;
	while (no != NULL) {
		No *temp = no->ant;
		free(no);
		no = temp;
	}	
	free(p);
}

int main(int argc, char** argv)
{
	Pilha *pilhaFloat;
	pilhaFloat = init();
	
	cout << "Pilha vazia: " 
	     << (isEmpty(pilhaFloat)?"Sim":"Nao")
	     << endl;
	     
    push(pilhaFloat, 10);
   
    print(pilhaFloat);
   
    push(pilhaFloat, 15);
    push(pilhaFloat, 20);
    push(pilhaFloat, 25);
    push(pilhaFloat, 30);

	cout << "Pilha vazia: " 
	     << (isEmpty(pilhaFloat)?"Sim":"Nao")
	     << endl;
	     
    print(pilhaFloat);
   
    float desempilhado = pop(pilhaFloat); 
     if (desempilhado == -1)
	 {
	 	cout << "Pilha vazia" << endl;
	 }
	 else
	 {
		 cout << "Desempilhou: " << desempilhado << endl;
	 }
   
    print(pilhaFloat);
    
    free(pilhaFloat);
	
	return 0;
}