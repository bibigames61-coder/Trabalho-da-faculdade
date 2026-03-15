#include <iostream>
#include <string>
#include "faculdade.h"
using namespace std;

int main (){
  string nome;
  Elevador e;
  e.inicializa(10,8);
   cout << "Andar atual: " << e.getandarAtual() << endl;
cout << "Pessoas no elevador: " << e.getpessoasDentro() << endl;

e.entrar();
e.sobe();

  cout << "Andar atual: " << e.getandarAtual() << endl;
cout << "Pessoas no elevador: " << e.getpessoasDentro() << endl;
  
  SerHumano h;
  
  h.inicializa();

  h.falar();
  h.andar();
  
  
}
