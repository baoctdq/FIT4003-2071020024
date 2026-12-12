#include <iostream>
using namespace std;

int main() {
    double doPhuMoiGallon = 340.0; // feet vuong
    double chieuCao = 6.0;         // feet
    double chieuDai = 100.0;       // feet
    int soLopSon = 2;

    double tongDienTich = chieuCao * chieuDai * soLopSon;
    double soGallonCan = tongDienTich / doPhuMoiGallon;

    cout << "So gallon son can thiet (xap xi): " << soGallonCan << " gallon" << endl;
    system ("pause");
    return 0;
}
