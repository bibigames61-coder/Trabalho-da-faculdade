#ifndef FACULDADE_H
#define FACULDADE_H

#include <string>
using namespace std;

class Elevador{
  
private:
  
  int andarAtual;
  int totalAndares;
  int capacidade; 
  int pessoasDentro = 10; 

public:


void inicializa(int cap, int total);
void entrar ();
void sai ();
void sobe ();
void descer();
int getandarAtual();
int gettotalAndares();
int getcapacidade();
int getpessoasDentro();

  
};

class SerHumano {
private:
    string nome;
    int dia, mes, ano;
    bool vivo;

public:
    void inicializa();
    void falar();
    void andar();
    string getNome();
    int getDia();
    int getMes();
    int getAno();
};


class Pessoa : public SerHumano{

private:
    string cpf;

public:
    void setcpf(string c);
    string getcpf();

};



#endif
