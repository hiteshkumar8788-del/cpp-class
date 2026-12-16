# include<iostream>
using namespace std;
# include<cstring>

//base class
class Person{
    protected:
    //only accesesible to derived classes(inheritors)
    char* name;
    int age;
    char* gender;

    public:

    //default constructor
    Person(): name(nullptr), age(0), gender(nullptr) {}

    //parameterized constructor
    Person(const char* n, int a, const char* g): age(a) {
        if(n){
            name = new char[strlen(n) + 1];
            strcpy(name, n);
        } else {
            name = nullptr;
        }
        if(g){
            gender = new char[strlen(g) + 1];
            strcpy(gender, g);
        } else {
            gender = nullptr;
        }
    }

    //Declaring virtual for Dynamic Polymorphism
    virtual void displayProfile() const {
        cout<<"Name:"<<name<<"\nAge:"<<age<<"\nGender:"<<gender<<endl;
    }

    virtual ~Person() {
        delete[] name;
        delete[] gender;
    }

};

class Employee: public Person{
    protected:
    int EmpID;
    double Salary;

    public:

    //default constructor
    Employee(): Person(), EmpID(0), Salary(0.0) {}

    //parameterized constructor
    Employee(const char* n, int a, const char* g, int id, double sal): Person(n, a, g), EmpID(id), Salary(sal) {}

    void displayProfile() const override {
        Person::displayProfile(); // Call base class display
        cout<<"EmpID:"<<EmpID<<"\nSalary:"<<Salary<<endl;
    }
};

class Developer: public Employee{
    private:

    char* Department;
    char* skillSet;
    char* project;
    int yearsOfExperience;

    public:

    //default constructor
    Developer(): Employee(), Department(nullptr), skillSet(nullptr), project(nullptr), yearsOfExperience(0) {}  

    //parameterized constructor
    Developer(const char* n, int a, const char* g, int id, double sal, const char* dept, const char* skill, const char* proj, int exp): Employee(n, a, g, id, sal), yearsOfExperience(exp) {
        if(dept){
            Department = new char[strlen(dept) + 1];
            strcpy(Department, dept);
        } else {
            Department = nullptr;
        }
        if(skill){
            skillSet = new char[strlen(skill) + 1];
            strcpy(skillSet, skill);
        } else {
            skillSet = nullptr;
        }
        if(proj){
            project = new char[strlen(proj) + 1];
            strcpy(project, proj);
        } else {
            project = nullptr;
        }
    }

    void displayProfile() const override {
        Employee::displayProfile(); // Call base class display
        cout<<"Department:"<<Department<<"\nSkillSet:"<<skillSet<<"\nProject:"<<project<<"\nYears of Experience:"<<yearsOfExperience<<endl;
    }

    ~Developer() {
        delete[] Department;
        delete[] skillSet;
        delete[] project;
    }
};

class SystemAdmin: public Employee{
    private:
     int workLoad;
    
    public:
    //default constructor
    SystemAdmin(): Employee(), workLoad(0) {}

    //parameterized constructor
    SystemAdmin(const char* n, int a, const char* g, int id, double sal, int workload): Employee(n, a, g, id, sal), workLoad(workload) {}

    void displayProfile() const override {
        Employee::displayProfile(); // Call base class display
        cout<<"Work Load:"<<workLoad<<endl;
    }
};

class Trainee: public Person{
    private:
    char* Department;
    char* skillSet;
    int Duration;
    double Stipend;

    public:
    //default constructor
    Trainee(): Person(), Department(nullptr), skillSet(nullptr), Duration(0), Stipend(0.0) {}

    //parameterized constructor
    Trainee(const char* n, int a, const char* g, const char* dept, const char* skill, int dur, double stip): Person(n, a, g), Duration(dur), Stipend(stip) {
        if(dept){
            Department = new char[strlen(dept) + 1];
            strcpy(Department, dept);
        } else {
            Department = nullptr;
        }
        if(skill){
            skillSet = new char[strlen(skill) + 1];
            strcpy(skillSet, skill);
        } else {
            skillSet = nullptr;
        }
    }

    void displayProfile() const override {
        Person::displayProfile(); // Call base class display
        cout<<"Department:"<<Department<<"\nSkillSet:"<<skillSet<<"\nDuration:"<<Duration<<"\nStipend:"<<Stipend<<endl;
    }

    ~Trainee() {
        delete[] Department;
        delete[] skillSet;
    }
};

int main() {
    // Array of Base class pointers pointing to derived objects to demonstrate polymorphism
    Person* staff[3];

    staff[0] = new Developer("Alice Smith", 30, "Female", 101, 85000, "Web", "C++", "Project Alpha", 5);
    staff[1] = new SystemAdmin("Bob Jones", 40, "Male", 102, 70000, 10);
    staff[2] = new Trainee("Charlie Brown", 22, "Male", "Mobile", "Java", 6, 1500);

    for (int i = 0; i < 3; i++) {
        // Late binding ensures correct function call 
        staff[i]->displayProfile();
        cout << "-----------------------" << endl;
    }

    // Explicit cleanup to trigger virtual destructors(exp in pdf)
    for (int i = 0; i < 3; i++) {
        delete staff[i];
    }

    return 0;
}