#include <iostream>
using namespace std;

int main() {
    double dungTich = 20.0; // gallon
    double mpgThanhPho = 23.5;
    double mpgCaoToc = 28.9;

    cout << "Quang duong di duoc trong thanh pho: " << dungTich * mpgThanhPho << " dam" << endl;
    cout << "Quang duong di duoc tren cao toc:   " << dungTich * mpgCaoToc << " dam" << endl;
    system ("pause");
    return 0;
}
