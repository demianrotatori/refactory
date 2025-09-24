#include <iostream>
#include "Article.hpp"
#include "Customer.hpp"
#include "Order.hpp"

int main() {
    // Crear algunos artículos
    Article* article1 = new Article("A001", "Facial cream", 15.99);
    Article* article2 = new Article("A002", "Lipstick", 7.99);

    // Crear algunos clientes
    Customer* customer1 = new Customer("C001", "Customer 1", "123 Main Street");
    Customer* customer2 = new Customer("C002", "Customer 2", "456 Secondary Street");

    // Crear pedidos para clientes
    Order* orderCustomer1 = new Order("O001");
    orderCustomer1->setCustomer(customer1);
    orderCustomer1->addArticle(article1);
    orderCustomer1->addArticle(article2);

    Order* orderCustomer2 = new Order("O002");
    orderCustomer2->setCustomer(customer2);
    orderCustomer2->addArticle(article2);

    //Mostrar datos de pedido 1
    orderCustomer1->showOrder();

    //Mostrar datos de pedido 2
    orderCustomer2->showOrder();

    // Liberar la memoria
    delete article1;
    delete article2;
    delete customer1;
    delete customer2;
    delete orderCustomer1;
    delete orderCustomer2;

    return 0;
}
