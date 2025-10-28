//
// Created by Noha El Tawil on 27/10/2025.
//

#include "Cart.h"


void Cart::addProducts(Products &product) {
    productsList.push_back(product) ;
}
void Cart::removeProducts (int &id) {
    for (auto it = productsList.begin() ; it!=productsList.end(); it++) {
        if (it->get_id()==id) {
            productsList.erase(it) ;
        }
        else {
            cout << " Product is not found " ;
        }
    }
}
void Cart::getTotalPrice (Products) const {
    double total = 0 ;
    for (auto &it : productsList ) {
        total += it.get_price() * it.get_quantity() ;
    }
    return total ;
}
void Cart:: displayCart() const {
    if (productsList.empty()) {
        cout << "No products in the cart" << endl;
    }
    else {
        for (auto it : productsList) {
            it.display() ;
            cout << endl;
            cout << "The total price is " << getTotalPrice << endl;
        }
    }
}
void Cart::clearCart() const {
    productsList.clear()
}
