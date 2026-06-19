#ifndef PESSOA_FISICA_HPP
#define PESSOA_FISICA_HPP

#include "cliente.hpp"

class PessoaFisica : public Cliente { //Herda da classe cliente 
    private:
        std::string cpf;
        int nivelRelacionamento; //Apenas pessoa fisica vai ter nivel de relacionamento, como se fosse um "desconto para familia"

    public:
        PessoaFisica(const std::string& aCpf, const std::string& aNome, const std::string& aEndereco, const std::string& aTelefone, int aNivelRelacionamento) :
                    Cliente(aNome, aEndereco, aTelefone), cpf(aCpf), nivelRelacionamento(aNivelRelacionamento) {}


        std::string getDoc() const override { return cpf; } // aplica polimorfismo


        int getNivelRelacionamento() const override { return nivelRelacionamento; } // metodo exclusivo em relação a pessoa juridica
};

#endif
