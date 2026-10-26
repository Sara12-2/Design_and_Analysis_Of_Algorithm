#include <iostream>
using namespace std;

int main() {
    int arr[10], key;
    int count = 0;

    cout << "Enter 10 integers:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    cout << "Enter value to count: ";
    cin >> key;

    for (int i = 0; i < 10; i++) {
        if (arr[i] == key) {
            count++;
        }
    }

    cout << "Occurrences = " << count;

    return 0;
}
