#ifndef ORDER_H
#define ORDER_H

#include <iostream>
#include <string>

#include "Customer.hpp"
#include "Article.hpp"

using namespace std;

class Order 
{
    public:
        Order(string code);
        void setCustomer(Customer* customer);
        void addArticle(Article* article);
        void showOrder();
        string getCode();
    private:
        string code;
        Customer* customer;
        Article** articles;
        int numArticles;
};

#endif
