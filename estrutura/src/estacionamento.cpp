#include "estacionamento.hpp"
#include "modules.hpp"
#include "carro.hpp"

Estacionamento::Estacionamento() : extensao_(20), vagas_(), posicoes_(), lista_carros() {}
Estacionamento::Estacionamento(double metros) : extensao_(metros), vagas_(), posicoes_(), lista_carros() {}

void Estacionamento::cadastrarVeiculo()
{
  double input    = entradaDouble("Digite o tamanho do veículo");
  unsigned int id = entradaPositiva("Digite o id do veículo");
  Carro novoCarro(input, id);
  lista_carros.inserirCarro(novoCarro);
}