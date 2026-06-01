#include "Transport.h"

Transport::Transport(double s, double cost, int pass, double cargo)
    : speed(s), costPerKm(cost), maxPassengers(pass), maxCargo(cargo) {}

Transport::~Transport() {}


//расчет скорости
double Transport::calculateTime(double distance) const {
    return distance / speed;
}


//метод расчета дистанции
double Transport::calculatePassengerCost(int passengers, double distance) const {
    if (passengers <= maxPassengers)
        return costPerKm * distance;
    else
        return costPerKm * distance * 1.2;
}


//метод расчета цены за груз
double Transport::calculateCargoCost(double cargoWeight, double distance) const {
    if (cargoWeight <= maxCargo)
        return costPerKm * distance;
    else
        return costPerKm * distance * 1.3;
}

//car
Car::Car() : Transport(90.0, 5.0, 4, 500.0) {}
void Car::info() const {
    std::cout << "Автомобиль";
}

//bicycle
Bicycle::Bicycle() : Transport(20.0, 0.5, 1, 30.0) {}
void Bicycle::info() const {
    std::cout << "Велосипед";
}

//povozka
povozka::povozka() : Transport(10.0, 2.0, 4, 300.0) {}
void povozka::info() const {
    std::cout << "Повозка";
}