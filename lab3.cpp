#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int sumOfDigits(int x) {
    int sum = 0;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

void task1() {
    int n;
    cin >> n;
    vector<int> a(n);
    bool hasSum14 = false;

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (sumOfDigits(a[i]) == 14) {
            hasSum14 = true;
        }
    }

    if (hasSum14) {
        sort(a.begin(), a.end());
    }

    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << "\n";
}


int getFirstDigit(int x) {
    while (x >= 10) {
        x /= 10;
    }
    return x;
}

int getMaxDigit(int x) {
    int maxD = 0;
    while (x > 0) {
        int digit = x % 10;
        if (digit > maxD) {
            maxD = digit;
        }
        x /= 10;
    }
    return maxD;
}

bool compareNumbers(int a, int b) {
    int firstA = getFirstDigit(a);
    int firstB = getFirstDigit(b);
    if (firstA != firstB) {
        return firstA < firstB;
    }

    int maxA = getMaxDigit(a);
    int maxB = getMaxDigit(b);
    if (maxA != maxB) {
        return maxA < maxB;
    }

    return a < b;
}

void task2() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end(), compareNumbers);

    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << "\n";
}

void task3() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
        }
    }

    int minVal = a[0][0];
    int minCol = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (a[i][j] < minVal) {
                minVal = a[i][j];
                minCol = j;
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        if (a[i][minCol] < 0) {
            a[i][minCol] = 0;
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
}

bool hasDuplicateDigits(int x) {
    int mask = 0;
    while (x > 0) {
        int digit = x % 10;
        if (mask & (1 << digit)) {
            return true;
        }
        mask |= (1 << digit);
        x /= 10;
    }
    return false;
}

bool hasDigit5(int x) {
    while (x > 0) {
        if (x % 10 == 5) {
            return true;
        }
        x /= 10;
    }
    return false;
}

void task4() {
    int n;
    cin >> n;
    int a[20005];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int k = 0;
    for (int i = 0; i < n; ++i) {
        if (!hasDuplicateDigits(a[i])) {
            a[k++] = a[i];
        }
    }
    n = k;

    int count5 = 0;
    for (int i = 0; i < n; ++i) {
        if (hasDigit5(a[i])) {
            count5++;
        }
    }

    int new_n = n + count5;
    int j = new_n - 1;

    for (int i = n - 1; i >= 0; --i) {
        a[j--] = a[i];
        if (hasDigit5(a[i])) {
            a[j--] = a[i];
        }
    }
    n = new_n;

    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << "\n";
}

int main() {
    while (true) {
        int choice;
        cout << "\nViberite zadachu (1 - 4, ili 0 dlya vyhoda): ";
        cin >> choice;

        if (choice == 0) {
            cout << "Vyhod iz programmy.\n";
            break; // Выходим из цикла while и завершаем программу
        }

        switch (choice) {
            case 1:
                task1();
                break;
            case 2:
                task2();
                break;
            case 3:
                task3();
                break;
            case 4:
                task4();
                break;
            default:
                cout << "Nevernyy nomer zadachi!\n";
                break;
        }
    }

    return 0;
}

