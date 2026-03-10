#ifndef EXCURSION_CPP
#define EXCURSION_CPP

#include <iostream>
#include <string>
using namespace std;

class Excursion {
private:
    string name;
    int basePrice;      // переименовано для ясности
    int duration;
    
protected:
    // Protected методы для доступа наследников
    string getName() const { return name; }
    int getBasePrice() const { return basePrice; }  // новое имя
    int getDuration() const { return duration; }
    
    void setName(const string& n) { name = n; }
    void setBasePrice(int p) {      // новое имя
        if (p < 0) {
            cout << "Ошибка: отрицательная цена заменена на 0" << endl;
            basePrice = 0;
        } else {
            basePrice = p;
        }
    }
    void setDuration(int d) { duration = d; }
    
public:
    Excursion(const string& n, int p, int d) {
        setName(n);
        setBasePrice(p);
        setDuration(d);
        cout << "[Excursion] Создана: " << name << endl;
    }
    
    virtual ~Excursion() {}
    
    virtual void show() = 0;
    virtual int calculateTotalPrice(int people) = 0;  // переименовано
    
    // Публичные методы для доступа извне
    string getPublicName() const { return name; }
    int getPublicBasePrice() const { return basePrice; }  // новое имя
    int getPublicDuration() const { return duration; }
    bool canBook(int people) const { return people > 0 && people <= 50; }
};

#endif