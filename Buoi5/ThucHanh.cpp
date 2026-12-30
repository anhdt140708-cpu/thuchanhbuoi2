#include<iostream>
using namespace std;
bool hopLe(int q, double p){
    if(q>=1 && q<=100 && p>=0){return true;}
    else{return false;}
}
double tinhTamTinh(int q, double p){
    double tamtinh;
    tamtinh=q*p;
    return tamtinh;
}
double tinhVAT(double tamtinh){
    const double THUE=0.08;
    double VAT;
    VAT=tamtinh*THUE;
    return VAT;
}
void tinhKetQua(double tamtinh, double &VAT, double &tong){
    VAT=tinhVAT(tamtinh);
    tong=tamtinh+VAT;
}
int main(){
    int q;
    double p, tong, tamtinh, VAT;
    cout<<"Nhap so luong va don gia: ";
    cin>>q>>p;
    if(hopLe(q, p)){
        double tamtinh=tinhTamTinh(q, p);
        double VAT=tinhVAT(tamtinh);
        tinhKetQua(tamtinh, VAT, tong);
        cout<<"So tien tam tinh la: "<<tamtinh<<endl;
        cout<<"Thue VAT la: "<<VAT<<endl;
        cout<<"Tong tien phai tra la: "<<tong;
    }
    else{
        cout<<"Du lieu nhap khong dung";
    }
}