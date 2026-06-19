#include "carro.hpp"
#include <string>
#include <vector>
#include <algorithm> //para percorre o vector facilmente, sendo possivel subtituir por um for() apenas std::find


//FUNÇÕES PARA "CARRO.H"

//validar o ano do carro sendo registrado
bool Carro::isValidAno(int ano, int currentYear) {
    return ano >= 1900 && ano <= currentYear; //carros de 1900 a ano atual
}

// Func auxiliares para tipo de entradas
bool ehLetra(char ch, const std::vector<char>& arr) {
    return std::find(arr.begin(), arr.end(), ch) != arr.end();
}

// func2 paea auxiliar placa
bool ehNumero(char ch) {
    return std::isdigit(static_cast<unsigned char>(ch));
}

// Validação de placa de carro Mercosul e antigas
bool Carro::isValidPlaca(const std::string placa, int ano) {
    std::vector<char> arr{
        'A','B','C','D','E','F','G','H','J','K','L','M','N','P',
        'R','S','T','U','V','W','X','Y','Z'  // exclui O, I e Q
    };

    if (ano >= 2020) {
        // Placa Mercosul (ABC1D23)
        if (placa.size() == 7) {
            if (ehLetra(placa[0], arr) && ehLetra(placa[1], arr) && ehLetra(placa[2], arr) &&
                ehNumero(placa[3]) && ehLetra(placa[4], arr) &&
                ehNumero(placa[5]) && ehNumero(placa[6])) {
                return true;
            }
            return false;
        }
    }


    // Placa antiga com hífen (ABC-1234)
    if  (placa.size() == 8 && placa[3] == '-') {
        for (size_t i = 0; i < placa.size(); ++i) {
            if (i < 3 && !ehLetra(placa[i], arr)) return false; // ABC
            if (i == 3 && placa[i] != '-') return false;        // -
            if (i > 3 && !ehNumero(placa[i])) return false;     // 1234
        }
        return true;
    }

    // Placa antiga sem hífen (ABC1234)
    if (placa.size() == 7) {
        for (size_t i = 0; i < placa.size(); ++i) {
            if (i < 3 && !ehLetra(placa[i], arr)) return false; // ABC
            if (i > 2 && !ehNumero(placa[i])) return false;     // 1234
        }
        return true;
    }

    return false; // não se encaixou em nenhum formato
}

