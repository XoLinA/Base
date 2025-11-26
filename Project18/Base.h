#include <iostream>
using namespace std;
#pragma once

class Base
{
public:
	static int people_on_base; //; - количество людей на территории базы;
	static int vehicles_on_base; //- количество транспортных средств на территории базы;
	static double petrol_on_base; //-количество бензина на местной "заправке" (в литрах);
	static double goods_on_base; //-количество "груза" - различных материальных ценностей (в тоннах).

	static void Show();
};


class Vehicle :public Base
{
protected:
	double petrol_amount;
	double tank_volume;
public:
	Vehicle(double petrol, double tank) : petrol_amount(petrol), tank_volume(tank) {}
	virtual ~Vehicle() {}
	double getPetrolAmount() { return petrol_amount; }
	double getTankVolume() { return tank_volume; }

	virtual void arrive();
	virtual bool leave();
};

class Bus :public Vehicle
{
	int people;
	int max_people;
public:
	Bus(int p, int maxp, double petrol, double tank) : Vehicle(petrol, tank), people(p), max_people(maxp) {}
	int GetPeople() { return people; }
	int GetMaxPeople() { return max_people; }

	void arrive() override;
	bool leave() override;
};


class Truck :public Vehicle
{
	double load;
	double max_load;
public:
    Truck(double l, double maxl, double petrol, double tank) : Vehicle(petrol, tank), load(l), max_load(maxl) {}

    double getCurrentLoad() { return load; }
    double getMaxLoad() { return max_load; }

	void arrive() override;
	bool leave() override;
};

