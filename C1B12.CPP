#include <iostream>
using namespace std;

int main() {
    double dienTichMotMau = 43560.0; // feet vuong
    double dienTichKhuDat = 391876.0; // feet vuong
    double soMauDat = dienTichKhuDat / dienTichMotMau;

    cout << "So mau dat tren khu dat la: " << soMauDat << " mau" << endl;
    system ("pause");
    return 0;
}
