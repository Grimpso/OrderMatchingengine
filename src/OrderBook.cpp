#include "../include/OrderBook.h"
#include<iostream>

void::OrderBook::addOrder(const Order& order){
    if(order.side==Side::BUY){
        buyOrders.push(order);
    }else{
        sellOrders.push(order);
    }
}

bool OrderBook::canMatch() const{
    if(buyOrders.empty()||sellOrders.empty()){
        return false;
    }
    return buyOrders.top().price>=sellOrders.top().price;
}

void OrderBook::match(){
    Order buy=buyOrders.top();
    Order sell=sellOrders.top();
    buyOrders.pop();
    sellOrders.pop();
    int tradedQuantity=std::min(buy.quantity,sell.quantity);

    std::cout<<"Trade executed:"<<tradedQuantity<<" @:"<<sell.price<<"\n";

    buy.quantity-=tradedQuantity;
    sell.quantity-=tradedQuantity;

    if(buy.quantity>0){
        buyOrders.push(buy);
    }
    if(sell.quantity>0){
        sellOrders.push(sell);
    }

}

