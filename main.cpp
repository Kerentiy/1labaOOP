#include <iostream>
#include <vector>
#include <string>
using namespace std;

#include "Excursion.cpp"
#include "CityTour.cpp"
#include "MuseumTour.cpp"

int main() {
    vector<Excursion*> tours;
    
    tours.push_back(new CityTour("Москва", 500, 4, "автобус", true));
    tours.push_back(new CityTour("Казань", 350));
    tours.push_back(new CityTour(*static_cast<CityTour*>(tours[0]), "пешая"));
    tours.push_back(new MuseumTour("Эрмитаж", 300, 3, "Главный музей", "английский", true));
    
    cout << tours[0]->getPublicName() << "\n";
    cout << tours[0]->getPublicBasePrice() << "\n";
    cout << dynamic_cast<CityTour*>(tours[0])->getRoute() << "\n";
    cout << dynamic_cast<CityTour*>(tours[0])->getTransportType() << "\n";
    cout << "\n";
    
    cout << tours[3]->getPublicName() << "\n";
    cout << tours[3]->getPublicDuration() << "\n";
    cout << dynamic_cast<MuseumTour*>(tours[3])->getMuseumName() << "\n";
    cout << (dynamic_cast<MuseumTour*>(tours[3])->hasExpertGuide() ? "да" : "нет") << "\n";
    
    for (auto tour : tours) delete tour;
    tours.clear();
    
    return 0;
}