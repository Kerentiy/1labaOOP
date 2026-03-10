#ifndef CITYTOUR_CPP
#define CITYTOUR_CPP

#include <iostream>
#include <string>
using namespace std;

#include "Excursion.cpp"

class CityTour : public Excursion {
private:
    string transport;
    bool meal;
    static constexpr int busPrice = 100;
    static constexpr int mealPrice = 150;
    
public:
    // Конструктор 1: полный
    CityTour(const string& n, int p, int d, const string& t, bool m)
        : Excursion(n, p, d), transport(t), meal(m) {
        cout << "  [CityTour] Конструктор 1 (полный)" << endl;
    }
    
    // Конструктор 2: упрощённый (только название и цена)
    CityTour(const string& n, int p)
        : Excursion(n, p, 2), transport("пешая"), meal(false) {
        cout << "  [CityTour] Конструктор 2 (название + цена)" << endl;
    }
    
    // Конструктор 3: копирующий с новым транспортом
    CityTour(const CityTour& other, const string& newTransport)
        : Excursion(other.getPublicName() + " (копия)", 
                   other.getPublicBasePrice(), 
                   other.getPublicDuration()), 
          transport(newTransport), meal(other.meal) {
        cout << "  [CityTour] Конструктор 3 (копия с новым транспортом)" << endl;
    }
    
    void show() override {
        cout << "ГОРОД: " << getPublicName() << ", " << getPublicBasePrice() 
             << " руб, транспорт: " << transport;
        if (meal) cout << ", обед включен";
        cout << endl;
    }
    
    int calculateTotalPrice(int people) override {  // переименовано
        if (!canBook(people)) {
            cout << "Ошибка: нельзя забронировать на " << people << " человек" << endl;
            return 0;
        }
        int total = getPublicBasePrice() * people;
        if (transport == "автобус") total += busPrice * people;
        if (meal) total += mealPrice * people;
        return total;
    }
    
    // Свои методы
    string getRoute() {
        if (getPublicName().find("Москва") != string::npos) {
            return "Красная площадь - Кремль - Арбат";
        } else if (getPublicName().find("Казань") != string::npos) {
            return "Казанский Кремль - Башня Сююмбике - Улица Баумана";
        }
        return "Стандартный маршрут";
    }
    
    string getTransportType() { return transport; }
    bool needsBus() { return transport == "автобус"; }
    bool hasMeal() { return meal; }
};

#endif