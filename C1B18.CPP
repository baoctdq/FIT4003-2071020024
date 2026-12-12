#include <iostream>
using namespace std;

int main() {
    int tongKhachHang = 16500;
    double khachMuaNuocTangLuc = tongKhachHang * 0.15;
    double khachThichViCam = khachMuaNuocTangLuc * 0.58;

    cout << "So khach hang mua nuoc tang luc moi tuan (gan dung): " << (int)khachMuaNuocTangLuc << endl;
    cout << "So khach hang thich nuoc tang luc vi cam (gan dung): " << (int)khachThichViCam << endl;
    system ("pause");
    return 0;
}
