#include <iostream>
#include <cstring>
using namespace std;

struct Student
{
    int rollNo;
    char name[50];
    char department[30];
    float cgpa;
};

void addStudent(Student s[], int &count);
void displayStudents(Student s[], int count);
void searchStudent(Student s[], int count);
void updateStudent(Student s[], int count);
void deleteStudent(Student s[], int &count);

int main()
{
    Student students[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent(students, count);
            break;
        case 2:
            displayStudents(students, count);
            break;
        case 3:
            searchStudent(students, count);
            break;
        case 4:
            updateStudent(students, count);
            break;
        case 5:
            deleteStudent(students, count);
            break;
        case 6:
            cout << "Program exited.\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}

void addStudent(Student s[], int &count)
{
    cout << "\nEnter Roll No: ";
    cin >> s[count].rollNo;

    cin.ignore();
    cout << "Enter Name: ";
    cin.getline(s[count].name, 50);

    cout << "Enter Department: ";
    cin.getline(s[count].department, 30);

    cout << "Enter CGPA: ";
    cin >> s[count].cgpa;

    count++;
    cout << "Student added successfully!\n";
}

void displayStudents(Student s[], int count)
{
    if (count == 0)
    {
        cout << "No student records available.\n";
        return;
    }

    for (int i = 0; i < count; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Roll No: " << s[i].rollNo << endl;
        cout << "Name: " << s[i].name << endl;
        cout << "Department: " << s[i].department << endl;
        cout << "CGPA: " << s[i].cgpa << endl;
    }
}

void searchStudent(Student s[], int count)
{
    int roll;
    cout << "Enter Roll No to search: ";
    cin >> roll;

    for (int i = 0; i < count; i++)
    {
        if (s[i].rollNo == roll)
        {
            cout << "\nStudent Found!\n";
            cout << "Name: " << s[i].name << endl;
            cout << "Department: " << s[i].department << endl;
            cout << "CGPA: " << s[i].cgpa << endl;
            return;
        }
    }
    cout << "Student not found.\n";
}

void updateStudent(Student s[], int count)
{
    int roll;
    cout << "Enter Roll No to update: ";
    cin >> roll;

    for (int i = 0; i < count; i++)
    {
        if (s[i].rollNo == roll)
        {
            cin.ignore();
            cout << "Enter New Name: ";
            cin.getline(s[i].name, 50);

            cout << "Enter New Department: ";
            cin.getline(s[i].department, 30);

            cout << "Enter New CGPA: ";
            cin >> s[i].cgpa;

            cout << "Record updated successfully.\n";
            return;
        }
    }
    cout << "Student not found.\n";
}

void deleteStudent(Student s[], int &count)
{
    int roll;
    cout << "Enter Roll No to delete: ";
    cin >> roll;

    for (int i = 0; i < count; i++)
    {
        if (s[i].rollNo == roll)
        {
            for (int j = i; j < count - 1; j++)
            {
                s[j] = s[j + 1];
            }
            count--;
            cout << "Student deleted successfully.\n";
            return;
        }
    }
    cout << "Student not found.\n";
}