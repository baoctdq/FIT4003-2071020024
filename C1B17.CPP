#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int soCoPhieu = 750;
    double giaMoiCoPhieu = 35.00;
    double tyLeHoaHong = 0.02;

    double tienCoPhieu = soCoPhieu * giaMoiCoPhieu;
    double tienHoaHong = tienCoPhieu * tyLeHoaHong;
    double tongThanhToan = tienCoPhieu + tienHoaHong;

    cout << fixed << setprecision(2);
    cout << "Tien thanh toan cho co phieu (khong hoa hong): $" << tienCoPhieu << endl;
    cout << "Tien hoa hong:                                $" << tienHoaHong << endl;
    cout << "Tong so tien da thanh toan:                   $" << tongThanhToan << endl;
    system ("pause");
    return 0;
}
