//
// Created by Noha El Tawil on 27/10/2025.
//

#ifndef PROBLEM_SOLVING_PRODUCT_H
#define PROBLEM_SOLVING_PRODUCT_H

#include <iostream>
using namespace std;

class Products {
private :
    int id ;
    string name ;
    double price ;
    int quantity ;
public :
    Products (int &id , string &name , double &price , int &quantity) : id(id) , name(name), price(price), quantity(quantity) {};

    bool operator == (Products &products) const ;
    friend ostream &operator << (ostream &output, Products &products)  {
        output << "[" << products.id << "]" << "-" << products.name << "-" << products.price << "-" << products.quantity ;
    }
    void display () ;
    void setId (int id) ;
    void setName (string name) {
        this-> name = name ;
    }
    void setPrice (double price) {
        this-> price = price ;
    }
    void setQuantity (int quantity) {
        if (quantity > 0) {
            this-> quantity = quantity ;
        }
    }
    int get_id () {
        return id ;
    }
    string get_name () {
        return name ;
    }
    double get_price () {
        return price ;
    }
    int get_quantity () {
        return quantity ;
    }
};

#endif //PROBLEM_SOLVING_PRODUCT_H
