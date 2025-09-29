#include <iostream>
#include <cmath>   // для sin(), cos(), pow()
using namespace std;

int main() {
    int k, N;
    cout << "Enter k and N: ";
    cin >> k >> N;

    double S1 = 0;
    double S2 = 0;
    double S3 = 0;
    double S4 = 0;

    // 1) while
    int i = k;
    while (i <= N) {
        S1 += (sin(i) * cos(i)) / (1 + pow(sin(i), 2));
        i++;
    }

    // 2) do...while
    i = k;
    if (k <= N) {  // щоб уникнути виконання циклу, якщо k > N
        do {
            S2 += (sin(i) * cos(i)) / (1 + pow(sin(i), 2));
            i++;
        } while (i <= N);
    }

    // 3) for зростаючий
    for (i = k; i <= N; i++) {
        S3 += (sin(i) * cos(i)) / (1 + pow(sin(i), 2));
    }

    // 4) for спадаючий
    for (i = N; i >= k; i--) {
        S4 += (sin(i) * cos(i)) / (1 + pow(sin(i), 2));
    }

    cout << "Results:" << endl;
    cout << "while      : " << S1 << endl;
    cout << "do-while   : " << S2 << endl;
    cout << "for (++)   : " << S3 << endl;
    cout << "for (--)   : " << S4 << endl;

    return 0;
}
