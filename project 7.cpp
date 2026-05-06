#include <iostream>
using namespace std;

struct Student {
    int studentNo;
    string name;
    float marks;
};

Student s[50];
int countStd = 0;

struct Stack {
    Student arr[50];
    int top;

    Stack() {
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == 49;
    }

    void push(Student s) {
        if (isFull()) {
            cout << "Stack Overflow!"<<endl;
            return;
        }
        arr[++top] = s;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow!"<<endl;
            return;
        }
        cout << "Popped: " << arr[top].name << endl;
        top--;
    }

    void peek() {
        if (isEmpty()) {
            cout << "Stack Empty!"<<endl;
            return;
        }
        cout << "Top (Latest): " << arr[top].name << endl;
    }

    void back() {
        if (isEmpty()) {
            cout << "Stack Empty!"<<endl;
            return;
        }
        cout << "Bottom (Oldest): " << arr[0].name << endl;
    }
};

Stack st;

void addStudent() {
    Student s;

    cout << "Enter Student No: ";
    cin >> s.studentNo;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Marks: ";
    cin >> s.marks;

    if (s.marks < 0 || s.marks > 100) {
        cout << "Invalid Marks!"<<endl;
        return;
    }

    students[countStd++] = s;
    st.push(s);

    cout << "Student Added!"<<endl;
}

void display() {
    cout << "STUDENTS "<<endl;
    for (int i = 0; i < countStd; i++) {
        cout << students[i].studentNo << " | "
             << students[i].name << " | "
             << students[i].marks << endl;
    }
}

void updateStudent() {
    int id;
    cout << "Enter Student ID: ";
    cin >> id;

    for (int i = 0; i < countStd; i++) {
        if (students[i].studentNo == id) {

            cout << "Enter Name: ";
            cin >> students[i].name;

            cout << "Enter New Marks: ";
            cin >> students[i].marks;

            if (students[i].marks < 0 || students[i].marks > 100) {
                cout << "Invalid Marks!"<<endl;
                return;
            }

            cout << "Student Updated Successfully!"<<endl;
            return;
        }
    }

    cout << "Student Not Found!"<<endl;
}

void sortStudents() {

    cout << "Before Sorting:"<<endl;
    display();

    for (int i = 0; i < countStd - 1; i++) {
        for (int j = 0; j < countStd - i - 1; j++) {
            if (students[j].marks > students[j + 1].marks) {
                swap(students[j], students[j + 1]);
            }
        }
    }

    cout << "After Sorting:"<<endl;
    display();
}

void linearSearch() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (int i = 0; i < countStd; i++) {
        if (students[i].studentNo == id) {
            cout << "Found: " << students[i].name
                 << " | " << students[i].marks << endl;
            return;
        }
    }

    cout << "Not Found!"<<endl;
}

void stackMenu() {
    int ch;
    do {
        cout << "STACK MENU "<<endl;
        cout << "1. Push (New Student)"<<endl;
        cout << "2. Pop"<<endl;
        cout << "3. Top (Peek)"<<endl;
        cout << "4. Back (Bottom)"<<endl;
        cout << "0. Exit"<<endl;
        cout << "Enter choice: ";
        cin >> ch;

        if (ch == 1) {
            Student s;

            cout << "Enter Student No: ";
            cin >> s.studentNo;

            cout << "Enter Name: ";
            cin >> s.name;

            cout << "Enter Marks: ";
            cin >> s.marks;

            if (s.marks < 0 || s.marks > 100) {
                cout << "Invalid Marks!"<<endl;
            } else {
                st.push(s);
                cout << "Student pushed to stack!"<<endl;
            }
        }

        else if (ch == 2) st.pop();
        else if (ch == 3) st.peek();
        else if (ch == 4) st.back();

    } while (ch != 0);
}

void showTopper() {
    if (countStd == 0) return;

    Student top = students[0];
    for (int i = 1; i < countStd; i++) {
        if (students[i].marks > top.marks)
            top = students[i];
    }

    cout << "Topper: " << top.name << " (" << top.marks << ")"<<endl;
}

void showWorst() {
    if (countStd == 0) return;

    Student worst = students[0];
    for (int i = 1; i < countStd; i++) {
        if (students[i].marks < worst.marks)
            worst = students[i];
    }

    cout << "Worst: " << worst.name << " (" << worst.marks << ")"<<endl;
}

void showAverage() {
    float sum = 0;
    for (int i = 0; i < countStd; i++) {
        sum += students[i].marks;
    }

    float avg = sum / countStd;

    cout << "Average Marks: " << avg << endl;
    cout << "(Meaning: overall class performance)"<<endl;
}

int main() {

    int choice;

    do {
        cout << " MENU "<<endl;
        cout << "1. Add"<<endl;
        cout << "2. Display"<<endl;
        cout << "3. Update"<<endl;
        cout << "4. Sort"<<endl;
        cout << "5. Search"<<endl;
        cout << "6. Stack"<<endl;
        cout << "7. Topper"<<endl;
        cout << "8. Average"<<endl;
        cout << "9. Worst"<<endl;
        cout << "10. Exit"<<endl;

        cin >> choice;

        if (choice == 1) addStudent();
        else if (choice == 2) display();
        else if (choice == 3) updateStudent();
        else if (choice == 4) sortStudents();
        else if (choice == 5) linearSearch();
        else if (choice == 6) stackMenu();
        else if (choice == 7) showTopper();
        else if (choice == 8) showAverage();
        else if (choice == 9) showWorst();

    } while (choice != 10);

    cout << "Thank you for using the system!" << endl;

    return 0;
}
    