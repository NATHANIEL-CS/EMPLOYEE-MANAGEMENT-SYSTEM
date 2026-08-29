#include <bits/stdc++.h>
#include <windows.h>
using namespace std;

class Employee{
    private:
        string Firstname;
        string Middlename;
        string Lastname;
        string Contactnumber;
        string Position;
        int Age;
        int Salary;
    
    public:
    ~Employee() = default;

    Employee(string aFirstname, string aMiddlename, string aLastname,
    string aContactnumber, string aPosition, int aAge, int aSalary){
        SetFirstname(aFirstname);
        SetMiddlename(aMiddlename);
        SetLastname(aLastname);
        SetContactnumber(aContactnumber);
        SetPosition(aPosition);
        SetAge(aAge);
        SetSalary(aSalary);
    }

    string GetFirstname(){ return Firstname;}
    string GetMiddlename(){ return Middlename;}
    string GetLastname(){ return Lastname;}
    string GetContactnumber(){ return Contactnumber;}
    string GetPosition(){ return Position;}
    int GetAge(){ return Age;}
    int GetSalary(){ return Salary;}

    void SetFirstname(string aFirstname){
        Firstname = aFirstname;
    }

    void SetMiddlename(string aMiddlename){
        Middlename = aMiddlename;
    }

    void SetLastname(string aLastname){
        Lastname = aLastname;
    }

    void SetContactnumber(string aContactnumber){
        Contactnumber = aContactnumber;
    }

    void SetPosition(string aPosition){
        Position = aPosition;
    }

    void SetAge(int aAge){
        Age = aAge;
    }

    void SetSalary(int aSalary){
        Salary = aSalary;
    }

    void Showinfo(){
        cout << "====================================" << endl;
        cout << "        EMPLOYEE INFORMATION" << endl;
        cout << "====================================" << endl;
        cout << "FIRSTNAME       : " << GetFirstname() << endl;
        cout << "MIDDLENAME      : " << GetMiddlename() << endl;
        cout << "LASTNAME        : " << GetLastname() << endl;
        cout << "CONTACT NUMBER  : " << GetContactnumber() << endl;
        cout << "POSITION        : " << GetPosition() << endl;
        cout << "AGE             : " << GetAge() << endl;
        cout << "SALARY          : " << GetSalary() << endl;
    }
};

vector<Employee*> employee;

void DeleteEmployee(){

}

void UpdateEmployee(){

}

void ViewEmployee(){

    if(employee.empty()){
        cout << "[-] NO EMPLOYEE'S FOUND!" << endl;
        Sleep(1500);
        return;
    }

    cout << "==================== VIEW EMPLOYEE INFORMATION ====================" << endl;
    for(int i = 0; i < employee.size(); i++){
        cout << "\nFIRSTNAME      : " << employee[i]->GetFirstname() << endl;
        cout << "MIDDLE NAME      : " << employee[i]->GetMiddlename() << endl;
        cout << "LASTNAME         : " << employee[i]->GetLastname() << endl;
        cout << "CONTACT NUMBER   : " << employee[i]->GetContactnumber() << endl;
        cout << "POSITION         : " << employee[i]->GetPosition() << endl;
        cout << "AGE              : " << employee[i]->GetAge() << endl;
        cout << "SALARY           : " << employee[i]->GetSalary() << endl;
    }
}

void AddEmployee(){
    string firstname, middlename, lastname,contactnumber,position;
    int age, salary;

    cout << "================ ADD EMPLOYEE ================" << endl;

    cout << "FIRSTNAME     : ";
    cin.ignore();
    getline(cin, firstname);

    cout << "MIDDLENAME    : ";
    cin >> middlename;

    cout << "LASTNAME      : ";
    cin.ignore();
    getline(cin, lastname);

    cout << "CONTACT NUMBER: ";
    cin >> contactnumber;

    cout << "POSITION      : ";
    cin.ignore();
    getline(cin, position);

    while(true){
        cout << "AGE           : ";
        cin >> age;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID AGE!" << endl;
        } else if(age < 18){
            cout << "YOU ARE A MINOR!" << endl;
        } else if(age > 65){
            cout << "YOU ARE A SENIOR!" << endl;
        } else {
            break;
        }
    }

    while(true){
        cout << "SALARY        : ";
        cin >> salary;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID SALARY!" << endl;
        } else {
            break;
        }
    }

    Employee* ptrEmployee = new Employee(firstname, middlename, lastname, contactnumber, position, age, salary);
    employee.push_back(ptrEmployee);

    cout << "\nPLEASE WAIT...." << endl;
    Sleep(2000);
    cout << "EMPLOYEE SUCCESSFULLY ADDED" << endl;
    Sleep(2000);
}

int main()
{
    int select;

    while(true){
        cout << "=================== EMPLOYEE MANAGEMENT SYSTEM ===================" << endl;
        cout << "[1] ADD EMPLOYEE\n[2] VIEW EMPLOYEE\n[3] UPDATE EMPLOYEE\n[4] DELETE EMPLOYEE\n[5] EXIT" << endl;
        cout << "SELECT: ";
        cin >> select;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID INPUT!" << endl;
            Sleep(1500);
        } else if(select < 1 || select >= 6){
            cout << "INVALID VALUE!" << endl;
            Sleep(1500);
        } else {
            switch (select)
            {
            case 1:
                AddEmployee();
                break;
            case 2:
                ViewEmployee();
                break;
            case 3:
                UpdateEmployee();
                break;
            case 4:
                DeleteEmployee();
                break;
            case 5:
                cout << "THANK YOU!" << endl;
                break;
            }
        }
    }
    return 0;
}