//
// Created by Noha El Tawil on 27/10/2025.
//

#ifndef PROBLEM_SOLVING_CART_H
#define PROBLEM_SOLVING_CART_H
#include <vector>
#include "Product.h"
using namespace std;

class Cart {
private :
    vector <Products> productsList ;
public :
    void addProducts (Products &products) ;
    void removeProducts (int &id) ;
    void getTotalPrice (Products) const ;
    void displayCart() const ;
    void clearCart() const ;
};


#endif //PROBLEM_SOLVING_CART_H
