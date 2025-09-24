#ifndef ARTICLE_H
#define ARTICLE_H

#include <string>

using namespace std;

class Article 
{
    public:
        Article(string code, string name, double price);
        string getCode();
        string getName();
        double getPrice();
    private:
        string code;
        string name;
        double price;
};

#endif
