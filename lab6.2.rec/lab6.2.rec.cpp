#include <iostream>
#include <iomanip>
using namespace std;

const int MAX_SIZE = 100;

void createArrayRecursive(int a[], int n, int idx) {
    if (idx >= n) return;
    cin >> a[idx];
    createArrayRecursive(a, n, idx + 1);
}

void printArrayRecursive(const int a[], int n, int idx, int width = 6) {
    if (idx >= n) {
        cout << '\n';
        return;
    }
    cout << setw(width) << a[idx];
    printArrayRecursive(a, n, idx + 1, width);
}

void accumulateEvenIndicesRecursive(const int a[], int n, int idx, long long& sum, int& count) {
    if (idx >= n) return;
    if (a[idx] % 2 == 0) {
        sum += idx;
        ++count;
    }
    accumulateEvenIndicesRecursive(a, n, idx + 1, sum, count);
}

double computeAverageIndicesEvenRecursive(const int a[], int n, bool& hasEven) {
    long long sumIndices = 0;
    int count = 0;
    accumulateEvenIndicesRecursive(a, n, 0, sumIndices, count);
    if (count == 0) {
        hasEven = false;
        return 0.0;
    }
    else {
        hasEven = true;
        return static_cast<double>(sumIndices) / static_cast<double>(count);
    }
}

int main() {
    int n;
    int a[MAX_SIZE];

    cout << "Введіть кількість елементів масиву (не більше " << MAX_SIZE << "): ";
    cin >> n;
    if (n < 0 || n > MAX_SIZE) {
        cout << "Неправильний розмір масиву.\n";
        return 1;
    }
    cout << "Введіть " << n << " цілих чисел:\n";
    createArrayRecursive(a, n, 0);

    cout << "\nПочатковий масив:\n";
    printArrayRecursive(a, n, 0, 6);

    bool hasEven = false;
    double avg = computeAverageIndicesEvenRecursive(a, n, hasEven);

    if (hasEven) {
        cout << "\nСереднє арифметичне індексів парних елементів: " << avg << '\n';
    }
    else {
        cout << "\nУ масиві немає парних елементів.\n";
    }
    return 0;
}