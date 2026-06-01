#include <iostream>
#include <numeric>
using namespace std;
struct fraction {
    int num;
    int denom;
};
ostream& operator<<(ostream& os, const fraction& f) {
    os << f.num << "/" << f.denom;
    return os;
}
fraction operator+(const fraction& f1, const fraction& f2){
    int n = lcm(f1.denom,f2.denom);
    int mul1 = n/f1.denom;
    int mul2 = n/f2.denom;
    fraction f3;
    f3.num = (f1.num*mul1) + (f2.num*mul2);
    f3.denom = n;
    return f3;
}
void operator+=(fraction& f1, const fraction& f2){
    f1 = f1 + f2;
    cout << f1 << endl;
    
}
fraction operator*(const fraction& f1, const fraction& f2){
    fraction f3;
    f3.num = f1.num * f2.num;
    f3.denom = f1.denom * f2.denom;
    return f3;
}

void operator*=(fraction& f1, const fraction& f2){
    f1 = f1 * f2;
    cout << f1 << endl;
}
bool operator==(const fraction& f1, const fraction& f2){
    if ((f1.num == f2.num) && (f2.denom == f1.denom)){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    fraction f {1, 2};
    cout << f << endl; // prints 1/2
    
    fraction f1 {1, 2};
    fraction f2 {2, 4};
    //fraction f3 = f1 + f2;
    //cout << f3 << endl; // should prints 5/4
    //fraction f3 = f1 * f2;
    //cout << f3 << endl; // should prints 3/8
    //f1 *= f2;
    //cout << f1 << endl; // should prints 3/8


}
