#include "Pies.h"
#include <string>
#include <iostream>
using namespace std;

int main(){
    Pies dog = Pies("krotki", "krotkie", "Burek", "Jamnik");

    cout << "Nazwa psa: " << dog.getNazwa() << endl;
    cout << "Rasa psa: " << dog.getRasa() << endl;
    cout << "Ogon psa: " << dog.getNazwa() << endl;
    cout << "Łapy psa: " << dog.getRasa() << endl;

    cout << "Pies daje glos: " << dog.szczekanie() << endl;
    dog.merdanieOgonem();

    cin.get();

    return 0;
}
