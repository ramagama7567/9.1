#include <iostream>
#include <iomanip>
#include <cmath>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx = "; cin >> dx;
    cout << "e = "; cin >> e;
    cout << endl;

    cout << fixed << setprecision(6);
    cout << "------------------------------------------------------" << endl;
    cout << "| " << setw(7) << "x" << " | " << setw(12) << "S" << " | "
        << setw(12) << "f(x)" << " | " << setw(5) << "n" << " |" << endl;
    cout << "------------------------------------------------------" << endl;

    x = x_p;
    while (x <= x_k) {
        sum(); 

        double ff = 0.5 * log((x + 1) / (x - 1));

        cout << "| " << setw(7) << setprecision(2) << x << " | "
            << setw(12) << s << " | "
            << setw(12) << ff << " | "
            << setw(5) << n << " |" << endl;

        x += dx;
    }
    cout << "------------------------------------------------------" << endl;

    return 0;
}