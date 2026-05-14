#pragma once
#include "engine.h"

class Vehicle {
public:
    int id;
    char model[30];
    char vendor[30];
    Engine engine;
    static int staticId;

    Vehicle() { id = ++staticId; model[0] = '\0'; vendor[0] = '\0'; }
    Vehicle(const char* md, const char* vn, Engine en) {
        id = ++staticId;
        setModel(md);
        setVendor(vn);
        engine = en;
    }

    void setModel(const char* md) {
        int i = 0;
        while (md[i] != '\0' && i < 29) { model[i] = md[i]; i++; }
        model[i] = '\0';
    }

    void setVendor(const char* vn) {
        int i = 0;
        while (vn[i] != '\0' && i < 29) { vendor[i] = vn[i]; i++; }
        vendor[i] = '\0';
    }

    void showBase() {
        cout << "ID: " << id << " | " << vendor << " " << model << endl;
        engine.show();
    }
};

int Vehicle::staticId = 0;