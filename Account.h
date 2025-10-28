//
// Created by Noha El Tawil on 27/10/2025.
//

#ifndef PROBLEM_SOLVING_ACCOUNT_H
#define PROBLEM_SOLVING_ACCOUNT_H
#pragma once
#include "string"
using namespace std ;

class Account {
string username ;
string pass;
public:
    string getUsername () {
        return username ;
    }
    bool login (string &username, string &pass) {
        if (username == this-> username && pass==this->pass) {
            return true ;
        }
        else {
            return false ;
        }
    }
    virtual void menu () = 0 ;
    Account (string &username , string &pass) : username (username) , pass(pass) {}
};


#endif //PROBLEM_SOLVING_ACCOUNT_H
