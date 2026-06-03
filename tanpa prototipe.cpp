#include<iostream>
using namespace std;

double bagi(double a, double b){
    if (b == 0) return 0;
    return a/b;
}

int main(){
    cout << "Hasil bagi: " << bagi(10, 2) << endl;
    return 0;
}
