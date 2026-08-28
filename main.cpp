#include <bits/stdc++.h>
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

void DeleteEmployee(){

}

void UpdateEmployee(){

}

void ViewEmployee(){

}

void AddEmployee(){
    cout << "TEST";
    return;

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
    
        }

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
        default:
            break;
        }
    }
    return 0;
}