#include "carro.hpp"

struct noFila
{
  int id_fila;
  noFila *proximo;

  noFila(int id);
};

struct Fila
{
  noFila *inicio, *fim;
  int qnt_fila;
  Fila();
  ~Fila();
  void inserirNaFila(int id);
  int removerDaFila();
  const noFila *buscarFila(int id);
  int getQntFila() const;
};
