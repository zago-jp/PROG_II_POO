#ifndef CARRO_HPP
#define CARRO_HPP

#include <string>

class RegistroAluguel; //Declarando classe  

class Carro {
        friend class RegistroAluguel; //Declarando RegistroAlguel amiga da classe carro

    private:
        std::string placa;
        int ano;
        double valor;
        std::string modelo;
        double quilometragem;
        bool disponivel;
        std::string observacoes;

    public:
        Carro(const std::string& Aplaca, int Aano, double Avalor, const std::string& Amodelo, double Akm, bool disp, const std::string& obs)
            : placa(Aplaca), ano(Aano), valor{Avalor}, modelo(Amodelo), quilometragem(Akm), disponivel(disp), observacoes(obs) {}


        //GETTERS
        std::string getPlaca() const { return placa; }
        int getAno() const { return ano; }
        std::string getModelo() const { return modelo; }
        double getValor()const {return valor; }
        double getKm() const { return quilometragem; }
        std::string getObservacoes() const { return observacoes; }
        bool isDisponivel() const { return disponivel; }

        //SETTERS ------- placa e modelo são imutaveis, por isso não estão nos setters
        void setKm(double k) { quilometragem = k; }
        void setValor(double v) { valor = v; }
        void setDisponivel(bool d) { disponivel = d; }
        void setObservacoes(const std::string& o) { observacoes = o; }
        
        //METODOS
        static bool isValidAno(int ano, int currentYear);            //validação de ano do carro
        static bool isValidPlaca(std::string placa, int ano);       //validação para placa
};

#endif

