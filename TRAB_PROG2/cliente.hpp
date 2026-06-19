#ifndef CLIENTE_HPP
#define CLIENTE_HPP

#include <string>

class RegistroAluguel;

class Cliente { //""CLASSE ABSTRATA""
    friend class RegistroAluguel;

    protected: // para as subclasses acessarem diretamente
        int id;
        std::string nome;
        std::string endereco;
        std::string telefone;

        static int proximoId; // Contador estático para IDs automáticos sempre de 1 em 1 no caso é decrescente global

    public:
        Cliente(const std::string& aNome, const std::string& aEndereco, const std::string& aTelefone) :
                nome(aNome), endereco(aEndereco), telefone(aTelefone) { id = proximoId--; } //gera id de 100000-- decrementando

        virtual ~Cliente() {}

        //GETTERS
        int getId() const { return id; }
        std::string getNome() const { return nome; }
        std::string getEndereco() const { return endereco; }
        std::string getTelefone() const { return telefone; }

        //bMetodos VIRTUAIS
        // Retorna nível de relacionamento (0 = neutro/sem relacionamento especial) 
        // return 0 para clientes sem relacionamento especial, 1-5 para PF com benefícios
        virtual int getNivelRelacionamento() const { return 0; } 


        virtual std::string getDoc() const = 0; // metodo abstrato de classes cada um tem um.

        //escopo das VALIDAÇÕES
        static bool isValidCPF(const std::string& cpf);
        static bool isValidCNPJ(const std::string& cnpj);
        static bool isValidString(const std::string& str);
        static bool isValidNome(const std::string& str);
        static bool isValidTelefone(const std::string& str);
};

#endif


