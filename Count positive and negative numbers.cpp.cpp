#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x;
    int positive = 0, negative = 0, zero = 0;

    for (int i = 0; i < n; i++) {
        cin >> x;

        if (x > 0)
            positive++;
        else if (x < 0)
            negative++;
        else
            zero++;
    }

    cout << "Positive = " << positive << endl;
    cout << "Negative = " << negative << endl;
    cout << "Zero = " << zero << endl;

    return 0;
}
