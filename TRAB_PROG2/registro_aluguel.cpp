#include "registro_aluguel.hpp"

double RegistroAluguel::calculaValorAluguel(const Cliente& client, const Carro& car, int days, int current_year) const { //calcula aluguel
    double base = car.valor; // valor do objeto

    int age = current_year - car.ano; //ver idade do carro

    double acrescimo = 0.0; //valor

    if (age == 0) acrescimo = 0.5; //aumenta em 50% o valor

    else if (age > 0 && age <= 2) acrescimo = 0.2; //aumenta em 20% o valor

    double diaria = base * (1.0 + acrescimo); //calculo da diaria

    double desconto = client.getNivelRelacionamento() * 0.05;       // Usando método virtual (se for 0, muda nada "sem relação") de 0 a 25% de desconto
                                                                   // Pessoa juridica esta com 0. 
    return diaria * days * (1.0 - desconto); //calculo final
}