#include <iostream>
using namespace std;

int main() {
    double nyc = 85.0;
    double denver = 88.0;
    double phoenix = 106.0;
    double mucTang = 1.02; // tang 2%

    cout << "Nhiet do trung binh moi thang 7 (do F):" << endl;
    cout << "New York City: " << nyc * mucTang << endl;
    cout << "Denver:        " << denver * mucTang << endl;
    cout << "Phoenix:       " << phoenix * mucTang << endl;
    system ("pause");
    return 0;
}
