//
// Created by Noha El Tawil on 27/10/2025.
//

#include "Admin.h"
#include "iostream"
using namespace std;
Admin::Admin (string &username , string &pass) :Account(username, pass) {}
    string getUsername {
            return username ;
    }
    void Admin ::menu() {
    cout << "Admin Menu" << endl;
    cout << "1- Add Product" << endl;
    cout << "2-View Product" << endl;
    cout << "3-Logout" << endl;
}
void Admin ::addProducts(vector <Products>  &storeProducts) {
int id , quantity ;
double price ;
string name ;
cout << "Enter Product ID" << endl; cin >> id ;
cout << "Enter Product Name" << endl; cin >> name ;
cout << "Enter Product Price" << endl; cin >> price ;
cout << "Enter Product Quantity" << endl; cin >> quantity ;
Products newProducts (id , name , price , quantity) ;
storeProducts.push_back(newProducts);
cout << "Product added successfully" << endl;
}
void Admin ::viewProducts(vector<Products> &storeProducts) {
    cout << "Store Products" << endl;
    for (auto it : storeProducts) {
it.display() ;
}



