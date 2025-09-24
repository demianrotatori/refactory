#include "Article.hpp"

Article::Article(string code, string name, double price) : code(code), name(name), price(price) {}

string Article::getCode() 
{
    return code;
}

string Article::getName() 
{
    return name;
}

double Article::getPrice() 
{
    return price;
}
