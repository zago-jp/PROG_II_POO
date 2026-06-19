#ifndef DATE_HPP
#define DATE_HPP

struct Date { //struct para data
    int day;
    int month;
    int year;
};

//operações com o Date
bool operator<=(const Date& a, const Date& b);
bool operator>=(const Date& a, const Date& b);
bool operator<(const Date& a, const Date& b);

//calculo dos dias
int days_between(const Date& start, const Date& end);

//validação da data
bool isValidDate(const Date& d, int currentYear);

#endif

