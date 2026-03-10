#ifndef MUSEUMTOUR_CPP
#define MUSEUMTOUR_CPP

#include <iostream>
#include <string>
using namespace std;

#include "Excursion.cpp"

class MuseumTour : public Excursion {
private:
    string museum;
    string guide;
    bool audio;
    static constexpr int foreignGuide = 80;
    static constexpr int audioPrice = 60;
    
public:
    MuseumTour(const string& n, int p, int d, const string& m, const string& g, bool a)
        : Excursion(n, p, d), museum(m), guide(g), audio(a) {
        cout << "  [MuseumTour] Создана музейная экскурсия" << endl;
    }
    
    void show() override {
        cout << "МУЗЕЙ: " << getPublicName() << ", " << getPublicBasePrice() 
             << " руб, музей: " << museum << ", гид: " << guide;
        if (audio) cout << ", аудиогид есть";
        cout << endl;
    }
    
    int calculateTotalPrice(int people) override {  // переименовано
        if (!canBook(people)) {
            cout << "Ошибка: нельзя забронировать на " << people << " человек" << endl;
            return 0;
        }
        int total = getPublicBasePrice() * people;
        if (guide != "русский") total += foreignGuide * people;
        if (audio) total += audioPrice * people;
        return total;
    }
    
    // Свои методы
    string getMuseumName() { return museum; }
    string getGuideLanguage() { return guide; }
    bool hasAudio() { return audio; }
    
    bool hasExpertGuide() {
        return (museum.find("Эрмитаж") != string::npos) && guide != "русский";
    }
    
    bool recommendAudio() {
        return audio || guide != "русский";
    }
};

#endif