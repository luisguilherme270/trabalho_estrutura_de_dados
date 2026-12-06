#ifndef AVL_HPP
#define AVL_HPP

#include <memory>

enum trecho_disponivel
{
  NAO_DISPONIVEL,
  DISPONIVEL
};

enum criterio
{
  POR_VAGA, POR_POSICAO
};


struct Trecho
{
  int tamanho, posicao, id_veiculo;
  trecho_disponivel vaga_disponivel;
};


class AvlTree
{   
  private:
    struct Trecho trecho_disponivel;
    int altura;
    const criterio criteiro_escolhido;
    std::unique_ptr<AvlTree> dir;
    std::unique_ptr<AvlTree> esq;

  public:
    AvlTree(struct Trecho vaga, criterio escolha);

    const struct Trecho& getTrechoDisponivel() const;
    int getAltura() const;

    friend int Altura(const std::unique_ptr<AvlTree>& no);
    void AtualizarAltura(const std::unique_ptr<AvlTree>& no);
    int FatorBalanceamento(const std::unique_ptr<AvlTree>& no);
    std::unique_ptr<AvlTree> inserir(std::unique_ptr<AvlTree> no, const Trecho &trecho_a_ser_inserido);

    std::unique_ptr<AvlTree> rotacaoDir(std::unique_ptr<AvlTree> no);
    std::unique_ptr<AvlTree> rotacaoEsq(std::unique_ptr<AvlTree> no);

    std::unique_ptr<AvlTree> removerNo(std::unique_ptr<AvlTree> no, const Trecho &trecho);
    const std::unique_ptr<AvlTree>& buscarElemento(const std::unique_ptr<AvlTree>& raiz, const Trecho &trecho) const;

    friend int maior(int a, int b);
    const std::unique_ptr<AvlTree>& encontrarMin(const std::unique_ptr<AvlTree>& no);
    int AlturaReal(const std::unique_ptr<AvlTree>& no);
    int ehAvl(const std::unique_ptr<AvlTree>& no);
    std::unique_ptr<AvlTree>rebalancear(std::unique_ptr<AvlTree>no);
    const std::unique_ptr<AvlTree>& melhorVaga(const std::unique_ptr<AvlTree>&no, int tamanho_carro);
    const std::unique_ptr<AvlTree>& vizinhoEsq(const std::unique_ptr<AvlTree>&no, int alvo);
    //funçao para arvore vagas onde vai ver se quais dos dois trechos vai para a esquerda
    bool vemAntes(const Trecho& trechoA, const Trecho& trechoB)const;

    void printarArvore(const std::unique_ptr<AvlTree>& raiz, int nivel = 0);
    void printarLinear(const std::unique_ptr<AvlTree>& raiz);
};

int receberEntrada(const std::string& mensagem);
bool verificarNull(const std::unique_ptr<AvlTree>& no);
#endif 
