#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    int total = 0, mark;

    for (int i = 0; i < n; i++) {
        cin >> mark;
        total += mark;
    }

    double average = (double) total / n;

    // Output results
    cout << "Total Marks = " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Marks = " << average << endl;

    return 0;
}
