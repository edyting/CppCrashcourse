#include <iostream>
using namespace std; // it is best to use only the required packages from this module instead of everything

enum EyeColor {Brown,Blue,Green,Gray,other
};

int main(){
    // std::cout << "Hello World \n"; -->// use std:: in the abscence of [using namespace std]
    // cout << "Hello There \n";

    // %% ---- %% - start variables
    // ===> Variables and dataTypes
   {/*  int age = 25;
    float weight = 65.5;
    double balance = 1345672.87;
    char gender = 'M';
    string username = "Emmanuel";
    bool isTodaySunny = false;
    string color[5] = {"red", "blue", "green", "purple", "yellow"};

    // ---> printing out
    cout << color[0] + " \n";
    cin >> color[0];
    cout << color[0] + "\n"; */}

    // %% ---%% - end variables


    // %%---%% start conditionals
    bool isTodaySunny = true;
    bool isTodayWeekend = false;

    { /*  if (isTodaySunny){
          cout << "Go to the park" << endl;

      }else {
          cout << "Take an umbrella" << endl;
      }; */
    }


    // using turnery operator
    // isTodaySunny ? cout << "Go to the park" : cout << "Take an umbrella";

    {/*  if (isTodayWeekend && isTodaySunny){
        cout << "Go to the park" << endl;

    }else if (isTodayWeekend && !isTodaySunny){
        cout << "Take an umbrella and still go to the park" << endl;}
    else if (!isTodayWeekend && !isTodaySunny){
        cout << "Take an umbrella and go to work" << endl;}   
        else {
            cout << "Go to work" << endl;
        }
            */}

// switch statement

  {/*   EyeColor eyeColor = Brown;

    switch (eyeColor){
        case Brown:
            cout << "some people have brown eyes";
            break;
        case Blue:
            cout << "some people have ble eyes";  
            break;
        case Green:
            cout << "some people have green eyes";
             break;
        case Gray:
            cout << "some people have grey eyes";
             break;

             default:
                 cout << "Not Valid Eye Color" << endl;
             }
*/}

    // %%---%% end conditionals


    // %% -----%% start - loops
 {/* */} cout << "WHILE LOOP \n";
  int counter = 11;
  while (counter <10)
  {
      cout << counter << endl;
      counter ++;
  }

  cout << "DO WHILE \n";
  int doCounter = 11;
  do
  {
      cout << doCounter << endl;
      doCounter ++;
  } while (doCounter < 10);

  cout << "FOR LOOP \n";

  string animals[5] = {"cat", "dog", "cow", "fish", "bee"};

  for (int i = 0; i < 5; i++){
      cout << animals[i] << endl;
  }

  // %% -----%% end - loops
  // system("pause>0");
}