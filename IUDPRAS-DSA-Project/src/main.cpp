#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Student
{
    int id;
    string name;
    string department;
    float marks;
    float attendance;
};

int main()
{
    vector<Student> students;

    Student s1 = {101, "Asha", "CSE", 78, 90};
    Student s2 = {102, "Ravi", "ME", 45, 68};
    Student s3 = {103, "Neha", "CSE", 90, 95};

    students.push_back(s1);
    students.push_back(s2);
    students.push_back(s3);

    int choice;

    do
    {
        cout << "\n===== IUDPRAS =====" << endl;
        cout << "1. Display Students" << endl;
        cout << "2. Add Student" << endl;
        cout << "3. Department Ranking" << endl;
        cout << "4. University Ranking" << endl;
        cout << "5. Search Student By ID" << endl;
cout << "6. Low Attendance Students" << endl;
cout << "7. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        if(choice == 1)
        {
            cout << "\n===== STUDENT LIST =====" << endl;

            for(Student s : students)
            {
                cout << s.id << " "
                     << s.name << " "
                     << s.department << " "
                     << s.marks << " "
                     << s.attendance << endl;
            }
        }

        if(choice == 2)
        {
            Student newStudent;

            cout << "Enter ID: ";
            cin >> newStudent.id;

            cout << "Enter Name: ";
            cin >> newStudent.name;

            cout << "Enter Department: ";
            cin >> newStudent.department;

            cout << "Enter Marks: ";
            cin >> newStudent.marks;

            cout << "Enter Attendance: ";
            cin >> newStudent.attendance;

            students.push_back(newStudent);

            cout << "Student Added Successfully!" << endl;
        }

        if(choice == 3)
        {
            vector<Student> rankedStudents = students;

            int n = rankedStudents.size();

            for(int i = 0; i < n - 1; i++)
            {
                int maxIndex = i;

                for(int j = i + 1; j < n; j++)
                {
                    if(rankedStudents[j].marks >
                       rankedStudents[maxIndex].marks)
                    {
                        maxIndex = j;
                    }
                }

                swap(rankedStudents[i], rankedStudents[maxIndex]);
            }

            cout << "\n===== DEPARTMENT RANKING =====" << endl;

            for(Student s : rankedStudents)
            {
                cout << s.name << " - " << s.marks << endl;
            }
        }

        if(choice == 4)
        {
            vector<Student> rankedStudents = students;

            int n = rankedStudents.size();

            for(int i = 0; i < n - 1; i++)
            {
                for(int j = 0; j < n - i - 1; j++)
                {
                    if(rankedStudents[j].marks <
                       rankedStudents[j + 1].marks)
                    {
                        swap(rankedStudents[j],
                             rankedStudents[j + 1]);
                    }
                }
            }

            cout << "\n===== UNIVERSITY RANKING =====" << endl;

            for(Student s : rankedStudents)
            {
                cout << s.name << " - " << s.marks << endl;
            }
        }

        if(choice == 5)
        {
            int searchId;

            cout << "Enter Student ID to Search: ";
            cin >> searchId;

            bool found = false;

            for(Student s : students)
            {
                if(s.id == searchId)
                {
                    cout << "\nStudent Found!" << endl;
                    cout << "ID: " << s.id << endl;
                    cout << "Name: " << s.name << endl;
                    cout << "Department: " << s.department << endl;
                    cout << "Marks: " << s.marks << endl;
                    cout << "Attendance: " << s.attendance << endl;

                    found = true;
                    break;
                }
            }

            if(!found)
            {
                cout << "Student Not Found!" << endl;
            }
        }
if(choice == 6)
{
    cout << "\n===== LOW ATTENDANCE STUDENTS =====" << endl;

    bool found = false;

    for(Student s : students)
    {
        if(s.attendance < 75)
        {
            cout << s.id << " "
                 << s.name << " "
                 << s.attendance << "%" << endl;

            found = true;
        }
    }

    if(!found)
    {
        cout << "No students below 75% attendance." << endl;
    }
}
    } while(choice != 7);

    cout << "\nProgram Ended Successfully!" << endl;

    return 0;
}