//
// Created by Noha El Tawil on 28/10/2025.
//

#include "Customer.h"
#include <iostream>
using namespace std;
void Customer::menu() {
    cout << "Customer Menu" << endl;
    cout << "1. Browse Products" << endl;
    cout << "2. View Cart" << endl;
    cout << "3. Checkout" << endl;
    cout << "0. Logout" << endl;
}
void Customer ::browseProducts(vector<Products> &storeProducts) {
  cout << "Available Products" << endl;
  for (auto &it : storeProducts ) {
      it.display () ;
  }
  int id , quantity ;
  cout << "Enter Product ID to add to Cart" << endl ;
  cin >> id ;
  cout << "Enter number of items" << endl;
  cin >> quantity ;
  for (auto &p : storeProducts) {
      if (p.get_id() == id && quantity == p.get_quantity()) {
          cart.addProducts(p,quantity) ;
          cout << "Added to Cart" << endl;
          return;
      }
      else {
          cout << "Invalid product or quality" << endl;
      }
  }
  void Customer ::viewCart() {
      cart.displayCart() ;
  }
  void Customer ::checkout() {
      cout << "The total is " << cart.getTotalprice() << endl;
      cart.clearCart() ;
  }
}