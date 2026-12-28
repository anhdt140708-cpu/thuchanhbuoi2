//Bài 11 chương V
#include<iostream>
using namespace std;
void getScore(int &a){
    do{
        cout<<"Nhap diem: ";
        cin>>a;
        }while(a<0 || a>100);
}
int findLowest(int a, int b, int c, int d, int e){
    int min = a;
    if(b<min){min=b;}
    else if(c<min){min=c;}
    else if(d<min){min=d;}
    else if(e<min){min=e;}
    return min;
}
void calcAverage(int a, int b, int c, int d, int e){
    int min=findLowest(a, b, c, d, e);
    int tong=a+b+c+d+e;
    double avg=(tong-min)/4.0;
    cout<<"Diem thap nhat la: "<<min<<endl;
    cout<<"Diem trung binh la: "<<avg<<endl;
}
int main(){
    int a,b,c,d,e;
    getScore(a);
    getScore(b);
    getScore(c);
    getScore(d);
    getScore(e);
    calcAverage(a, b, c, d, e);
    return 0;
}