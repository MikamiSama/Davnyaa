// Варіант один задача 1


//#include <iostream>
//using namespace std;
//
//struct Fraction {
//    int num; // чисельник
//    int den; // знаменник
//};
//
//int gcd(int a, int b) {
//    return b == 0 ? a : gcd(b, a % b);
//}
//
//Fraction SubtrFraction(int n1, int d1, int n2, int d2) {
//    Fraction res;
//    res.num = n1 * d2 - n2 * d1;
//    res.den = d1 * d2;
//
//    int g = gcd(abs(res.num), abs(res.den));
//    res.num /= g;
//    res.den /= g;
//
//    return res;
//}
//
//int main() {
//    int n1, d1, n2, d2;
//    cout << "Enter the number and sign of the first fraction: ";
//    cin >> n1 >> d1;
//    cout << "Enter a number and a sign of another fraction: ";
//    cin >> n2 >> d2;
//
//    Fraction f = SubtrFraction(n1, d1, n2, d2);
//    cout << "Riznytsia: " << f.num << "/" << f.den << endl;
//
//    return 0;
//}


//Варіант 2 задача 1

//#include <iostream>
//using namespace std;
//
//int gcd2(int a, int b) {
//    return b == 0 ? a : gcd2(b, a % b);
//}
//
//void SubtrFraction(int n1, int d1, int n2, int d2, int& num, int& den) {
//    num = n1 * d2 - n2 * d1;
//    den = d1 * d2;
//
//    int g = gcd2(abs(num), abs(den));
//    num /= g;
//    den /= g;
//}
//
//int main() {
//    int n1, d1, n2, d2;
//    cout << "Enter the number and sign of the first fraction: ";
//    cin >> n1 >> d1;
//    cout << "Enter a number and a sign of another fraction: ";
//    cin >> n2 >> d2;
//
//    int num, den;
//    SubtrFraction(n1, d1, n2, d2, num, den);
//
//    cout << "Riznytsia: " << num << "/" << den << endl;
//
//    return 0;
//}

//Варіант 1 заадача 2

//#include <iostream>
//#include <cmath>
//using namespace std;
//
//float pi = 3.141592;
//
//struct CircleData {
//    double length;
//    double area;
//    double volume;
//};
//
//CircleData CircLengthAreaVol(int r) {
//    CircleData c;
//    c.length = 2 * pi * r;
//    c.area = pi * r * r;
//    c.volume = 4.0 / 3.0 * pi * r * r * r;
//    return c;
//}
//
//int main() {
//    int r;
//    cout << "Enter radius: ";
//    cin >> r;
//
//    CircleData res = CircLengthAreaVol(r);
//
//    cout << "l kola = " << res.length << endl;
//    cout << "S kola = " << res.area << endl;
//    cout << "V kuli = " << res.volume << endl;
//
//    return 0;
//}

//Варіант 2 задача 2

//#include <iostream>
//#include <cmath>
//using namespace std;
//
//float pi = 3.141592;
//
//void CircLengthAreaVol(int r, double& length, double& area, double& volume) {
//    length = 2 * pi * r;
//    area = pi * r * r;
//    volume = 4.0 / 3.0 * pi * r * r * r;
//}
//
//int main() {
//    int r;
//    cout << "Enter radius: ";
//    cin >> r;
//
//    double length, area, volume;
//    CircLengthAreaVol(r, length, area, volume);
//
//    cout << "l kola = " << length << endl;
//    cout << "S kola = " << area << endl;
//    cout << "V kuli = " << volume << endl;
//
//    return 0;
//}



