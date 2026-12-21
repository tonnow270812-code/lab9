#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    long long bounty;
    double height;
    string chrc;
    cout << "Enter your age: ";
    cin >> age;
    if(age > 25){
        if(age > 60){
            chrc = "Brook";
        }else {
            cout << "Enter your bounty: ";
            cin >> bounty;
            if(bounty > 500000000){
                chrc = "Jinbe" ;
            } else {
                chrc = "Franky";
            }
        }
    }else {
        cout << "Enter your height: ";
        cin >> height;
        if(height < 100){
            chrc = "Chopper";
        }else if(height < 180 && height >= 100){
            chrc = "Usopp";
        }else {
            cout << "Enter your bounty: ";
            cin >> bounty;
            if(bounty <= 1100000000){
                chrc = "Sanji";
            }else{
                chrc = "Zoro";
            }
        }
    }
    cout << "Your character = " << chrc;
    return 0;
}

/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
