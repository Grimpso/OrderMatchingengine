#include<iostream>
#include"../include/OrderBook.h"
using namespace std;

int main(){
    OrderBook book;
    book.addOrder(Order(1,100,10,Side::BUY));
    book.addOrder(Order(2,99,5,Side::SELL));
    book.addOrder(Order(3,98,10,Side::BUY));
    book.match();
    return 0;
}