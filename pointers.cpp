#include <iostream>
using namespace std;

// declare the correct type / compatible type for pointers
void CelebrateBirthDay(int* age);

int main(){
    int age = 25;
    cout << "Before Function call, age: "<<age<<endl;
    // & ->to get the pointer/ location address
    CelebrateBirthDay(&age);
    cout << "After Function call, age: "<<age<<endl;

    // pointers are also used in arrays
    int evenNumbers[5] = {2, 4, 6, 8, 10};
    cout << "These are the even numbers in the array: " << evenNumbers << endl;
     cout << "These are the even numbers in the array: " << *evenNumbers << endl;
}

void CelebrateBirthDay(int* age){
    // get the value of the pointer
    (*age)++;
    cout << "You are now " << (*age) << " years old, yayyy!!" << endl;
}