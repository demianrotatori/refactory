#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
using namespace std;

class Customer 
{
    public:
        Customer(string code, string name, string address);
        string getCode();
        string getName();
        string getAddress();
    private:
        string code;
        string name;
        string address;
};

#endif
