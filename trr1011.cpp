#include <bits/stdc++.h>
using namespace std;

int main() {
    long double a, b, c;
    cin >> a >> b >> c;

    const long double eps = 1e-9L;
    auto isZero = [&](long double x) { return fabsl(x) < eps; };

    bool ok;
    if (isZero(a)) {
        if (isZero(b)) {
            ok = isZero(c);          
        } else {
            ok = (-c / b >= -eps);   
        }
    } else {
        long double D = b * b - 4 * a * c;
        if (D < -eps) {
            ok = false;              
        } else {
            long double P = c / a;
            long double S = -b / a;
            if (P < eps) ok = true;   
            else ok = (S > 0);       
        }
    }

    cout << (ok ? 1 : 0) << "\n";
    return 0;
}