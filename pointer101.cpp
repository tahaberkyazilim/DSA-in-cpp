#include <iostream>
using namespace std;

int main()
{
    // a ve b normal int değişkenler; her birinin bellekte kendi adresi vardır.
    int a = 7;
    cout << "a = " << a << ", &a = " << &a << endl;

    int b = 12;
    cout << "b = " << b << ", &b = " << &b << endl;

    // p ve q, int türündeki değişkenlerin adreslerini tutabilen pointerlardır.
    // Henüz bir değişkene işaret etmedikleri için burada değerleri yazdırılmaz.
    int *p;
    int *q;

    // p artık a'nın adresini tutuyor; *p ile a'nın değerine erişilir.
    p = &a;
    cout << "p = " << p << ", *p = " << *p << endl;

    // q artık b'nin adresini tutuyor; *q ile b'nin değerine erişilir.
    q = &b;
    cout << "q = " << q << ", *q = " << *q << endl;

    // *q = *p; b'nin değerini, p'nin gösterdiği a'nın değeriyle değiştirir.
    // Yani b = a olur; a'nın değeri değişmez.
    *q = *p;
    cout << "*q = " << *q << ", b = " << b << endl;

    // p artık q ile aynı adresi gösterir; dolayısıyla p de b'yi işaret eder.
    p = q;
    cout << "p = " << p << ", *p = " << *p << endl;

    // *q = 30; b'nin değerini değiştirir.
    // p ve q aynı adresi gösterdiği için *p üzerinden de 30 görünür.
    // a'nın değeri etkilenmez.
    *q = 30;
    cout << "*q = " << *q << ", b = " << b << ", *p = " << *p << endl;

    // Son durum: a hâlâ 7, b ise 30 olmuştur.
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}