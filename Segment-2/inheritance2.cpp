#include <iostream>
using namespace std;

class University {
protected:
    string universityName, location;

public:
    void inputUniversity() {
        cout << "Enter university name: ";
        getline(cin, universityName);

        cout << "Enter location: ";
        getline(cin, location);
    }

    void displayUniversity() {
        cout << "University: " << universityName << endl;
        cout << "Location: " << location << endl;
    }
};

class Department : public University {
protected:
    string departmentName;

public:
    void inputDepartment() {
        inputUniversity();

        cout << "Enter department name: ";
        getline(cin, departmentName);
    }

    void displayDepartment() {
        displayUniversity();
        cout << "Department: " << departmentName << endl;
    }
};

class ResearchProject : public Department {
private:
    string projectTitle;
    float fundingAmount;

public:
    void inputProject() {
        inputDepartment();

        cout << "Enter project title: ";
        getline(cin, projectTitle);

        cout << "Enter funding amount: ";
        cin >> fundingAmount;
    }

    void displayProject() {
        displayDepartment();

        cout << "Project Title: " << projectTitle << endl;
        cout << "Funding Amount: " << fundingAmount << endl;
    }
};

int main() {
    ResearchProject obj;

    cout << "--- Enter Information ---" << endl;
    obj.inputProject();

    cout << "\n--- Research Project Details ---" << endl;
    obj.displayProject();

    return 0;
}