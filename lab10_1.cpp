#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loan, rate, payment;

    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> rate;
    cout << "Enter amount you can pay per year: ";
    cin >> payment;

    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    cout << fixed << setprecision(2);

    int year = 1;
    double prevBalance = loan;

    while (prevBalance > 1e-6) {
        double interest = prevBalance * (rate / 100.0);
        double total = prevBalance + interest;
        double actualPayment = (total < payment) ? total : payment;
        double newBalance = total - actualPayment;

        if (fabs(newBalance) < 1e-6) {
            newBalance = 0.0;
        }

        cout << setw(13) << left << year;
        cout << setw(13) << left << prevBalance;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << total;
        cout << setw(13) << left << actualPayment;
        cout << setw(13) << left << newBalance;
        cout << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}