#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double chiPhi = 14.95;
    double loiNhuan = 0.35;
    double giaBan = chiPhi * (1.0 + loiNhuan);

    cout << fixed << setprecision(2);
    cout << "Gia ban cua bo mach la: $" << giaBan << endl;
    system ("pause");
    return 0;
}
