#ifndef ORDER_H
#define ORDER_H

#include<chrono>      //for timestamp(high resolution timing (system level clockwhy))

//“enum class provides strong typing and prevents accidental misuse across domains.”
enum class Side{       //type safety
    BUY,
    SELL
};

//“For low-level systems, we prefer simple data structures to maximize performance and cache locality.”
struct Order{
    int id;
    double price;
    int quantity;
    Side side;
    long long timestamp;      //use tor resolve same price conflicts
    Order(int id_,double price_,int quantity_ ,Side side_): id(id_),price(price_),quantity(quantity_),side(side_){
        timestamp=std::chrono::high_resolution_clock::now().time_since_epoch().count();
    }
};

#endif // ORDER_H