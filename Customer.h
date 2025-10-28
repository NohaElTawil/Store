//
// Created by Noha El Tawil on 28/10/2025.
//

#ifndef PROBLEM_SOLVING_CUSTOMER_H
#define PROBLEM_SOLVING_CUSTOMER_H

#include "cart.h"
#include "account.h"
#include <vector>
class Customer: public Account{
private :
    Cart cart ;
public :
    Customer(string username , string pass) : Account (username, pass) {}
    void menu () override;
void browseProducts (vector<Products> & storeProducts) ;
void viewCart () ;
void checkout () ;
};




#endif //PROBLEM_SOLVING_CUSTOMER_H
