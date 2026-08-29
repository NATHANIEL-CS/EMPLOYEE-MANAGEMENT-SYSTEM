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
    int select;

    if(employee.empty()){
        cout << "[-] NO EMPLOYEE'S FOUND!" << endl;
        return;
    }

    cout << "==================== DELETE EMPLOYEE =====================" << endl;
    for(int i = 0; i < employee.size(); i++){
        cout << "[" << i + 1 << "] " << employee[i]->GetLastname() << endl;
    }

    while(true){
        cout << "SELECT: ";
        cin >> select;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID INPUT!" << endl;
        } else if (select < 1 || select > employee.size()){
            cout << "INVALID VALUE!" << endl;
        } else {
            break;
        }
    }

    int index = select -1;
    delete employee[index];
    employee.erase(employee.begin() + index);

    cout << "PLEASE WAIT....." << endl;
    Sleep(2000);
    cout << "EMPLOYEE DELETED SUCCESSFULLY!" << endl;
}

void UpdateEmployee(){
    int choice, select, age, salary;
    string firstname, middlename, lastname, contactnumber, position;

    if(employee.empty()){
        cout << "[-] NO EMPLOYEE'S FOUND!" << endl;
        Sleep(1500);
        return;
    }

    cout << "======================== UPDATE EMPLOYEE INFORMATION =========================" << endl;
    while(true){
        for(int i = 0; i < employee.size(); i++){
            cout << "[" << i + 1 << "] " << employee[i]->GetLastname() << endl; 
        }
        cout << "SELECT: ";
        cin >> select;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID SELECT!" << endl;
        } else if(select < 1 || select > employee.size()){
            cout << "INVALID INPUT!" << endl;
        }  else {
            break;
        }
    }

    int index = select -1;
    while(true){
        cout << "[1] UPDATE FIRSTNAME\n[2] UPDATE MIDDLENAME\n[3] UPDATE LASTNAME\n[4] UPDATE CONTACTNUMBER\n[5] UPDATE POSITION\n[6] UPDATE AGE\n[7] UPDATE SALARY\n[8] EXIT" << endl;
        cout << "CHOICE: ";
        cin >> choice;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID INPUT!" << endl;
        } else if(choice < 1 || choice > 8){
            cout << "INVALID VALUE!" << endl;
        } else {
            switch (choice)
            {
            case 1:
                cout << "NEW FIRSTNAME: ";
                cin.ignore();
                getline(cin, firstname);
                employee[index]->SetFirstname(firstname);
                break;
            case 2:
                cout << "NEW MIDDLENAME: ";
                cin >> middlename;
                employee[index]->SetMiddlename(middlename);
                break;
            case 3:
                cout << "NEW LASTNAME: ";
                cin.ignore();
                getline(cin, lastname);
                employee[index]->SetLastname(lastname);
                break;
            case 4:
            while(true){
                cout << "NEW CONTACTNUMBER: ";
                cin >> contactnumber;

                if(cin.fail()){
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "INVALID VALUE!" << endl;
                } else if(contactnumber.length() != 11){
                    cout << "11 DIGITS ONLY!" << endl;
                } else {
                    employee[index]->SetContactnumber(contactnumber);
                    break;
                }
            } break;
            case 5:
                cout << "NEW POSITION: ";
                cin.ignore();
                getline(cin, position);
                employee[index]->SetPosition(position);
                break;
            case 6:
                while(true){
                cout << "NEW AGE: ";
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
                    employee[index]->SetAge(age);
                    break;
                }
            } break;
            case 7:
                while(true){
                cout << "NEW SALARY: ";
                cin >> salary;

                if(cin.fail()){
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "INVALID VALUE!" << endl;
                } else {
                    employee[index]->SetSalary(salary);
                    break;
                }
            } break;
            case 8:
                return;
            default:
                break;
            }
            cout << "PLEASE WAIT...." << endl;
            Sleep(1000);
            cout << "EMPLOYEE INFORMATION SUCCESSFULLY UPDATED!" << endl;
            Sleep(2000); 
        }
        break;
    }
}

void ViewEmployee(){

    if(employee.empty()){
        cout << "[-] NO EMPLOYEE'S FOUND!" << endl;
        Sleep(1500);
        return;
    }

    cout << "==================== VIEW EMPLOYEE INFORMATION ====================" << endl;
    for(int i = 0; i < employee.size(); i++){
        cout << "\nFIRSTNAME        : " << employee[i]->GetFirstname() << endl;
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

    while(true){
        cout << "CONTACT NUMBER: ";
        cin >> contactnumber;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "INVALID VALUE!" << endl;
        } else if(contactnumber.length() != 11){
            cout << "11 DIGITS ONLY!" << endl;
        } else {
            break;
        }
    }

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
                return 0;
            }
        }
    }
    return 0;
}