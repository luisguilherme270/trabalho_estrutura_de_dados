#ifndef MODULES_HPP
#define MODULES_HPP

#include <iostream>
#include <string>

const std::string &entrada(const std::string& mensagem)
{
  std::cin.ignore();
  std::string input;

  std::cout << mensagem << ">> ";
  std::getline(std::cin, input);

  return input;
}

int entradaInt(const std::string &mensagem)
{
  std::cin.ignore();
  std::string input;
  std::cout << mensagem << ">> ";

  std::getline(std::cin,input);
  return stoi(input);
}

double entradaDouble(const std::string &mensagem)
{
  std::cin.ignore();
  std::string input;
  std::cout << mensagem << ">> ";

  std::getline(std::cin, input);
  return stod(input);
}

unsigned int entradaPositiva(const std::string &mensagem)
{
  std::string input;

  std::cin.ignore();
  std::cout << mensagem << ">> ";

  std::getline(std::cin, input);
  
  if(std::stoul(input) < 0) entradaPositiva("Digitou número negativo, tente novamente!");

  return std::stoul(input);
}

#endif