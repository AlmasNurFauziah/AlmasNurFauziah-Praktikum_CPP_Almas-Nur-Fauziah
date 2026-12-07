#include <iostream>
using namespace std;

int main() {
    int n;
    double s = 0.0;

    cout << "Maukkan jumlah suku (N) : ";

    for (int i = 1; i <= n; i++) {
        double suku = (double)i / (2 * i - 1);
        if (i % 2 == 1) {            
            s += suku;
        } else {
            s -= suku;
        }
    }

    cout << "Hasil jumlah deret S = " << s << endl;
    return 0;
}
