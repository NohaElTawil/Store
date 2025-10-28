//
// Created by Noha El Tawil on 27/10/2025.
//

#include "Product.h"

void Products::display(){
    cout << "--------" << endl;
}

bool Products:: operator == (Products &products) const {
    if (products.id== this->id) {
        return true ;
    }
    else {
        return false ;
    }
}

void Products:: setId (int id) {
    this-> id = id ;
}
void Products:: setName (string name) {
    this-> name = name ;
}
void Products::setPrice (double price) {
    this-> price = price ;
}
void Products:: setQuantity (int quantity) {
    if (quantity > 0) {
        this-> quantity = quantity ;
    }
}