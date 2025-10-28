//
// Created by Noha El Tawil on 28/10/2025.
//

#ifndef PROBLEM_SOLVING_STORE_H
#define PROBLEM_SOLVING_STORE_H

#include <vector>
#include "Admin.h"
#include "Customer.h"
#include "Product.h"
class Store {
private:
    vector<Products> products;
    Admin admin{"admin", "123"};
    Customer customer{"user", "123"};

public:
    void run();
};


#endif //PROBLEM_SOLVING_STORE_H
