#include "date.hpp"

bool operator<=(const Date& a, const Date& b) { // se for menor ou igual retorna verdadeiro
    if (a.year != b.year) return a.year < b.year;
    if (a.month != b.month) return a.month < b.month;
    return a.day <= b.day;
}

bool operator>=(const Date& a, const Date& b) { //operador retorna se é verdadeiro ou n
    return b <= a;
}

bool operator<(const Date& a, const Date& b) { // operador para retornar se é menor ou não 
    if (a.year != b.year) return a.year < b.year;
    if (a.month != b.month) return a.month < b.month;
    return a.day < b.day;
}

int days_between(const Date& start, const Date& end) { //calcula o periodo, numero de dias de um dia a outro(alugar e devolver carro)
    int days = (end.year - start.year) * 365 + (end.month - start.month) * 30 + (end.day - start.day);
    return days > 0 ? days : 1;
}

bool isValidDate(const Date& d, int currentYear) { //valida as datas
    if (d.year < 1900 || d.year > currentYear) return false;
    if (d.month < 1 || d.month > 12) return false;
    if (d.day < 1 || d.day > 31) return false;
    return true;
}
