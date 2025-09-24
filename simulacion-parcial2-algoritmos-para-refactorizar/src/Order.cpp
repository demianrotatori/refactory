#include "Order.hpp"

Order::Order(string _code) : code(_code), customer(nullptr), articles(nullptr), numArticles(0) {}

void Order::setCustomer(Customer* customer) 
{
    this->customer = customer;
}

/**
 * @brief Usar un arreglo de punteros (punteros a punteros)
 *  
 * Article** newArticles = new Article*[numArticles + 1];
 * 
 * es una de las formas de manejar una colección de objetos dinámicos 
 * cuando no se conoce de antemano la cantidad de elementos. 
 * Esto te permite agregar y quitar elementos dinámicamente. 
 * Sin embargo, también hay otras formas de manejar esto, 
 * pero cada una tiene sus ventajas y desventajas.
 * 
 * @param article 
 */
void Order::addArticle(Article* article) 
{
    // Aumentar el tamaño del arreglo de artículos en 1
    Article** newArticles = new Article*[numArticles + 1];
    
    // Copiar los artículos existentes al nuevo arreglo
    for (int i = 0; i < numArticles; i++) 
    {
        newArticles[i] = articles[i];
    }
    
    // Agregar el nuevo artículo al arreglo
    newArticles[numArticles] = article;
    
    // Actualizar el puntero de artículos y el contador
    delete[] articles;
    articles = newArticles;
    numArticles++;
}

void Order::showOrder() 
{
    std::cout << "Order "<< getCode() << " for " << customer->getName() << " at " << customer->getAddress() << ":\n";
    for (int i = 0; i < numArticles; i++) 
    {
        std::cout << "  - " << articles[i]->getName() << " (" << articles[i]->getCode() << "): $" << articles[i]->getPrice() << "\n";
    }

    // for Article* article : articles
    // {
    //    std::cout << "  - " << article->getName() << " (" << article->getCode() << "): $" << article->getPrice() << "\n"; 
    // }
}

string Order::getCode() 
{
    return code;
}
