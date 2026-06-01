#ifndef TRANSPORT_H
#define TRANSPORT_H

#include <iostream>

class Transport {
protected:
    double speed;        //км/ч
    double costPerKm;    //руб/км
    int maxPassengers;
    double maxCargo;

public:
    Transport(double s, double cost, int pass, double cargo);
    virtual ~Transport();

    virtual void info() const = 0;
    double calculateTime(double distance) const;
    double calculatePassengerCost(int passengers, double distance) const;
    double calculateCargoCost(double cargoWeight, double distance) const;
};

//наследники
class Car : public Transport {
public:
    Car();
    void info() const override;
};

class Bicycle : public Transport {
public:
    Bicycle();
    void info() const override;
};

class povozka : public Transport {
public:
    povozka();
    void info() const override;
};

#endif