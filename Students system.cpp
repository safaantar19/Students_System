#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Course
{
private:
    string courseName;
	int courseID;
public:
    Course(string name, int id)
    {
		courseName = name;  
		courseID = id;
    }
    void displayCourse()
    {
        cout << "Course Name: " << courseName << ", Course ID: " << courseID << endl;
    }
    int getCourseCode()
    {
        return courseID;
	}
    string getCourseName()
    {
        return courseName;
	}
};
class student
{
private:
    vector<Course>courses;
	int studentID;
	string studentName;
public:
    student(int id, string name)
    {
        studentID = id;
        studentName = name;
    }
    int getStudentID()
    {
        return studentID;
    }
    string getStudentName()
    {
        return studentName;
	}
    void addCourse(Course course)
    {
        for (Course c : courses) {
            if (c.getCourseCode() == course.getCourseCode()) {
                cout << "Course already exited" << endl;
                return;
            }
        }
        courses.push_back(course);
        cout << "Course added successfully!" << endl;
        cout << "----------------------------------------------" << endl;
	}
    void deleteCourse(int courseID)
    {
        for (int i = 0; i < courses.size(); i++) {
            if (courses[i].getCourseCode() == courseID) {
                courses.erase(courses.begin() + i);
                cout << "Course deleted successfully!" << endl;
                cout << "----------------------------------------------" << endl;
                break;
            }
            cout << "Course not found!" << endl;
            cout << "----------------------------------------------" << endl;
        }
       
        
    }
    void displayCourses()
    {
        cout << "\nStudent Name: " << studentName << ", Student ID: " << studentID << endl;
        cout << "Enrolled Courses:" << endl;
        if (courses.empty()) {
            cout << "No courses enrolled." << endl;
        }
        else {
            for (Course c : courses) {
                c.displayCourse();
            
            }
        }
        
        
	}
};
class StudentSystem
{
private:
		vector<student>students;
        int nextID;
public:
    StudentSystem()
    {
		nextID= 1001;
    }
    void addStudent() {
        string name;
        cout << "\nEnter student name: ";
        cin.ignore();
        getline(cin, name);

        student newStudent(nextID++, name);
        students.push_back(newStudent);
        cout << "Student added successfully with ID: " << (nextID - 1) << endl;
		cout <<"----------------------------------------------" << endl;
    }
        void deleteStudent()
        {
                if (students.empty()) {
                    cout << "\nNo students in the system." << endl;
                    return;
                }

                int id;
                cout << "\nEnter student ID to delete: ";
                cin >> id;
            for (int i = 0; i < students.size(); i++) {
                if (students[i].getStudentID() == id) {
                    students.erase(students.begin() + i);
                    cout << "Student deleted successfully!" << endl;
                    cout << "----------------------------------------------" << endl;
                    return;
                }
            }
            cout << "Student not found!" << endl;
        }
        void addCourseToStudent()
        {
            if (students.empty()) {
                cout << "\nNo students in the system." << endl;
                return;
            }
            int id;
            cout << "Enter student ID to add course:";
            cin >> id;
            for (int i = 0; i < students.size(); i++) {
                if (students[i].getStudentID() == id) {
                    string courseName;
                    int courseID;
                    cout << "Enter course name: ";
                    cin.ignore();
                    getline(cin, courseName);
                    cout << "Enter course ID: ";
                    cin >> courseID;
                    Course newCourse(courseName, courseID);
                    students[i].addCourse(newCourse);
                    return;
                }
            }
            cout << "Student not found!" << endl;
		}
        void deleteCourseFromStudent()
        {
            if (students.empty()) {
                cout << "\nNo students in the system." << endl;
                return;
            }
            int id;
            cout << "Enter student ID to delete course: ";
            cin >> id;
            for (int i = 0; i < students.size(); i++) {
                if (students[i].getStudentID() == id) {
                    int courseID;
                    cout << "Enter course ID to delete: ";
                    cin >> courseID;
                    students[i].deleteCourse(courseID);
                    return;
                }
            }
            cout << "Student not found!" << endl;
		}
        void displayStudents()
        {
            if (students.empty())
            {
                cout << "No students in the system." << endl;
            }
            else
            {
                for (student s : students)
                {
                    s.displayCourses();
                }
            }
        }
        
};
void displayMenu()
{
    cout << "Student Management System :" << endl;
    cout << "1. Add Student" << endl;
    cout << "2. Delete Student" << endl;
    cout << "3. Add Course to Student" << endl;
    cout << "4. Delete Course from Student" << endl;
    cout << "5. Display All Students" << endl;
    cout << "6. Exit" << endl;
    cout << "Enter your choice: ";

}
int main()
{
    StudentSystem system;
    int choice;
    cout << "Welcome to Student Management System" << endl;

    do
    {
        displayMenu();
        cin >> choice;
        cout << "----------------------------------------------" << endl;
        switch (choice)
        {
        case 1:
           system.addStudent();
		   break;
        case 2:
			system.deleteStudent();
			break;
		case 3: 
			system.addCourseToStudent();
			break;
		case 4:
			system.deleteCourseFromStudent();
			break;
		case 5:
			system.displayStudents();   
			break;
        case 6:
            cout << "Thank you for using the Student Course Management System!\n Goodbye!" << endl;
			break;
        default:
			cout << "Invalid choice! Please try again." << endl;


        }
    } while (choice !=6);



        return 0;
    

}