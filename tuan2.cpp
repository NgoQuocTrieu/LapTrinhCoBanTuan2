#include <iostream>
using namespace std;
int main(){
    int q;
    float p;
    cout<<"Nhap vao so nguyen q, p: ";
    cin>>q>>p;
    float S = q * p;
    float VAT = 0.08 * S;
    float T = S + VAT;
    cout<<"S = " << S << endl;
    cout<<"VAT = " << VAT << endl;
    cout<<"T = " << T << endl;
}