#include <iostream>
#include <climits>
using namespace std;

// ====================== 1 ======================
int power(int x, int y) {
    if (y == 0) return 1;
    if (y == 1) return x;
    return x * power(x, y - 1);
}

// ====================== 2 ======================
void print1toN(int N) {
    if (N == 0) return;
    print1toN(N - 1);
    cout << N << " ";
}

// ====================== 3 ======================
void print1and0(int N) {
    if (N == 0) return;
    cout << 1;
    print1and0(N - 1);
    cout << 0;
}

// ====================== 4 ======================
int sumDigits(int x) {
    if (x < 10) return x;
    return x % 10 + sumDigits(x / 10);
}

// ====================== 5 ======================
int minDigit(int x, int min_val = 9) {
    if (x == 0) return min_val;
    if (x % 10 < min_val) min_val = x % 10;
    return minDigit(x / 10, min_val);
}

// ====================== 6 ======================
void printArray(int a[], int N) {
    if (N < 0) return;
    printArray(a, N - 1);
    cout << a[N] << " ";
}

// ====================== 7 ======================
int sumArray(int a[], int N) {
    if (N == 0) return a[0];
    return a[N] + sumArray(a, N - 1);
}

// ====================== 8 ======================
int maxArray(int a[], int N, int max_val) {
    if (a[N] > max_val) max_val = a[N];
    if (N == 0) return max_val;
    return maxArray(a, N - 1, max_val);
}

// ====================== 9 ======================
float average(int a[], int N, int count) {
    if (N == 0) return (float)a[0] / count;
    return (float)a[N] / count + average(a, N - 1, count);
}

// ====================== 10 ======================
int sumPositive(int a[], int N) {
    int val = (a[N] > 0) ? a[N] : 0;
    if (N == 0) return val;
    return val + sumPositive(a, N - 1);
}

// ====================== 11 ======================
long long productNegative(int a[], int N) {
    long long val = (a[N] < 0) ? a[N] : 1LL;
    if (N == 0) return val;
    return val * productNegative(a, N - 1);
}

// ====================== 12 ======================
long long productOdd(int a[], int N) {
    long long val = (a[N] % 2 != 0) ? a[N] : 1LL;
    if (N == 0) return val;
    return val * productOdd(a, N - 1);
}

// ====================== MAIN MENU ======================
int main() {
    int choice;
    while (true) {
        system("cls"); // очищення екрану (для Windows)
        cout << "========================================\n";
        cout << "   ЛАБОРАТОРНА РОБОТА: РЕКУРСІЯ\n";
        cout << "========================================\n";
        cout << "1.  Зведення числа x в ступінь y\n";
        cout << "2.  Вивести всі числа від 1 до N\n";
        cout << "3.  Надрукувати N одиниць потім N нулів\n";
        cout << "4.  Сума цифр натурального числа\n";
        cout << "5.  Мінімальна цифра в числі\n";
        cout << "6.  Друк елементів масиву\n";
        cout << "7.  Сума елементів масиву\n";
        cout << "8.  Максимальний елемент масиву\n";
        cout << "9.  Середнє арифметичне масиву\n";
        cout << "10. Сума позитивних елементів\n";
        cout << "11. Добуток негативних елементів\n";
        cout << "12. Добуток непарних елементів\n";
        cout << "0.  Вихід\n";
        cout << "----------------------------------------\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 0) break;

        cout << "\n";

        switch (choice) {
            case 1: {
                int x, y;
                cout << "Введіть x та y: ";
                cin >> x >> y;
                if (y < 0) cout << "Від'ємний степінь не підтримується!\n";
                else cout << x << "^" << y << " = " << power(x, y) << endl;
                break;
            }
            case 2: {
                int N;
                cout << "Введіть N: ";
                cin >> N;
                print1toN(N);
                cout << endl;
                break;
            }
            case 3: {
                int N;
                cout << "Введіть N: ";
                cin >> N;
                print1and0(N);
                cout << endl;
                break;
            }
            case 4: {
                int N;
                cout << "Введіть число: ";
                cin >> N;
                cout << "Сума цифр = " << sumDigits(N) << endl;
                break;
            }
            case 5: {
                int N;
                cout << "Введіть число: ";
                cin >> N;
                cout << "Мінімальна цифра = " << minDigit(N) << endl;
                break;
            }
            case 6: {
                int a[] = {4, -2, 10, 0, -3};
                cout << "Масив: ";
                printArray(a, 4);
                cout << endl;
                break;
            }
            case 7: {
                int a[] = {4, -2, 10, 0, -3};
                cout << "Сума елементів = " << sumArray(a, 4) << endl;
                break;
            }
            case 8: {
                int a[] = {1, 2, 5, 3, 4};
                cout << "Максимальний елемент = " << maxArray(a, 4, INT_MIN) << endl;
                break;
            }
            case 9: {
                int a[] = {1, 2, 5, 3, 4};
                cout << "Середнє арифметичне = " << average(a, 4, 5) << endl;
                break;
            }
            case 10: {
                int a[] = {4, -2, 10, 0, -3};
                cout << "Сума позитивних = " << sumPositive(a, 4) << endl;
                break;
            }
            case 11: {
                int a[] = {4, -2, 10, 0, -3};
                cout << "Добуток негативних = " << productNegative(a, 4) << endl;
                break;
            }
            case 12: {
                int a[] = {4, -7, 10, 1, -3};
                cout << "Добуток непарних = " << productOdd(a, 4) << endl;
                break;
            }
            default:
                cout << "Невірний вибір!\n";
        }

        cout << "\nНатисніть Enter для продовження...";
        cin.ignore();
        cin.get();
    }

    cout << "До побачення!\n";
    return 0;
}