#include <iostream>
using namespace std;

string character_under25 (int age){
    int height;
    cout << "Enter your height: " ; cin >> height;
    if (height < 100) return "Chopper";
    if (height < 180) return "Usopp" ;
    else {
        int input_bounty;
        cout << "Enter your bounty: ";
        cin >> input_bounty;
        if (input_bounty <= 1100000000 ) return "Sanji";
    }
    return "Zoro";
}

string character_above25 (int age){
    if (age > 60) return "Brook";
    int input_bounty;
        cout << "Enter your bounty: ";
        cin >> input_bounty;

    if (input_bounty <= 500000000 ) return "Franky";
    return "Jinbe";
}

int main(){
    int age;
    string character;
    cout << "Enter your age: "; cin >> age;
    if (age <= 25){
        character = character_under25(age);
        cout << "Your character = " << character;
    }
    else {
        character = character_above25(age) ;
        cout << "Your character = " << character;

    }

    return 0 ;
}