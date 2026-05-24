#ifndef TRANSPORT_H
#define TRANSPORT_H
#include <iostream>
#include <string>

using namespace std;

class Transport
{
protected:
    int speed;
    string color;
    string fuel;

public:
    Transport();
    ~Transport();

    int SetSpeed(int transport_speed);
    int SetSpeed(int transport_speed, int turbo);

    int SetColor(string transport_color);
    int SetFuel(string transport_fuel);

    virtual int Signal();

protected:
    int CreateTransport();
};

class Car : virtual public Transport
{
protected:
    string brand;

public:
    Car();
    ~Car();

    int SetBrand(string car_brand);
    int Signal() override;
};

class Electric : virtual public Transport
{
protected:
    int battery;

public:
    Electric();
    ~Electric();

    int SetBattery(int car_battery);
    int Signal() override;
};

class SportCar : public Car
{
protected:
    int turbo;

public:
    SportCar();
    ~SportCar();

    int EnableTurbo();
    int Signal() override;
};

class ElectroCar : public Car, public Electric
{
private:
    string model;

public:
    ElectroCar(string sport_brand,
                string car_model,
                int car_battery);

    ~ElectroCar();

    int SetModel(string car_model);
    int Signal() override;
};

#endif