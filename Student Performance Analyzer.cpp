
#include <iostream>
using namespace std;

class Student {
    string name;
    int marks[5];
public:
    Student(string n) : name(n) {}

    void inputMarks() {
        for (int i = 0; i < 5; i++)
            cin >> marks[i];
    }

    float average() {
        int sum = 0;
        for (int i = 0; i < 5; i++)
            sum += marks[i];
        return sum / 5.0;
    }

    void result() {
        float avg = average();
        cout << "Average: " << avg << endl;
        if (avg >= 60) cout << "Status: PASS\n";
        else cout << "Status: FAIL\n";
    }
};


