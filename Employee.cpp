#include <iostream>
#include <string>
using namespace std;

class Employee {
    int empId;
    string empName;
    string dept;
    double salary;

public:
    // default constructor
    Employee() {
        empId = 0;
        empName = "Unknown";
        dept = "Not Assigned";
        salary = 0;
    }

    // constructor with only id and name
    Employee(int id, string name) {
        empId = id;
        empName = name;
        dept = "Not Assigned";
        salary = 0;
    }

    // constructor with full details
    Employee(int id, string name, string department, double baseSalary) {
        empId = id;
        empName = name;
        dept = department;
        salary = baseSalary;
    }

    // copy constructor
    Employee(const Employee &e) {
        empId = e.empId;
        empName = e.empName;
        dept = e.dept;
        salary = e.salary;
    }

    // pay = base salary only
    double calculatePay() {
        return salary;
    }

    // pay = salary + bonus
    double calculatePay(double bonus) {
        return salary + bonus;
    }

    // pay = salary + overtime (hours * rate)
    double calculatePay(int hours, double rate) {
        return salary + (hours * rate);
    }

    // pay = salary + bonus - tax
    double calculatePay(double bonus, double taxPercent) {
        double total = salary + bonus;
        double tax = total * taxPercent / 100;
        return total - tax;
    }

    // change department only
    void updateProfile(string department) {
        dept = department;
        cout << "Department changed to " << dept << endl;
    }

    // change salary only
    void updateProfile(double newSalary) {
        salary = newSalary;
        cout << "Salary changed to " << salary << endl;
    }

    // change both department and salary
    void updateProfile(string department, double newSalary) {
        dept = department;
        salary = newSalary;
        cout << "Department changed to " << dept << " and salary changed to " << salary << endl;
    }

    void showDetails() {
        cout << "ID: " << empId << ", Name: " << empName << ", Dept: " << dept << ", Salary: " << salary << endl;
    }
};

int main() {
    cout << "Testing constructors:" << endl;
    Employee e1;                              // default constructor
    Employee e2(1, "Rahul");                  // id + name constructor
    Employee e3(2, "Sneha", "IT", 50000);      // full constructor
    Employee e4(e3);                          // copy constructor

    e1.showDetails();
    e2.showDetails();
    e3.showDetails();
    e4.showDetails();

    cout << "\nTesting calculatePay:" << endl;
    cout << "Base pay: " << e3.calculatePay() << endl;
    cout << "Pay with bonus: " << e3.calculatePay(3000) << endl;
    cout << "Pay with overtime (8 hrs, rate 200): " << e3.calculatePay(8, 200) << endl;
    cout << "Pay after bonus and tax: " << e3.calculatePay(3000.0, 10.0) << endl;

    cout << "\nTesting updateProfile:" << endl;
    e2.updateProfile("HR");
    e2.updateProfile(40000.0);
    e2.updateProfile("Finance", 45000.0);
    e2.showDetails();

    return 0;
}