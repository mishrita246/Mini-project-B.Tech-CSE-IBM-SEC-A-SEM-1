#include <iostream>
using namespace std;

int main() {
    string word;
    cin >> word;

    bool isPalindrome = true;

    int left = 0;
    int right = word.length() - 1;


    while (left < right) {
        if (word[left] != word[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
        cout << "Perfect Secret Word" << endl;
    else
        cout << "Not a Secret Word" << endl;

    return 0;
}
