#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

class Trade{
    private:
    string id, currencyPair, date, time;
    float openingPrice, closingPrice;
    bool action;
    bool isActive = true;
    public:
    void setID(string inputid){id = inputid;}
    void setCurrency(string curr){currencyPair = curr;}
    void setDate(string d){date = d;}
    void setTime(string t){time = t;}
    void setOpeningPrice(float Oprice){openingPrice = Oprice;}
    void setClosingPrice(float CPrice){closingPrice = CPrice;}
    void setAction(int inputaction){action = inputaction;}
    void setActive(int inputisActive){isActive = inputisActive;}
    string getID(){return id;}
    string getCurrency(){return currencyPair;}
    string getDate(){return date;}
    string getTime(){return time;}
    float getOpeningPrice(){return openingPrice;}
    float getClosingPrice(){return closingPrice;}
    int getAction(){return action;}
    int getisActive(){return isActive;}
    void display() const {
        cout<<id<<" | "<<date<<", "<<time<<" | "<<currencyPair<<" - ";
        cout<<(action ? "BUY" : "SELL")<<" | ";
        cout<<setprecision(4)<<fixed<<openingPrice<<" | ";
        cout<<(isActive ? "OPEN" : "CLOSED");
    }
    float calculate(){
        if(isActive){
            return openingPrice - closingPrice;
        } else {
            return closingPrice - openingPrice;
        }
    }
    
    string status(){
        float profitloss = calculate();
        if(profitloss > 0){
            return "Profit";
        } else if(profitloss<0){
            return "Loss";
        } else {
            return "Even";
        }
    }
};

int main() {
    string id, curr, date, time;
    int action, noft, noftC;
    float oprice, cprice;
    vector<Trade> vTrade;
    vector<Trade> closedTrades;

    cin >> noft;
    if (noft <= 0) {
        return 0;
    }
    for (int i = 0; i < noft; i++) {
        cin >> id;
        Trade newTrade;  
        newTrade.setID(id);
        cin >> curr;
        newTrade.setCurrency(curr);
        cin >> date;
        newTrade.setDate(date);
        cin >> time;
        newTrade.setTime(time);
        cin >> oprice;
        float temp = oprice * pow(10, 4);
        int temp2 = static_cast<int>(temp);
        oprice = static_cast<float>(temp2) / pow(10, 4);
        newTrade.setOpeningPrice(oprice);
        cin >> action;
        newTrade.setAction(action);
        vTrade.push_back(newTrade); 
  }
    cout << "Total Trades: " << noft << endl;
    for ( Trade& trade : vTrade) {  
        trade.display();
        cout<<endl;
    }
    cin>>noftC;
    if(noftC <= 0){
        return 0;
    }
    string idcomp;
    for(int i = 0; i<noftC; i++){
        cin>>idcomp>>cprice;
        bool isOpen = false;
        for(Trade &trade : vTrade){
            if(idcomp == trade.getID()){
                Trade ctrade;
                ctrade.setID(idcomp);
                ctrade.setClosingPrice(cprice);
                ctrade.setActive(false);
                isOpen=true;
                float profitloss = ctrade.calculate();
                string status = ctrade.status();
                trade.display();
                cout<<" | "<<ctrade.getClosingPrice()<<" | "<<status<<" | "<<profitloss<<endl;
                closedTrades.push_back(ctrade);
                bool isItThere = false;
                for(Trade &trade : closedTrades){
                    if(ctrade.getID() == trade.getID()){
                        isItThere = true;
                        ctrade.display();
                        cout<<" | "<<ctrade.getClosingPrice()<<" | "<<status<<" | "<<profitloss<<endl;
                    }
                }
                if(!isItThere){
                    break;
                }
            }
        }
            
        if(!isOpen){
            break;
        }
    }
    return 0;
}

