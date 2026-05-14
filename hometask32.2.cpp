#include <iostream>
#include "transport.h"
using namespace std;

template<typename T>
class MyStack {
    T items[10];
    int count = 0;
public:
    void push(T item) { if (count < 10) items[count++] = item; }
    void showAll() {
        for (int i = 0; i < count; i++) {
            items[i].show();
            cout << "*-*-*-*-*-*-*-*-*" << endl;
        }
    }
};

int main() {
    Engine e1("S300", "MERCEDES", 4.4);
    Car c1("C220", "MERCEDES", e1, true);

    MyStack<Car> carStack;
    carStack.push(c1);

    cout << "*-* MASINLAR *-*" << endl;
    carStack.showAll();

}