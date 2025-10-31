#include<iostream>
#include<string>
using namespace std;
class ProductCategory{
    private:
    string name;
    string description;

    public:
    ProductCategory(string Name,string Description)
    :name(Name),description(Description){}
};

class ProductReview{
    private:
    int rating;
    string review;
    string reviewer;

    public:
    ProductReview(int Rating,string Review,string Reviewer)
    :rating(Rating),review(review),reviewer(Reviewer){}

};

class Product{
    private:
    string productId;
    string name;
    string description;
    string price;
    ProductCategory category;
    int availableItemCount =0;
    string sellerAccount;

    public:
    Product(string ProductId,string Name,string Description,string Price,ProductCategory Category,string SellerAccount)
    :productId(ProductId),name(Name),description(Description),price(Price),category(Category),sellerAccount(SellerAccount) {}


    int getAvilableItemCount(){
        return availableItemCount;
    }

    void updatePrice(string newPrice){
        price = newPrice;
    }
};








