#include <iostream>
#include<string>
#include <algorithm>
#include<vector>
using namespace std;


enum class AccountStatus { ACTIVE, CLOSED, BLOCKED };
class Account {
    private:
    string userName;
    string password;
    string email;
    string phone;
    string shippingAddress;
    AccountStatus status;
    vector<string>creditCards;
    vector<string>bankAccount;
    
    public:
    Account(string Name,string Password,string Email,string Phone,string Address):
    userName(Name),password(Password),email(Email),phone(Phone),shippingAddress(Address),status(AccountStatus::ACTIVE) {}

    void resetPassword(string newPassword){
        password = newPassword;
        cout<<"Password is chnged for Email "<<email<<endl;
    }
    string getName() const {
        return userName;
    }
    AccountStatus getStatus() const{
        return status;
    }
};

class Customer{
    protected:
    vector<string> cart;
    vector<string> order;

    public:
    virtual void addItemToCart(string item)=0;
    virtual void removeItemFromCart(string item) = 0;
    virtual void viewCart () const =0;
    virtual ~Customer() {}
};

class Guest : public Customer{
    public:
    void addItemToCart(string item) override{
        cart.push_back(item);
        cout<<item<<"this item is added to your cart"<<endl;
    }
    void removeItemFromCart(string item) override{
        //here is can use tri to search and delele fast
    }
    void viewCart(){
        cout<<"item in you cart"<<endl;
        for(auto items:cart){
            cout<<items<<endl;
        }
    }
    void registerAccount() {
        cout << "Guest registered for a new account!\n";
    }
};


class Member : public Customer{
    private:
    Account account;
    public:
    Member(Account acc):account(acc){}
     void addItemToCart(string item) override{
        cart.push_back(item);
        cout<<item<<"this item is added to your cart"<<endl;
    }
    void removeItemFromCart(string item) override{
        cart.erase(std::remove(cart.begin(), cart.end(), item), cart.end());
        cout << "Admin removed product: " << item << endl;
    }
    void viewCart()const override{
        cout<<"item in you cart"<<endl;
        for(auto items:cart){
            cout<<items<<endl;
        }
    }
    void placeOrder(string item){
        order.push_back(item);
        cout<<account.getName()<<" place an order"<<endl;
    }

};

class Admin : public Account {
private:
    vector<string> products;

public:
    Admin(string Name, string Password, string Email, string Phone, string Address)
        : Account(Name, Password, Email, Phone, Address) {}

    void addProduct(string product) {
        products.push_back(product);
        cout << "Admin added product: " << product << endl;
    }

    void removeProduct(string product) {
        products.erase(std::remove(products.begin(), products.end(), product), products.end());
        cout << "Admin removed product: " << product << endl;
    }

    void showProducts() const {
        cout << "Available Products: ";
        for (auto &p : products) cout << p << " ";
        cout << endl;
    }
};



