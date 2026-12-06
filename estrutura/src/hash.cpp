#include "hash.hpp"
#include "carro.hpp"
#include <iostream>
using namespace std;

// Estrutura de um nó, que será utilizado para o encadeamento separado.
struct No
{
  Carro obj_carro;
  No *proximo;

  No(Carro novoCarro)
  {
    obj_carro = novoCarro;
    proximo   = nullptr;
  }
};

// Classe da Tabela Hash

//Construtor Padrão
Tabela_Hash::Tabela_Hash() : tamanho_tabela_(97), quantidade_veiculos_(0)
{
  veiculos_tabela_ = new No * [97];
  for(int i = 0; i < tamanho_tabela_; ++i)
  {
    veiculos_tabela_[i] = nullptr;
  }
}
//Construtor
Tabela_Hash::Tabela_Hash(int m) : tamanho_tabela_(m), quantidade_veiculos_(0)
{
  veiculos_tabela_ = new No * [tamanho_tabela_];
  for(int i = 0; i < tamanho_tabela_; ++i)
  {
    veiculos_tabela_[i] = nullptr;
  }
}

//Destrutor
Tabela_Hash::~Tabela_Hash()
{
  if(veiculos_tabela_ == nullptr) return;

  for(int i = 0; i < tamanho_tabela_; ++i)
  {
    auto atual = veiculos_tabela_[i];
    while(atual != nullptr)
    {
      auto aux = atual;
      atual = atual->proximo;
      delete aux;
    }
  }
  delete[] veiculos_tabela_;
}

//Getters
int Tabela_Hash::getQuantidadeTabela() const { return quantidade_veiculos_; }
int Tabela_Hash::getTamanhoTabela()    const { return tamanho_tabela_;      }
No **Tabela_Hash::getVeiculosTabela()  const { return veiculos_tabela_;     }

//metodo da divisão
const int Tabela_Hash::metodo_divisao(int k) { return (k % tamanho_tabela_ ); }

// Busca pelo id do veículo no bucket da tabela hash para não haver duplicatas, retornando o obj_carro, ou então NULL
Carro *Tabela_Hash::buscar(unsigned int id) 
{
  if(veiculos_tabela_ == nullptr) return nullptr;
  int indice = metodo_divisao(id);

  auto atual = veiculos_tabela_[indice];

  while(atual != nullptr)
  {
    if(atual->obj_carro.getId() == id) return &atual->obj_carro;
    atual = atual->proximo;
  }
  return nullptr;
}

//Inseri um veículo na tabela hash
void Tabela_Hash::inserirCarro(Carro novoCarro)
{
  if(buscar(novoCarro.getId()) != nullptr) 
  {
    cout << "Não pode haver duplicatas no ID do carro" << endl;
    return;
  }

  auto indice              = metodo_divisao(novoCarro.getId());
  auto novoNo              = new No(novoCarro);
  novoNo->proximo          = veiculos_tabela_[indice];
  veiculos_tabela_[indice] = novoNo;
  quantidade_veiculos_++;
}

/*
  @brief Remove um veiculo da tabela hash
  
  *Recebe um objeto do tipo Carro, e o remove se estiver na tabela

  @param a objeto do tipo Carro
  
  @return void
*/
void Tabela_Hash::removerCarro(Carro carro_remover)
{
  if(veiculos_tabela_ == nullptr) return;

  int indice = metodo_divisao(carro_remover.getId());

  if(veiculos_tabela_[indice] == nullptr) return;

  auto valor_atual = veiculos_tabela_[indice];

  while(valor_atual != nullptr && valor_atual->obj_carro.getId() != carro_remover.getId()){ valor_atual = valor_atual->proximo; }

  if(valor_atual != nullptr)
  {
    auto aux = valor_atual;
    valor_atual = valor_atual->proximo;
    delete aux;
    this->quantidade_veiculos_ -= 1;
  }
}