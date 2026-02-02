#include<iostream>
using namespace std;

class BoardMarker{
private:
    string company;
    string color;
    bool refillable;
    bool inkempty;

public:
    void setcompany(string c){
        company = c;
    }
    void setColor(string c){
        color = c;
    }
    void setRefillable(bool r){
        refillable = r;
    }
    void setInkstatus(bool status){
        inkempty = status;
    }
    string getCompany(){
        return company;
    }
    string getColor(){
        return color;
    }
    bool getRefillable(){
        return refillable;
    }
    bool getInkstatus(){
        return inkempty;
    }
    void write(){
        if (inkempty){
            cout<<"Marker ("<< company <<"," << color << ") has no ink. Cannot write.\n";
        }
        else {
            cout << "Writing with " << company << " " << color << " marker.\n";
        }
    }
     void refill() {
        if (refillable) {
            inkempty = false;
            cout << company << " " << color << " marker refilled successfully.\n";
        }
        else {
            cout << company << " " << color << " marker cannot be refilled.\n";
        }
    }
};

int main(){
     BoardMarker m1;
    m1.setcompany("Dollar");
    m1.setColor("Black");
    m1.setRefillable(true);
    m1.setInkstatus(true);

    BoardMarker m2;
    m2.setcompany("Snowman");
    m2.setColor("Red");
    m2.setRefillable(false);
    m2.setInkstatus(false);

    BoardMarker m3;
    m3.setcompany("Piano");
    m3.setColor("Blue");
    m3.setRefillable(true);
    m3.setInkstatus(true);

    cout << "\n--- Marker 1 ---\n";
    m1.write();
    m1.refill();
    m1.write();

    cout << "\n--- Marker 2 ---\n";
    m2.write();
    m2.refill();

    cout << "\n--- Marker 3 ---\n";
    m3.write();
    m3.refill();
    m3.write();
    return 0;
}
