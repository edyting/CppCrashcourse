#include <iostream>
using namespace std;

// declaration goes before the main function -> this function returns something
float sum(float a, float b);

// function that does not return anything -> use void
void greet(string name, int age);

int main (){
    cout << sum(3.5, 5) << endl;
    greet("Emmanuel", 30);
}

// definition goes after the main function
float sum (float a, float b){
    return a + b;
}

void greet(string name, int age){
    cout << " My name is " << name << " and I am " << age << " years old \n";
}