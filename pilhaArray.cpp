#include <iostream>
using namespace std;

#define MAX 10

struct Pilha {
	int qtde;
	float elementos[MAX];
};

Pilha* init()
{
	Pilha *p = new Pilha();
	p->qtde = 0;
	return p;
}

int isEmpty(Pilha *p) 
{
	return (p->qtde == 0);
}

int count(Pilha *p)
{
	return (p->qtde);
}

int push(Pilha *p, float v)
{
	int podeEmpilhar = (p->qtde < MAX);
	if (podeEmpilhar)
	{
		p->elementos[p->qtde++] = v;
	}
	return podeEmpilhar;
}

float pop(Pilha *p)
{
	int podeDesempilhar = (p->qtde > 0);
	int v = -1;
	if (podeDesempilhar)
	{
		v = p->elementos[p->qtde - 1];
		p->qtde--;
	}
	return v;
}

void print(Pilha *p)
{
	cout << "--------------------------" << endl;
	cout << "-- Qtde: " << count(p) << " ------------" << endl;
	cout << "--------------------------" << endl;
	for(int i=p->qtde-1; i>=0; --i)
	{
		cout << p->elementos[i] << endl;
	}
	cout << "--------------------------" << endl;
}

void freePilha(Pilha *p)
{
	free(p);
}

int main(int argc, char** argv)
{
	Pilha *pilhaFloat;
	pilhaFloat = new Pilha;
	pilhaFloat = init();
	
	cout << "Pilha vazia: " 
	     << (isEmpty(pilhaFloat)?"Sim":"Nao")
	     << endl;
	     
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 10)?"Sim":"Nao")
	      << endl;
	     
     cout << "Pilha vazia: " 
	      << (isEmpty(pilhaFloat)?"Sim":"Nao")
          << endl;      

     cout << "Empilhou: " 
	      << (push(pilhaFloat, 15)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 20)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 25)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 30)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 35)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 40)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 45)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 50)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 55)?"Sim":"Nao")
	      << endl;
     cout << "Empilhou: " 
	      << (push(pilhaFloat, 60)?"Sim":"Nao")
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

	  freePilha(pilhaFloat);		  
	
	return 0;
}