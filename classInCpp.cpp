#include <iostream>
using namespace std;

class Car {
    // theseoptions are private by default hence we make them public
    private:  
        string name;
        string color;
        double price;

    public:
        // constructor
        Car(string name,
        string color,
        double price){
            name = name;
            color = color;
            price = price;
        }

        // methods

        void getInfo(){
            cout << "Name: " << name << endl;
            cout << "Color: " << color << endl;
            cout << "Price: " << price<<" $"<< endl;
        }
};

int main(){
    Car mycar("Ford","Brown",50000);

    // mycar.name = "Benz";
    // mycar.color = "Brown";
    // mycar.price = 600000.00;

    // cout << "Name: " << mycar.name << endl;
    // cout << "Color: " << mycar.color << endl;
    // cout << "Price: " << mycar.price<<" $"<< endl;

    mycar.getInfo();
}