#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x;
    int present = 0, absent = 0;

    for (int i = 0; i < n; i++) {
        cin >> x;

        if (x == 1)
            present++;
        else if (x == 0)
            absent++;
    }

    cout << "Present = " << present << endl;
    cout << "Absent = " << absent << endl;

    return 0;
}
