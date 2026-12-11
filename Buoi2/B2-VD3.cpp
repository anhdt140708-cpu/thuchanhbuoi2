#include<iostream>
using namespace std;
int main(){
    double d, r, P, S;
    cout << "Nhap chieu dai va chieu rong hinh chu nhat: ";
    cin >> d >> r;
    P = 2*(d+r);
    S = d*r;
    cout << "Chu vi hinh chu nhat la: " << P << endl;
    cout << "Dien tich hinh chu nhat la: " << S;
    return 0;
}