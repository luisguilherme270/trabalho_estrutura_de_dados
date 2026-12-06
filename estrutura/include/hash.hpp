#ifndef HASH_HPP
#define HASH_HPP
#include "carro.hpp"

struct No;
class Tabela_Hash
{
  private:
    int quantidade_veiculos_, tamanho_tabela_;
    No **veiculos_tabela_;

    const int metodo_divisao(int k);

  public:
    Tabela_Hash();
    Tabela_Hash(int m);

    ~Tabela_Hash();
    
    int getQuantidadeTabela() const;
    int getTamanhoTabela() const;
    No **getVeiculosTabela() const;

    Carro *buscar(unsigned int id);
    void inserirCarro(Carro novoCarro);
    void removerCarro(Carro carroBuscar);
};
#endif