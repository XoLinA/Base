#include <iostream>
#include "Base.h"
using namespace std;

int Base::people_on_base = 20;
int Base::vehicles_on_base = 5;
double Base::petrol_on_base = 500;
double Base::goods_on_base = 10;


void Base::Show()
{
    cout << "---------Base--------" << endl << "People: " << people_on_base << endl;
    cout << "Vechicles:" << vehicles_on_base << endl << "Petrol: " << petrol_on_base << endl;
    cout << "Goods:" << goods_on_base << endl;
}

void Vehicle::arrive()
{
    Base::people_on_base += 1;
    Base::vehicles_on_base += 1;
}

bool Vehicle::leave()
{
    double need = tank_volume - petrol_amount;
    if (Base::petrol_on_base < need)
    {
        return false;
    }

    Base::petrol_on_base -= need;
    petrol_amount = tank_volume;

    Base::people_on_base -= 1;
    Base::vehicles_on_base -= 1;

    return true;
}

void Bus::arrive()
{
    Base::people_on_base += (1 + people);
    Base::vehicles_on_base += 1;

    people = 0;
}

bool Bus::leave()
{
    double need = tank_volume - petrol_amount;
    if (Base::petrol_on_base < need)
    {
        return false;
    }

    Base::petrol_on_base -= need;
    petrol_amount = tank_volume;

    int take = max_people;
    if (Base::people_on_base < take)
    {
        take = Base::people_on_base - 1;
        if (take < 0)
        {
            take = 0;
        }
    }
    people = take;

    Base::people_on_base -= (1 + people);
    Base::vehicles_on_base -= 1;

    return true;
}

void Truck::arrive()
{
    Base::people_on_base += 1;
    Base::vehicles_on_base += 1;

    Base::goods_on_base += load;
    load = 0;
}

bool Truck::leave()
{
    double need = tank_volume - petrol_amount;
    if (Base::petrol_on_base < need)
    {
        return false;
    }

    Base::petrol_on_base -= need;
    petrol_amount = tank_volume;

    double can_take = max_load;
    if (Base::goods_on_base < can_take)
    {
        can_take = Base::goods_on_base;
    }

    load = can_take;
    Base::goods_on_base -= load;

    Base::people_on_base -= 1;
    Base::vehicles_on_base -= 1;

    return true;
}
