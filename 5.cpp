#include <iostream>
using namespace std;

class Employee{
private:
    string name;
    double salary;
    double tax;

public:
    void get_data(){
        cout<<"Enter employee name: ";
        cin>>name;
        cout<<"Enter monthly salary: ";
        cin>>salary;
        cout<<"Enter tax percentage: ";
        cin>>tax;
    }
    double salary_after_tax(){
        double finalSalary;
        finalSalary = salary - (salary * tax / 100);
        return finalSalary;
    }
    void update_tax_percentage(){
        cout<<"Enter new tax percentage: ";
        cin>>tax;
    }
    void show(){
        cout<<"Name: "<<name<<endl;
        cout<<"Salary after tax: "<<salary_after_tax()<<endl;
    }
};

int main(){
    Employee e;
    e.get_data();
    cout<<"\nAfter current tax:\n";
    e.show();
    e.update_tax_percentage();
    cout<<"\nAfter updated tax:\n";
    e.show();
    return 0;
}
