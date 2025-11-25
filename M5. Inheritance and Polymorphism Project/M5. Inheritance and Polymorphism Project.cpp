#include <iostream>
#include <string>
using namespace std;


// Employee Class
class Employee {
private:
    string name;
    int employeeNumber;
    string datehired;

public:
    Employee() : name(""), employeeNumber(0), datehired("") {}

    Employee(string n, int num, string hd)
        : name(n), employeeNumber(num), datehired(hd) {
    }

    string getName() const { return name; }
    int getEmployeeNumber() const { return employeeNumber; }
    string getHireDate() const { return datehired; }

    void setName(string n) { name = n; }
    void setEmployeeNumber(int num) { employeeNumber = num; }
    void setHireDate(string hd) { datehired = hd; }

    void printEmployee() const {
        cout << "Employee Name: " << name << endl;
        cout << "Employee Number: " << employeeNumber << endl;
        cout << "Date Hired: " << datehired << endl;
    }
};

// Factory Worker Class
class ProductionWorker : public Employee {
private:
    int shift;     
    double hourlyPayRate;

public:
    ProductionWorker() : Employee(), shift(1), hourlyPayRate(0.0) {}

    ProductionWorker(string n, int num, string hd, int sh, double rate)
        : Employee(n, num, hd), shift(sh), hourlyPayRate(rate) {
    }

    int getShift() const { return shift; }
    double getHourlyPayRate() const { return hourlyPayRate; }

    void setShift(int s) { shift = s; }
    void setHourlyPayRate(double r) { hourlyPayRate = r; }
    
    void printProductionWorker() const {
        printEmployee();
        cout << "Shift: " << (shift == 1 ? "Day" : "Night") << endl;
        cout << "Hourly Pay Rate: $" << hourlyPayRate << endl;
    }
};


// ShiftSupervisor Class
class ShiftSupervisor : public Employee {
private:
    double annualSalary;
    double annualBonus;

public:
    ShiftSupervisor() : Employee(), annualSalary(0.0), annualBonus(0.0) {}

    ShiftSupervisor(string n, int num, string hd, double sal, double bonus)
        : Employee(n, num, hd), annualSalary(sal), annualBonus(bonus) {
    }

    double getAnnualSalary() const { return annualSalary; }
    double getAnnualBonus() const { return annualBonus; }

    void setAnnualSalary(double s) { annualSalary = s; }
    void setAnnualBonus(double b) { annualBonus = b; }

    void printShiftSupervisor() const {
        printEmployee();
        cout << "Annual Salary: $" << annualSalary << endl;
        cout << "Annual Production Bonus: $" << annualBonus << endl;
    }
};


// TeamLeader Class
class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
 
    TeamLeader()
        : ProductionWorker(),
        monthlyBonus(0.0),
        requiredTrainingHours(0),
        attendedTrainingHours(0) {
    }

    TeamLeader(string n, int num, string hd,
        int sh, double rate,
        double bonus, int required, int attended)
        : ProductionWorker(n, num, hd, sh, rate),
        monthlyBonus(bonus),
        requiredTrainingHours(required),
        attendedTrainingHours(attended) {
    }

    double getMonthlyBonus() const { return monthlyBonus; }
    int getRequiredTrainingHours() const { return requiredTrainingHours; }
    int getAttendedTrainingHours() const { return attendedTrainingHours; }

    void setMonthlyBonus(double b) { monthlyBonus = b; }
    void setRequiredTrainingHours(int r) { requiredTrainingHours = r; }
    void setAttendedTrainingHours(int a) { attendedTrainingHours = a; }

    void printTeamLeader() const {
        printProductionWorker();
        cout << "Monthly Bonus: $" << monthlyBonus << endl;
        cout << "Required Training Hours: " << requiredTrainingHours << endl;
        cout << "Attended Training Hours: " << attendedTrainingHours << endl;
    }
};

// Main function, provides output.
int main() {

    cout << "----Production Workers----\n";
    ProductionWorker pw1("Reginald Crane", 7235, "04/25/2017", 1, 18.50);
    ProductionWorker pw2("Roxana Prism", 1020, "09/28/2023", 2, 20.75);

    pw1.printProductionWorker();
    cout << endl;
    pw2.printProductionWorker();
    cout << endl << endl;

    cout << "----Shift Supervisor----\n";
    ShiftSupervisor ss("John Juniper", 1313, "08/24/2021", 100000, 5000);
    ss.printShiftSupervisor();
    cout << endl << endl;

    cout << "----Team Leader----\n";
    TeamLeader tl("Ricardo Morales", 3863, "09/28/2023",
        1, 22.50, 750, 28, 36);
    tl.printTeamLeader();

    return 0;
}

