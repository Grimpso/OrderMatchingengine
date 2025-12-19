#ifndef ORDERBOOK_H
#define ORDERBOOK_H

#include<queue>

#include"Order.h"

struct BuyComparator{
    bool operator()(const Order&a,const Order&b){
        if(a.price==b.price){
            return a.timestamp>b.timestamp; //earlier order has higher priority
        }
        return a.price<b.price; //higher price has higher priority
    }
};

/* Comparator for SELL orders
   Lower price first
   If same price → earlier timestamp first
*/
struct SellComparator{
    bool operator()(const Order& a,const Order& b){
        if(a.price==b.price){
            return a.timestamp>b.timestamp; //earlier order has higher priority
        }
        return a.price>b.price; //lower price has higher priority
    }
};

class OrderBook{
    private:
        std::priority_queue<Order,std::vector<Order>,BuyComparator> buyOrders;
        std::priority_queue<Order,std::vector<Order>,SellComparator> sellOrders;
    public:
        void addOrder(const Order&order);
        bool canMatch() const;
        void match();
};

#endif // ORDERBOOK_H