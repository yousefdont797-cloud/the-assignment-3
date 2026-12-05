#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int idNumber;
    string department;
    string position;

public:
    Employee(string n, int id, string d, string p) {
        name = n;
        idNumber = id;
        department = d;
        position = p;
    }

    Employee(string n, int id) {
        name = n;
        idNumber = id;
        department = "";
        position = "";
    }

    Employee() {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }

    void setName(string n) {
        name = n;
    }

    void setIdNumber(int id) {
        idNumber = id;
    }

    void setDepartment(string d) {
        department = d;
    }

    void setPosition(string p) {
        position = p;
    }

    string getName() {
        return name;
    }

    int getIdNumber() {
        return idNumber;
    }

    string getDepartment() {
        return department;
    }

    string getPosition() {
        return position;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "ID Number: " << idNumber << endl;
        cout << "Department: " << department << endl;
        cout << "Position: " << position << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    Employee e1("ahmed ail", 47899, "Accounting", "Vice President");
    Employee e2("yousef shehab", 39119, "IT", "Programmer");
    Employee e3("mari ahmed", 81447, "Manufacturing", "Engineer");
    Employee e4("abdullah hassan", 52362, "HR", "Manager");
    Employee e5("ahmed zakir", 54124, "Finance", "Auditor");

    e1.display();
    e2.display();
    e3.display();
    e4.display();
    e5.display();

    return 0;
}