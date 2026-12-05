
#include <iostream>
#include <string>
using namespace std;

class Date {
private:
    int month;
    int day;
    int year;

public:
    Date() {
        month = 1;
        day = 1;
        year = 2000;
    }

    void setMonth(int m) {
        if (m >= 1 && m <= 12)
            month = m;
        else
            cout << "Invalid Month!" << endl;
    }

    void setDay(int d) {
        if (d >= 1 && d <= 31)
            day = d;
        else
            cout << "Invalid Day!" << endl;
    }

    void setYear(int y) {
        year = y;
    }

    void printDate1() {
        cout << month << "/" << day << "/" << year << endl;
    }

    void printDate2() {
        string months[] = {
            "January", "February", "March", "April",
            "May", "June", "July", "August",
            "September", "October", "November", "December"
        };

        cout << months[month - 1] << " " << day << ", " << year << endl;
    }

    void printDate3() {
        string months[] = {
            "January", "February", "March", "April",
            "May", "June", "July", "August",
            "September", "October", "November", "December"
        };

        cout << day << " " << months[month - 1] << " " << year << endl;
    }
};

int main() {
    Date d;

    int m, day, y;

    cout << "Enter Month: ";
    cin >> m;

    cout << "Enter Day: ";
    cin >> day;

    cout << "Enter Year: ";
    cin >> y;

    d.setMonth(m);
    d.setDay(day);
    d.setYear(y);

    cout << "\nDate Formats:" << endl;

    d.printDate1();
    d.printDate2();
    d.printDate3();

    return 0;
}
