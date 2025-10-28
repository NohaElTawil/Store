//
// Created by Noha El Tawil on 28/10/2025.
//

#include "Store.h"
#include "Admin.h"
#include "Customer.h"
#include "Product.h"
#include "Cart.h"
#include <vector>

class Store {
private:
    vector <Products> products ;
    Admin admin{"admin", "123"};
    Customer customer{"user", "123"};
public :
    void run () {
        cout << "Welcome" << endl;
        int choice ;
        while (true) {
            cout << "\nLogin as:\n1 - Admin\n2 - Customer\n3 - Exit\nChoice: ";
            cin >> choice ;
            string username , pass ;
            cout << "username " ; cin >> username ;
            cout << "pass " ; cin >> pass ;
            if (choice == 1 && admin.login(username,pass) {
                while (true) {
                    admin.menu ;
                    int opt ; cout << "Choice" ; cin >> opt ;
                    if (opt == 3) {
                        break;
                    }
                    if (opt == 1) {
                        admin.addProduct(products) ;
                    }
                    else if (opt == 2) {
                        admin.viewProduct(products) ;
                    }
                }
            }
                    else if (choice == 2 && customer.login(username , pass)) {
                while (true) {
                    customer.menu() ;
                    int opt ; cout << "Choice" ; cin >> opt;
                    if (opt == 4) {
                        break;
                    }
                    else if (opt == 1) {
                        customer.browseProducts(products) ;
                    }
                    else if (opt == 2) {
                        customer.viewCart() ;
                    }
                    else if (opt == 3) {
                        customer.checkout();
                    }
                }
            }
        };