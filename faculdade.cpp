#include <iostream>
#include <string>
#include "faculdade.h"
using namespace std;


//classe Elevador, tudo que a classe faz.
void Elevador::inicializa(int cap, int total){
   capacidade = cap;
   totalAndares = total;
   andarAtual = 0;
pessoasDentro = 0;
 }
 
void Elevador::entrar (){
   if (pessoasDentro < capacidade){
     pessoasDentro++;
   }
 }
 
 void Elevador::sai (){
   
   if (pessoasDentro > 0){
     pessoasDentro--;
   }
 }
 
 
void Elevador:: sobe (){
   if (andarAtual < 8){
     andarAtual++;
   }
 }
 
void Elevador::descer(){
   if (andarAtual > 0)
   andarAtual--;
   
 }
 

 int Elevador:: getandarAtual(){
    return andarAtual;
  }
int Elevador::gettotalAndares(){
  return totalAndares;
}
int Elevador:: getcapacidade(){
  return capacidade;
}
int Elevador:: getpessoasDentro(){
  return pessoasDentro;
}


//classe serHumano
//aqui mostra tudo oque a classe ser humano faz, e seus atributos que eu inseri já no codigo, mas podem ser inseridos pelos usuarios
void SerHumano::inicializa(){
  nome = "iris";
  dia = 8;
  mes = 04;
  ano = 2006;
  vivo = true; 
}

void SerHumano::falar(){
  cout << "O ser humano " << nome << " falou!"<< endl;
}


void SerHumano::andar(){
  cout << "O ser humano andou do ponto A para o ponto B!"<< endl;
}

string SerHumano::getNome() {
    return nome;  
}

int SerHumano::getDia() {
    return dia;
}

int SerHumano::getMes() {
    return mes;
}

int SerHumano::getAno() {
    return ano;}
    
    
	
void Pessoa::setcpf(string c){
	cpf = c;
}

string Pessoa::getcpf(){
	return cpf;
}


