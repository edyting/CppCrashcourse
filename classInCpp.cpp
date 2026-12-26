#include <iostream>
using namespace std;

class Car {
    // theseoptions are private by default hence we make them public
    private:  
        string name;
        string color;
        double price;
        bool IsBroken;

    public:
        // constructor
        Car(string name,
        string color,
        double price){
            name = name;
            color = color;
            price = price;
            IsBroken = false;
        }

        // methods

        void getInfo(){
            cout << "Name: " << name << endl;
            cout << "Color: " << color << endl;
            cout << "Price: " << price<<" $"<< endl;
        }
        
        // encapsulation to modify the parameters
        void crashCar(){
            cout << name << " Crashed" << endl;
            IsBroken = true;
        }

         void repairCar(){
            cout << name << " Fixed" << endl;
            IsBroken = false;
        }

        void move(){
            if(IsBroken){
                cout << name << " is broken and can't move." << endl;
            }else{
                cout << name << " is moving." << endl;
            }
        }
};

int main(){
    Car mycar("Ford","Brown",50000);

    Car ford("Ford", "Black", 90000);
    ford.crashCar();
    ford.move();

    // mycar.name = "Benz";
    // mycar.color = "Brown";
    // mycar.price = 600000.00;

    // cout << "Name: " << mycar.name << endl;
    // cout << "Color: " << mycar.color << endl;
    // cout << "Price: " << mycar.price<<" $"<< endl;

    mycar.getInfo();
}