#include<iostream> //Khai báo thư viện chuẩn
#include<iomanip>
using namespace std;
const float pi = 3.14; //Khai báo hằng pi
int main(){
    //1. Khai báo biến
    double R, P, S; //Khai báo biến
    //2. Nhập dữ liệu đầu vào
    cout << "Nhap R: ";
    cin >> R;
    //3. Triển khai thuật toán
    P = 2*pi*R;
    S = pi*R*R;
    //4. Xuất dữ liệu đầu ra
    cout << "Chu vi hinh tron la: "<< fixed << setprecision(2) << P;
    cout << "\nDien tich hinh tron la: " << fixed << setprecision(2) << S;
    return 0;
}