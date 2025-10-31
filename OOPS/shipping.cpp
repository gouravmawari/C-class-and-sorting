#include<iostream>
#include<string>
#include<vector>
#include <ctime> 
using namespace std;

enum class OrderStatus { UNSHIPPED, PENDING, SHIPPED, COMPLETED, CANCELED, PAID, DISPATCHED};


class Item{
    public:
    int productId;
    int quantity;
    double price;
    Item(int ProductId,int Quantity,double Price)
    :productId(ProductId),quantity(Quantity),price(Price) {}
};


class OrderLog{
    private:
    OrderStatus status;
    string date;

    public:
    OrderLog(OrderStatus Status):status(Status){
        time_t t = time(nullptr);
        date = ctime(&t);
        date.pop_back();
    }
    
    void showLog() const {
        cout << "Status: " << static_cast<int>(status) << ", Date: " << date << endl;
    }
};


class Order{
    private:
    int orderNumber;
    vector<Item> items;
    OrderStatus OrderShipStatus;
    OrderStatus OrderPaymentStatus;
    string orderDate;
    vector<OrderLog> orderLogs;

    public:
    Order(int OrderNumber):orderNumber(OrderNumber),OrderShipStatus(OrderStatus::PENDING),OrderPaymentStatus(OrderStatus::PENDING){
        time_t t = time(nullptr);
        orderDate = ctime(&t);
        orderDate.pop_back();
    }

    void additem(Item& item){
        items.push_back(item);
    }

    void sendForShipment(){
        OrderShipStatus = OrderStatus::DISPATCHED;
        orderLogs.push_back(OrderLog(OrderShipStatus));
    }

    void makePayment(){
        OrderShipStatus = OrderStatus::PAID;
        orderLogs.push_back(OrderLog(OrderShipStatus));
    }

    void addOrderLog(OrderLog Log){
        orderLogs.push_back(Log);
    }


    /*void showOrder() const {
        cout << "Order Number: " << order_number << ", Status: " << static_cast<int>(status) << "\n";
        cout << "Items in order:\n";
        for (auto &i : items) {
            cout << "Product ID: " << i.product_id << ", Qty: " << i.quantity << ", Price: " << i.price << endl;
        }
        cout << "Order Logs:\n";
        for (auto &log : order_logs) log.showLog();
        cout << "Order Date: " << order_date << "\n";
    }*/
};