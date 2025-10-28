//
// Created by Noha El Tawil on 27/10/2025.
//

#ifndef PROBLEM_SOLVING_ADMIN_H
#define PROBLEM_SOLVING_ADMIN_H
#include <iostream>
#include <string>

using namespace std;
class Admin : public Account {
public:
    Admin (string &username , string &pass) : Account (username, pass) ;
    void menu() override ;
    void addProducts (vector<Prodcuts> & storeProducts) ;
    void viewProducts (vector<Products> & storeProducts) ;
};


#endif //PROBLEM_SOLVING_ADMIN_H
