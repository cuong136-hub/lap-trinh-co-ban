  #include<iostream>
using namespace std;
int main(){
    int q;
    double p, S, VAT, T;
    cout<<"Nhap so luong va don gia: "<<endl;
    cin>>q>>p;
    S = q*p;
    VAT = 0.08*S;
    T = S+VAT;
    cout<<"S = "<<S<<endl;
    cout<<"VAT = "<<VAT<<endl;
    cout<<"T = "<<T<<endl;
    return 0;
}