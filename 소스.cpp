#include <iostream>
using namespace std;

class Power {
    int kick;
    int punch;

public:
    Power(int kick = 0, int punch = 0) {
        this->kick = kick;
        this->punch = punch;
    }

    Power operator+(Power op2);

    void show() {
        cout << "kick=" << kick
            << ", punch=" << punch << endl;
    }
};

Power Power::operator+(Power op2) {
    Power tmp;
    tmp.kick = kick + op2.kick;
    tmp.punch = punch + op2.punch;
    return tmp;
}

int main() {
    Power a(3, 5), b(4, 6);

    Power c = a + b;

    c.show();
}