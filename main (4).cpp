#include <iostream>
using namespace std;

class Counter {
private:
    int i;

public:
    Counter() {
        i = 0;
    }

    Counter(int a_val) {
        i = a_val;
    }

    ~Counter() {
        cout << "Object is destroyed" << endl;
    }

    void setCounter(int a_intgr) {
        i = a_intgr;
    }

    void reset() {
        i = 0;
    }

    int getCounter() const {
        return i;
    }

    void increment() {
        i++;
    }

    void increment(int a_val) {
        i += a_val;
    }

    void decrement() {
        i--;
    }

    void decrement(int a_val) {
        i -= a_val;
    }
};

void printRange(int start, int end) {
    Counter c(start);

    while (c.getCounter() <= end) {
        cout << c.getCounter() << " ";
        c.increment();
    }

    cout << endl;
}

int main() {
    int length, width;

    cout << "Enter Length: ";
    cin >> length;

    cout << "Enter Width: ";
    cin >> width;

    for (Counter r; r.getCounter() < length; r.increment()) {
        for (Counter c; c.getCounter() < width; c.increment()) {
            cout << "* ";
        }

        cout << endl;
    }

    int start, end;

    cout << "\nEnter Starting Number: ";
    cin >> start;

    cout << "Enter Ending Number: ";
    cin >> end;

    cout << "Numbers in Range: ";
    printRange(start, end);

    return 0;
}
