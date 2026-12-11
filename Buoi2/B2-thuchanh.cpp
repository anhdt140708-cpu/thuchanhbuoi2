#include<iostream>
using namespace std;
int main(){
    int p;
    double q, S, VAT, T;
    cout << "Nhap so luong va don gia: ";
    cin >> p >> q;
    S = p*q;
    VAT = 0.08*S;
    T = S + VAT;
    cout << "So tien tam tinh bang: " << S << endl;
    cout << "So tien thue bang: " << VAT << endl;
    cout << "So tien phai tra bang: " << T;
    return 0;
}