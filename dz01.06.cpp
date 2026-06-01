#include "Transport.h"
using namespace std;

int main() {

    setlocale(LC_ALL, "Russian");

    double distance = 100.0;
    int passengers = 3;
    double cargoWeight = 200.0;

    Transport* vehicles[] = { new Car(), new Bicycle(), new povozka() };

    for (Transport* v : vehicles) {
        v->info();
        cout << "Время: " << v->calculateTime(distance) << " ч";
        cout << "Пассажиры: " << v->calculatePassengerCost(passengers, distance) << " руб";
        cout << "Груз: " << v->calculateCargoCost(cargoWeight, distance) << " руб";
        cout << endl;
    }

    for (Transport* v : vehicles) {
        delete v;
    }
}