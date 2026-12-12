#include <iostream>
using namespace std;

int main() {
    double giaGioHang = 95.0;
    double thueTieuBang = 0.04;
    double thueQuan = 0.02;

    double tongThue = giaGioHang * (thueTieuBang + thueQuan);

    cout << "Tong thue ban hang la: " << tongThue << " do" << endl;
    system ("pause");
    return 0;
}
