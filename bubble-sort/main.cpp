#include <iostream>
using namespace std;

void bubble_sort(int A[], int n) {
    int temp, total = 0;

    for (int k = 0; k < n - 1; k++) {
        for (int i = 0; i < n - k - 1; i++) {
            total++;
            cout << "i= " << k+1 << " j= " << i << " [ ";
            for (int m = 0; m < n; m++) {
                if (m == i || m == i+1)
                    cout << "[" << A[m] << "] ";
                else
                    cout << A[m] << " ";
            }
            cout << "]" << endl;

            if (A[i] > A[i+1]) {
                temp = A[i];
                A[i] = A[i+1];
                A[i+1] = temp;
            }
        }
    }
    cout << "total round = " << total << endl;
}

int main() {
    int n = 8;
    int A[n];

    cout << "Enter 8 numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    bubble_sort(A, n);

    cout << "Sorted: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    return 0;
}
