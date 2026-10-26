#include <iostream>
using namespace std;

int main() {
    int arr[10];

    cout << "Enter 10 integers:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    cout << "Unique values: ";

    for (int i = 0; i < 10; i++) {
        int count = 0;

        for (int j = 0; j < 10; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count == 1) {
            cout << arr[i] << " ";
        }
    }

    return 0;
}
