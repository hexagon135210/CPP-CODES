#include <iostream>
using namespace std;

class Student {
private:
    int id;
    string name;
    // Static data member declaration
    static int studentCount; 

public:
    Student(int id, string name) {
        this->id = id;
        this->name = name;
        studentCount++; 
        // Increment count when a new object is created
    }

    void display() const 
    {
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    // Static member function
    static int getStudentCount() 
    {
        // Can only access static variables
        return studentCount; 
    }
};

// Static data member definition (must be outside the class)
int Student::studentCount = 0;

int main() 
{
    // Calling static function before any object is created
    cout << "Initial Student Count: " << Student::getStudentCount() << endl;

    Student s1(101, "Aniket");
    Student s2(102, "yasin");

    s1.display();
    s2.display();

    // Calling static function after objects are created
    cout << "Current Student Count: " << Student::getStudentCount() << endl;

    return 0;
}
