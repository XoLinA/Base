#include <iostream>
#include "Base.h"
using namespace std;

int main() {
    Base::Show();

    Vehicle v(10, 50);
    Bus b(15, 30, 20, 150);
    Truck t(3, 10, 40, 200);

    cout << endl<<endl;
    v.arrive();
    b.arrive();
    t.arrive();
    Base::Show();

    cout << endl<<endl;
    v.leave();
    b.leave();
    t.leave();
    Base::Show();

    return 0;
}