#ifndef PESSOA_JURIDICA_HPP
#define PESSOA_JURIDICA_HPP

#include "cliente.hpp"

class PessoaJuridica : public Cliente { // Subclasse de Cliente, ou seja herda os atributos gerais de cliente
    private:
        std::string cnpj;

    public:
        PessoaJuridica(const std::string& aCnpj, const std::string& aNome, const std::string& aEndereco, const std::string& aTelefone) :
                Cliente(aNome, aEndereco, aTelefone), cnpj(aCnpj) {}


        std::string getDoc() const override { return cnpj; } // aplica polimorfismo para metodos virtuais
};

#endif
