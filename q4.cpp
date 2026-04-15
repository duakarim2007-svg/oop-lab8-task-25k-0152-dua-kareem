#include <iostream>
using namespace std;

class TrafficSystem {
    int cars;
    int delay; // in minutes

public:
    TrafficSystem(int c = 0, int d = 0) {
        cars = c;
        delay = d;
    }

    TrafficSystem operator + (TrafficSystem t) {
        return TrafficSystem(cars + t.cars, delay + t.delay);
    }

    TrafficSystem operator - (TrafficSystem t) {
        return TrafficSystem(cars - t.cars, delay - t.delay);
    }

    TrafficSystem operator * (int factor) {
        return TrafficSystem(cars, delay * factor);
    }

    bool operator == (TrafficSystem t) {
        return (cars == t.cars);
    }

    void display() {
        cout << "Cars: " << cars << ", Delay: " << delay << " mins" << endl;
    }
};

int main() {
    TrafficSystem t1(50, 5), t2(20, 2);

    TrafficSystem t3 = t1 + t2;
    t3.display();

    TrafficSystem t4 = t3 - TrafficSystem(15, 1);
    t4.display();

    TrafficSystem t5 = t1 * 2;
    t5.display();

    TrafficSystem roadA(100, 10), roadB(100, 8);
    if (roadA == roadB)
        cout << "Gridlock detected!" << endl;
    else
        cout << "Traffic moving." << endl;

    return 0;
}
