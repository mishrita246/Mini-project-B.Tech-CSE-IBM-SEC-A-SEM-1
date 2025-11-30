#include <iostream>
using namespace std;

int main() {
    int marks[5][3];

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> marks[i][j];
        }
    }

    int highest[3] = {0, 0, 0};

    for (int j = 0; j < 3; j++) {
        int maxMarks = 0;
        for (int i = 0; i < 5; i++) {
            if (marks[i][j] > maxMarks) {
                maxMarks = marks[i][j];
            }
        }
        highest[j] = maxMarks;
    }

    cout << "Highest in Mathematics = " << highest[0] << endl;
    cout << "Highest in Physics = " << highest[1] << endl;
    cout << "Highest in Computer Science = " << highest[2] << endl;

    return 0;
}
