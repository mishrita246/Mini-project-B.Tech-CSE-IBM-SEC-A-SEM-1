#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int records[n];
    for (int i = 0; i < n; i++) {
        cin >> records[i];
    }

    int totalProfit = 0;
    int totalLoss = 0;
    int netBalance = 0;

    for (int i = 0; i < n; i++) {
        if (records[i] > 0) {
            totalProfit += records[i];
        } 
        else {
            totalLoss += -records[i]; 
        }
        netBalance += records[i];
    }

    cout << "Total Profit: " << totalProfit << endl;
    cout << "Total Loss: " << totalLoss << endl;
    cout << "Net Balance: " << netBalance << endl;

    return 0;
}
