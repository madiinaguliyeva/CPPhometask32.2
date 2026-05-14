#pragma once
#include <iostream>
using namespace std;

class Engine {
private:
    char engine_no[20];
    char company[20];
    double volume;

public:
    Engine() { volume = 0.0; engine_no[0] = '\0'; company[0] = '\0'; }
    Engine(const char* no, const char* comp, double vol) {
        setNo(no);
        setCompany(comp);
        volume = vol;
    }

    void setNo(const char* no) {
        int i = 0;
        while (no[i] != '\0' && i < 19) { engine_no[i] = no[i]; i++; }
        engine_no[i] = '\0';
    }

    void setCompany(const char* comp) {
        int i = 0;
        while (comp[i] != '\0' && i < 19) { company[i] = comp[i]; i++; }
        company[i] = '\0';
    }

    void show() {
        cout << "Muherrik: " << engine_no << " | " << company << " | " << volume << endl;
    }
};