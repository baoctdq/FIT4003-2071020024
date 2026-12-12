#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double mon1 = 15.59;
    double mon2 = 24.59;
    double mon3 = 6.59;
    double mon4 = 12.59;
    double mon5 = 3.59;

    double tamTinh = mon1 + mon2 + mon3 + mon4 + mon5;
    double thue = tamTinh * 0.07;
    double tongPhaiTra = tamTinh + thue;

    cout << fixed << setprecision(2);
    cout << "Gia mon do thu 1: $" << mon1 << endl;
    cout << "Gia mon do thu 2: $" << mon2 << endl;
    cout << "Gia mon do thu 3: $" << mon3 << endl;
    cout << "Gia mon do thu 4: $" << mon4 << endl;
    cout << "Gia mon do thu 5: $" << mon5 << endl;
    cout << "Tong tam tinh:    $" << tamTinh << endl;
    cout << "So tien thue:     $" << thue << endl;
    cout << "Tong phai tra:    $" << tongPhaiTra << endl;
    system ("pause");
    return 0;
}
