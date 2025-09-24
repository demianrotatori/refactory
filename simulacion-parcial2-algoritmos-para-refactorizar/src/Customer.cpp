#include "Customer.hpp"

Customer::Customer(string code, string name, string address) : code(code), name(name), address(address) {}

string Customer::getCode() 
{
    return code;
}

string Customer::getName() 
{
    return name;
}

string Customer::getAddress() 
{
    return address;
}
