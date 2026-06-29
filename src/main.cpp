#include "OrderBook.cpp"

int main() {
    OrderBook ob;

    ob.addOrder(Side::BUY, 100.0, 10);
    ob.addOrder(Side::BUY, 101.0, 5);
    ob.addOrder(Side::SELL, 99.0, 7);
    ob.addOrder(Side::SELL, 102.0, 3);
    ob.match();
    return 0;
}