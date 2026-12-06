#include "carro.hpp"
#include <iostream>
#include <string>
using namespace std;

// ==============================================================================
// Classe Carro
// ==============================================================================

//Construtor
Carro::Carro(double tamanho, unsigned int id) : tamanho_(tamanho), id_(id), estado_(AGUARDANDO) {}

//Setters
void Carro::setTamanho(double tamanho) { tamanho_ = tamanho; }
void Carro::trocarEstado() 
{ 
  if(estado_ == AGUARDANDO) estado_ = ESTACIONADO; 
  else estado_ = AGUARDANDO;
}

//Getters
unsigned int Carro::getId() const { return id_; }
double Carro::getTamanho() const { return tamanho_; }
const string& Carro::getEstado() const 
{
  if(estado_ == 0) return "AGUARDANDO";

  return "ESTACIONADO";
}