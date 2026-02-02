#include <iostream>
using namespace std;

class WaterBottle {
private:
    string company;
    string color;
    double capacityLiters;
    int capacityML;

public:
    void setCompany(string c) {
        company = c;
    }
    void setColor(string c) {
        color = c;
    }
    void setCapacity(double liters, int ml) {
        capacityLiters = liters;
        capacityML = ml;
    }
    string getCompany() {
        return company;
    }

    string getColor() {
        return color;
    }

    double getCapacityLiters() {
        return capacityLiters;
    }

    int getCapacityML() {
        return capacityML;
    }
    void drinkWater() {
        int drinkML;
        cout << "Enter amount of water drank (in ml): ";
        cin >> drinkML;

        if (drinkML > capacityML) {
            cout << "Not enough water in bottle!\n";
        }
        else {
            capacityML -= drinkML;
            capacityLiters = capacityML / 1000.0;

            cout << "Water updated successfully.\n";
        }
    }
    void display() {
        cout << "\nCompany: " << company << endl;
        cout << "Color: " << color << endl;
        cout << "Water Remaining: " << capacityLiters << " L ("
             << capacityML << " ml)" << endl;
    }
};

int main() {
    WaterBottle b1;
    b1.setCompany("Nestle");
    b1.setColor("Blue");
    b1.setCapacity(1.5, 1500);
    cout << "Initial Bottle Details:";
    b1.display();
    b1.drinkWater();
    cout << "\nAfter Drinking Water:";
    b1.display();
    return 0;
}
