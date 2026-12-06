#ifndef ESTACIONAMENTO_HPP
#define ESTACIONAMENTO_HPP

#include "carro.hpp"
#include "avl.hpp"
#include "hash.hpp"
#include "fila.hpp"
#include <memory>

class Estacionamento
{
  private:
    double extensao_;
    
    std::unique_ptr<AvlTree> vagas_;
    std::unique_ptr<AvlTree> posicoes_; 
    Tabela_Hash              lista_carros; 
    Fila                     carros_aguardando;

  public:
    Estacionamento();
    Estacionamento(double tamanho_metros);

    void setTamanhoEstacionamento();
    void cadastrarVeiculo();

};

#endif