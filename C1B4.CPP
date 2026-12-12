#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double chiPhiBuaAn = 88.67;
    double thue = chiPhiBuaAn * 0.0675;
    double tongSauThue = chiPhiBuaAn + thue;
    double tip = tongSauThue * 0.20;
    double tongHoaDon = tongSauThue + tip;

    cout << fixed << setprecision(2);
    cout << "Chi phi bua an: $" << chiPhiBuaAn << endl;
    cout << "So tien thue:   $" << thue << endl;
    cout << "So tien tip:    $" << tip << endl;
    cout << "Tong hoa don:   $" << tongHoaDon << endl;
    system ("pause");
    return 0;
}
