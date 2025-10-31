#include "account.cpp"
using namespace std;

int main(){
    Admin admin("Gaurav_Mawari","1234","smawari1000#gmail.com","988848343","Dblock");
    admin.addProduct("Laptop");
    admin.addProduct("Phone");
    admin.showProducts();

    Account acc("Gaurav_gupta","1234","smawari1000@gmail.com","98s8848343","Dblock");
    Member gaurav(acc);
    gaurav.addItemToCart("Macbook");

    return 0;
}