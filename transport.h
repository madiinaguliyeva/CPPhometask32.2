#pragma once
#include "vehicle.h"

class Car : public Vehicle {
public:
    bool hasSpoiler;
    Car() : Vehicle() { hasSpoiler = false; }
    Car(const char* md, const char* vn, Engine en, bool s) : Vehicle(md, vn, en) { hasSpoiler = s; }
    void show() { showBase(); cout << "Spoyler: " << (hasSpoiler ? "Var" : "Yoxdur") << endl; }
};

class Ship : public Vehicle {
public:
    bool hasSail;
    Ship() : Vehicle() { hasSail = false; }
    Ship(const char* md, const char* vn, Engine en, bool s) : Vehicle(md, vn, en) { hasSail = s; }
    void show() { showBase(); cout << "Yelken: " << (hasSail ? "Var" : "Yoxdur") << endl; }
};

class Airplane : public Vehicle {
public:
    int engineCount;
    int capacity;
    Airplane() : Vehicle() { engineCount = 0; capacity = 0; }
    Airplane(const char* md, const char* vn, Engine en, int ec, int cap) : Vehicle(md, vn, en) {
        engineCount = ec;
        capacity = cap;
    }
    void show() { showBase(); cout << "Muherrik: " << engineCount << " | Tutum: " << capacity << endl; }
};