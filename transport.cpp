
#include "transport.h"

// TRANSPORT

Transport::Transport()
{
    cout << "Transport constructor\n";
}

Transport::~Transport()
{
    cout << "Transport destructor\n";
}

int Transport::SetSpeed(int transport_speed)
{
    speed = transport_speed;
    return 1;
}

int Transport::SetSpeed(int transport_speed, int turbo_speed)
{
    speed = transport_speed + turbo_speed;
    return 1;
}

int Transport::SetColor(string transport_color)
{
    color = transport_color;
    return 1;
}

int Transport::SetFuel(string transport_fuel)
{
    fuel = transport_fuel;
    return 1;
}

int Transport::Signal()
{
    cout << "Transport signal\n";
    return 1;
}

int Transport::CreateTransport()
{
    cout << "Color: " << color << endl;
    cout << "Speed: " << speed << endl;
    cout << "Fuel: " << fuel << endl;

    return 1;
}

// CAR

Car::Car()
{
    cout << "Car constructor\n";
}

Car::~Car()
{
    cout << "Car destructor\n";
}

int Car::SetBrand(string car_brand)
{
    brand = car_brand;
    return 1;
}

int Car::Signal()
{
    cout << "Car signal: Beep-beep!\n";
    return 1;
}

// ELECTRIC

Electric::Electric()
{
    battery = 100;
    cout << "Electric constructor\n";
}

Electric::~Electric()
{
    cout << "Electric destructor\n";
}

int Electric::SetBattery(int car_battery)
{
    battery = car_battery;
    return 1;
}

int Electric::Signal()
{
    cout << "Electric signal: Bzzzz!\n";
    return 1;
}

// SPORTCAR

SportCar::SportCar()
{
    turbo = 0;
    cout << "SportCar constructor\n";
}

SportCar::~SportCar()
{
    cout << "SportCar destructor\n";
}

int SportCar::EnableTurbo()
{
    turbo = 1;

    cout << "Turbo enabled!\n";

    return 1;
}

int SportCar::Signal()
{
    cout << "SportCar signal: BEEEEEP!\n";
    return 1;
}

// ELECTROCAR

ElectroCar::ElectroCar(string sport_brand,
                        string car_model,
                        int car_battery)
{
    int e;

    e = SetBrand(sport_brand);
    e = SetModel(car_model);
    e = SetBattery(car_battery);

    e = SetColor("Black");
    e = SetFuel("Electric");
    e = SetSpeed(250);

    cout << "\nElectroCar constructor\n";

    e = CreateTransport();

    cout << "Brand: " << brand << endl;
    cout << "Model: " << model << endl;
    cout << "Battery: " << battery << "%" << endl;

    e = Signal();
}

ElectroCar::~ElectroCar()
{
    cout << "ElectroCar destructor\n";
}

int ElectroCar::SetModel(string car_model)
{
    model = car_model;
    return 1;
}

int ElectroCar::Signal()
{
    cout << "ElectroCar signal: beb!\n";
    return 1;
}