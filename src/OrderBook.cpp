#include <iostream>
#include <map>
#include <vector>

enum class Side {
    BUY,
    SELL
};

struct Order {
    int id;
    double price;
    int quantitiy;
    Side side;
};

class OrderBook {
    private:
        std::map<double, int, std::greater<double>> bids;
        std::map<double, int> asks;
        
        int nextId = 1;
    public:
        void addOrder(Side side, double price, int quantity){
            if(side ==  Side::BUY){
                bids[price] += quantity;
            } else {
                asks[price] += quantity;
            }
        }
        void match(){
            while(!bids.empty() && !asks.empty()){
                auto bestBid = bids.begin();
                auto bestAsk = asks.begin();

                if(bestBid->first < bestAsk->first){
                    break;
                }

                int tradeQty = std::min(bestBid->second, bestAsk->second);
                double price = bestAsk->first;
                std:: cout << "Trade: " << tradeQty << " @ " << price << "\n";

                bestBid->second -= tradeQty;
                bestAsk->second -= tradeQty;

                if(bestBid->second == 0){
                    bids.erase(bestBid);
                }
                if(bestAsk->second == 0){
                    asks.erase(bestAsk);
                }
            }
        }
};