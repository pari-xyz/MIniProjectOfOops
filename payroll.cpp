#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
  int empID;
  string name;
  double hourlyRate;
  double hoursWorked;

public:
  Employee(int id, string n, double rate, double hours)
  {
    empID = id;
    name = n;
    hourlyRate = rate;
    hoursWorked = hours;
  }

  double calculateSalary()
  {
    double salary = 0.0;
    double overtimeHours = 0.0;

    if (hoursWorked > 40)
    {
      overtimeHours = hoursWorked - 40;
      salary = (40 * hourlyRate) + (overtimeHours * hourlyRate * 1.5);
    }
    else
    {
      salary = hoursWorked * hourlyRate;
    }

    return salary;
  }

  void display()
  {
    cout << "\nEmployee ID: " << empID;
    cout << "\nName: " << name;
    cout << "\nHourly Rate: $" << hourlyRate;
    cout << "\nHours Worked: " << hoursWorked;
    cout << "\nTotal Salary: $" << calculateSalary() << endl;
  }
};

int main()
{
  int id;
  string name;
  double rate, hours;

  cout << "Enter Employee ID: ";
  cin >> id;

  cin.ignore();
  cout << "Enter Employee Name: ";
  getline(cin, name);

  cout << "Enter Hourly Rate ($): ";
  cin >> rate;

  cout << "Enter Hours Worked: ";
  cin >> hours;

  Employee emp(id, name, rate, hours);

  emp.display();

  return 0;
}
