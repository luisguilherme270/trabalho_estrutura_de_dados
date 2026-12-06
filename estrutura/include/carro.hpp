#ifndef CARRO_HPP
#define CARRO_HPP

#include <string>

enum Estado
{
  AGUARDANDO,
  ESTACIONADO
};


class Carro
{
  private:
    unsigned int id_;
    double tamanho_;
    Estado estado_;
  public:
    Carro();
    Carro(double tamanho, unsigned int id);

    //setters
    void setTamanho(double tamanho);
    void trocarEstado();

    //getters
    unsigned int getId() const;
    double getTamanho() const;
    const std::string& getEstado() const;
};

#endif