#include "cliente.hpp"
#include <string>

// Inicialização do contador estático
int Cliente::proximoId = 100000;


// Validações de dados de Cliente

bool Cliente::isValidCPF(const std::string& cpf) { // valida cpf
    // apenas 11 dígitos
    if (cpf.size() == 11) {
        for (char c : cpf) {
            if (c < '0' || c > '9') return false; // se não for dígito
        }
        return true;
    }

    // formato 000.000.000-00
    if (cpf.size() == 14) {
        for (size_t i = 0; i < cpf.size(); i++) {
            if (i == 3 || i == 7) {
                if (cpf[i] != '.') return false; // pontos
            } 
            else if (i == 11) {
                if (cpf[i] != '-') return false; // traço
            } 
            else {
                if (cpf[i] < '0' || cpf[i] > '9') return false; // apenas dígitos
            }
        }
        return true;
    }

    // Se não for nenhum dos formatos
    return false;
}

bool Cliente::isValidCNPJ(const std::string& cnpj) { //valida cnpj
    // aceita apenas 14 dígitos
    if (cnpj.size() == 14) {
        for (char c : cnpj) {
            if (c < '0' || c > '9') return false; // só aceita dígitos
        }
        return true;
    }

    // Formato 00.000.000/0000-00
    if (cnpj.size() == 18) {
        for (size_t i = 0; i < cnpj.size(); i++) {
            if (i == 2 || i == 6) {
                if (cnpj[i] != '.') return false;
            }
            else if (i == 10) {
                if (cnpj[i] != '/') return false;
            }
            else if (i == 15) {
                if (cnpj[i] != '-') return false;
            }
            else {
                if (cnpj[i] < '0' || cnpj[i] > '9') return false; // dígitos
            }
        }
        return true;
    }

    // retona false se invalido
    return false;
}

bool Cliente::isValidString(const std::string& str) { //valida string gerais
    // String não pode ser vazia
    if (str.empty()) return false;

    // Só permite letras, números, espaço, hífen e ponto
    for (char c : str) {
        bool ehLetraMinuscula = (c >= 'a' && c <= 'z');
        bool ehLetraMaiuscula = (c >= 'A' && c <= 'Z');
        bool ehNumero = (c >= '0' && c <= '9');
        bool ehPermitido = (c == ' ' || c == '-' || c == '.');

        if (!(ehLetraMinuscula || ehLetraMaiuscula || ehNumero || ehPermitido)) {
            return false;
        }
    }

    return true;
}

bool Cliente::isValidNome(const std::string& str) { //valida string nome apenas
    // String não pode ser vazia
    if (str.empty()) return false;

    // Só permite letras, espaço
    for (char c : str) {
        bool ehSpace = (c == ' ');
        bool ehLetraMinuscula = (c >= 'a' && c <= 'z');
        bool ehLetraMaiuscula = (c >= 'A' && c <= 'Z');

        if (!(ehLetraMinuscula || ehLetraMaiuscula || ehSpace)) {
            return false;
        }
    }
    return true;
}

bool Cliente::isValidTelefone(const std::string& str) { //validar telefone
    // String não pode ser vazia
    if (str.empty()) return false;

    // Só permite letras, números, espaço, hífen e ponto
    for (char c : str) {
        bool ehNumero = (c >= '0' && c <= '9');
        bool ehPermitido = (c == ' ' || c == '-' );

        if (!(ehNumero || ehPermitido)) {
            return false;
        }
    }

    return true;
}