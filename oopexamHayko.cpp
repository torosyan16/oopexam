// oopexam.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/* ComplexBase ,   (protected)  Սահմանել դասորիպաշտպանված անդամներնեն 
       ,   երկուկոմպլեքսթիվբնորոշողգրառումտիպիզանգվածիցուցիչներնույնտիպի
,        զանգվածզանգվածներիտարրերիքանակը։Սահմանելդասինբացանդամ
,          մեթոդորըարտածումէերրորդզանգվածը։Սահմանելերկուժառանգդաս
Derived1  Derived2 Derived1   ComplexBase-  (private) և ։ ժառանգումէ իցփակ
, Derived2  (protected)  Derived1 ժառանգությամբ ՝պաշտպանված ժառանգությամբ։
    ,      դասումսահմանելբացանդամմեթոդորըստանումէերրորդզանգվածը
      Derived2 առաջիներկուզանգվածներիհամապատասխանտարրերիգումարից։
    ,      դասումսահմանելբացանդամմեթոդորըստանումէերրորդզանգվածը
      առաջիներկուզանգվածներիհամապատասխանտարրերիարտադրյալից։
        Պահանջվումէժառանգդասերիօբյեկտներիմիջոցովարտածելերրորդ
զանգվածը։
*/
/*#include <iostream>
using namespace std;
struct kompleks {
    int a;
    int b;
};
class complexbase {
protected:
    kompleks* p1, * p2, x[20];
    int n;
public:
    complexbase(int n1, kompleks P1[], kompleks P2[]) {
        n = n1;
        p1 = P1;
        p2 = P2;
    }
    ~complexbase() {};
    void tpel() {
        for (int i = 0; i < n; i++) {
            if (x[i].b < 0) cout << "x[" << i << "]=" << x[i].a << x[i].b << "i" << endl;
            if (x[i].b > 0) cout << "x[" << i << "]=" << x[i].a << "+" << x[i].b << "i" << endl;
            if (x[i].b == 0) cout << "x[" << i << "]=" << x[i].a << endl;
        }
    }
};
class Derived1 :private complexbase {
public:
    Derived1(int n1, kompleks p1[], kompleks p2[]) :complexbase(n1, p1, p2) {}
    void Gumar() {
        for (int i = 0; i < n; i++) {
            x[i].a = p1[i].a + p2[i].a;
            x[i].b = p1[i].b + p2[i].b;
        }
        tpel();
    }
};
class Derived2 :protected complexbase {
public:
    Derived2(int n1, kompleks p1[], kompleks p2[]) :complexbase(n1, p1, p2) {}
    void Artadryal() {
        for (int i = 0; i < n; i++) {
            x[i].a = p1[i].a * p2[i].a - p1[i].b * p2[i].b;
            x[i].b = p1[i].a * p2[i].b + p1[i].b * p2[i].a;
        }
        tpel();
    }
};
int main() {
    kompleks p1[20], p2[20];
    int n;
    cout << "n=";
    do {
        cin >> n;
    } while (n < 2 || n>20);
    for (int i = 0; i < n; i++) {
        cout << "a1[" << i << "]=";
        cin >> p1[i].a;
        cout << "b1[" << i << "]=";
        cin >> p1[i].b;
    }
    for (int i = 0; i < n; i++) {
        cout << "a2[" << i << "]=";
        cin >> p2[i].a;
        cout << "b2[" << i << "]=";
        cin >> p2[i].b;
    }
    Derived1 ob1(n, p1, p2);
    ob1.Gumar();
    Derived2 ob2(n, p1, p2);
    ob2.Artadryal();
    return 0;
}*/
/* ComplexBase ,   (protected)  Սահմանել դասորիպաշտպանված անդամներնեն 
       ,   երկուկոմպլեքսթիվբնորոշողգրառումտիպիզանգվածիցուցիչներնույնտիպի
,        զանգվածզանգվածներիտարրերիքանակը։Սահմանելդասինբացանդամ
,          մեթոդորըարտածումէերրորդզանգվածը։Սահմանելերկուժառանգդաս
Derived1  Derived2 Derived1   ComplexBase-  (public) , և ։ ժառանգումէ իցբաց ժառանգությամբ 
Derived2  (protected)  Derived1   ՝պաշտպանված ժառանգությամբ։ դասումսահմանել
  ,         բացանդամմեթոդորըստանումէերրորդզանգվածըառաջինզանգվածիայն
,      Derived2     տարրերիցորոնցկեղծմասըզույգէ։ դասումսահմանելբացանդամ
,          մեթոդորըստանումևարտածումէերկրորդզանգվածիտարրերիգումարը։
        Պահանջվումէժառանգդասերիօբյեկտներիմիջոցովարտածելերրորդ
     զանգվածըևերկրորդզանգվածիտարրերիգումարը։
     */
/*#include <iostream>
using namespace std;
struct komplex {
    int a;
    int b;
};
class ComplexBase {
protected:
    komplex* p1, * p2, x[20];
    int n;
public:
    ComplexBase(int n1, komplex* P1, komplex* P2) {
        n = n1;
        p1 = P1;
        p2 = P2;
    }
    ~ComplexBase() {};
    void tpel(int q) {
        for (int i = 0; i < q; i++) {
            if (x[i].b > 0) cout << "x[" << i << "]=" << x[i].a << "+" << x[i].b << "i" << endl;
            if (x[i].b < 0) cout << "x[" << i << "]=" << x[i].a << x[i].b << "i" << endl;
            if (x[i].b == 0) cout << "x[" << i << "]=" << x[i].a << endl;
        }
    }
};
class Derived1 :public ComplexBase {
public:
    Derived1(int n1, komplex* P1, komplex* P2) :ComplexBase(n1, P1, P2) {};
    ~Derived1() {};
    void Zuyger() {
        int q = 0;
        for (int i = 0; i < n; i++) {
            if (p1[i].b % 2 == 0) {
                x[q].a = p1[i].a;
                x[q++].b = p1[i].b;
            }
        }
        tpel(q);
    }
};
class Derived2 :protected ComplexBase {
public:
    Derived2(int n1, komplex* P1, komplex* P2) :ComplexBase(n1, P1, P2) {};
    ~Derived2() {};
    void Gumar() {
        int k = p2[0].a;
        int k1 = p2[0].b;
        for (int i = 1; i < n; i++) {
            k += p2[i].a;
            k1 += p2[i].b;
        }
        if (k1 > 0) cout << "Gumar=" << k << "+" << k1 << "i" << endl;
        if (k1 < 0) cout << "Gumar=" << k << k1 << "i" << endl;
        if (k1 == 0) cout << "Gumar=" << k << endl;
    }
};
int main() {
    int n;
    komplex p1[20], p2[20];
    cout << "n=";
    do {
        cin >> n;
    } while (n < 2 || n>20);
    for (int i = 0; i < n; i++) {
        cout << "a1[" << i << "]=";
        cin >> p1[i].a;
        cout << "b1[" << i << "]=";
        cin >> p1[i].b;
        cout << endl;
        cout << "a2[" << i << "]=";
        cin >> p2[i].a;
        cout << "b2[" << i << "]=";
        cin >> p2[i].b;
        cout << endl;
    }
    Derived1 ob1(n, p1, p2);
    ob1.Zuyger();
    Derived2 ob2(n, p1, p2);
    ob2.Gumar();
    return 0;
}*/
/* ComplexBase ,   (protected)  Սահմանել դասորիպաշտպանված անդամներնեն 
       ,   երկուկոմպլեքսթիվբնորոշողգրառումտիպիզանգվածիցուցիչներնույնտիպի
,        զանգվածզանգվածներիտարրերիքանակը։Սահմանելդասինբացանդամ
,          մեթոդորըարտածումէերրորդզանգվածը։Սահմանելերկուժառանգդաս
Derived1  Derived2 Derived1   ComplexBase-  (protected) և ։ ժառանգումէ իցպաշտպանված
, Derived2  (private)  Derived1  ժառանգությամբ ՝փակ ժառանգությամբ։ դասում
   ,        սահմանելբացանդամմեթոդորըստանումէերրորդզանգվածըառաջիներկու
    Derived2  զանգվածներիհամապատասխանտարրերիհանումից։ դասում
   ,        սահմանելբացանդամմեթոդորըստանումէերրորդզանգվածըառաջիներկու
      զանգվածներիհամապատասխանտարրերիարտադրյալից։Պահանջվումէ
      ժառանգդասերիօբյեկտներիմիջոցովարտածելերրորդզանգվածը։
      */
/*#include <iostream>
using namespace std;
struct kompleks {
    int a;
    int b;
};
class ComplexBase {
protected:
    kompleks* p1, * p2, x[20];
    int n;
public:
    ComplexBase(int n1, kompleks* P1, kompleks* P2) {
        n = n1;
        p1 = P1;
        p2 = P2;
    }
    ~ComplexBase() {}
    void tpel() {
        for (int i = 0; i < n; i++) {
            cout << "x[" << i << "]=";
            if (x[i].b < 0) cout << x[i].a << x[i].b << "i" << endl;
            if (x[i].b > 0) cout << x[i].a << "+" << x[i].b << "i" << endl;
            if (x[i].b == 0) cout << x[i].a << endl;
        }
    }
};
class Derived1 :protected ComplexBase {
public:
    Derived1(int n, kompleks* p1, kompleks* p2) :ComplexBase(n, p1, p2) {}
    ~Derived1() {}
    void Hanum() {
        cout << "Hanum" << endl;
        for (int i = 0; i < n; i++) {
            x[i].a = p1[i].a - p2[i].a;
            x[i].b = p1[i].b - p2[i].b;
        }
        tpel();
    }
};
class Derived2 :private ComplexBase {
public:
    Derived2(int n, kompleks* p1, kompleks* p2) :ComplexBase(n, p1, p2) {}
    ~Derived2() {}
    void Artadryal() {
        cout << "Artadryal" << endl;
        for (int i = 0; i < n; i++) {
            x[i].a = p1[i].a * p2[i].a - p1[i].b * p2[i].b;
            x[i].b = p1[i].a * p2[i].b + p1[i].b * p2[i].a;
        }
        tpel();
    }
};
int main() {
    int n;
    kompleks p1[20], p2[20];
    cout << "n=";
    do {
        cin >> n;
    } while (n < 2 || n>20);
    for (int i = 0; i < n; i++) {
        cout << "a1[" << i << "]=";
        cin >> p1[i].a;
        cout << "b1[" << i << "]=";
        cin >> p1[i].b;
        cout << "a2[" << i << "]=";
        cin >> p2[i].a;
        cout << "b2[" << i << "]=";
        cin >> p2[i].b;
    }
    Derived1 ob1(n, p1, p2);
    ob1.Hanum();
    Derived2 ob2(n, p1, p2);
    ob2.Artadryal();
    return 0;
}*/
/*   ,  protected    Սահմանելբազայինդասորի անդամներըերկուսնեն՝կոմպլեքս 
         տիպիզանգվածիցուցիչնուդրանովորոշվողզանգվածիտարրերիքանակը։
         Դասիբացմեթոդներիցմեկնարտածումէիրենփոխանցվածցուցակը։
 public    ,    Կազմակերպել ձևովժառանգվածերկուդասերորոնցիցառաջինումեղած
        մեթոդներիցմեկըբազայինդասումառկազանգվածիբացասականազատ
       ,  անդամունեցողտարրերիցկստանանորզանգվածուկվերադարձնիիսկ
           երկրորդժառանգդասիբացմեթոդներիցմեկնէլնորզանգվածկստանաու
       կվերադարձնիդրականազատանդամունեցողտարրերիկրկնապատկմամբ։
        Ժառանգդասերիօբյեկտներիմիջոցովստանալհնարավորցուցակներնու
 դրանքարտածել։*/
/*#include <iostream>
using namespace std;
struct komplex {
    int a;
    int b;
};
class Basayin {
protected:
    int n;
    komplex* x;
public:
    Basayin(int n1, komplex* x1) {
        n = n1;
        x = x1;
    }
    ~Basayin() {};
    void Tpel(int k, int q, komplex y[]) {
        if (k == 0) cout << "Bacasakan tarern en" << endl;
        else cout << "drakan tarern en" << endl;
        for (int i = 0; i < q; i++) {
            if (y[i].b > 0) cout << "x[" << i << "]=" << y[i].a << "+" << y[i].b << "i" << endl;
            if (y[i].b < 0) cout << "x[" << i << "]=" << y[i].a << y[i].b << "i" << endl;
            if (y[i].b == 0) cout << "x[" << i << "]=" << y[i].a << endl;
        }
    }
};
class A :public Basayin {
public:
    A(int n1, komplex* x) :Basayin(n1, x) {};
    ~A() {};
    int Bacasakan(int& q, komplex y[]) {
        q = 0;
        for (int i = 0; i < n; i++)
            if (x[i].a < 0)
                y[q++] = x[i];
        return 0;
    }
};
class B :public Basayin {
public:
    B(int n1, komplex* x) :Basayin(n1, x) {}
    int Drakan(int& q, komplex y[]) {
        q = 0;
        for (int i = 0; i < n; i++) {
            if (x[i].a > 0) {
                y[q].b = x[i].b * 2;
                y[q++].a = x[i].a * 2;
            }
        }
        return 1;
    }
};
int main() {
    int q, k, n;
    komplex x[20], y[20];
    cout << "n=";
    do {
        cin >> n;
    } while (n < 2 || n>20);
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "]=";
        do {
            cin >> x[i].a;
        } while (x[i].a == 0);
        cout << "ib[" << i << "]=";
        cin >> x[i].b;
    }
    A ob(n, x);
    k = ob.Bacasakan(q, y);
    ob.Tpel(k, q, y);
    B ob1(n, x);
    k = ob1.Drakan(q, y);
    ob1.Tpel(k, q, y);
    return 0;
}*/
/* Base ,      Սահմանել դասորիպաշտպանվածանդամներնենմիաչափ
          զանգվածիտարրերիքանակըևիրականտիպիզանգվածիցուցիչ։Դասիբաց-        անդամֆունկցիաներիցմեկըարտածումէմիաչափզանգվածը։Սահմանելայս
 2   Derived1 ( )  Derived2 ( ) դասին ժառանգդաս՝ փակժառանգումև բացժառանգում։
Derived1-  -    իբացանդամֆունկցիաներիցզանգվածիտարրերիարժեքները
  7- Derived2-  -   բաժանումէ ի։ իբացանդամֆունկցիաներիզանգվածիտարրերի
  արժեքներըքառապատկումէ։
  */
/*#include <iostream>
using namespace std;
class Base {
protected:
    int n;
    double* x;
public:
    Base(int n1, double* x1) {
        n = n1;
        x = x1;
    }
    ~Base() {}
    void tpel(double* zangvac) {
        for (int i = 0; i < n; i++) {
            cout << "x[" << i << "]=";
            cout << zangvac[i];
            cout << endl;
        }
    }
};
class Derived1 :private Base {
public:
    double* y;
    Derived1(int n1, double* x1, double* y1) :Base(n1, x1) {
        y = y1;
    }
    ~Derived1() {}
    void bajanel() {
        cout << "bajanel" << endl;
        for (int i = 0; i < n; i++)
            y[i] = x[i] / 7;
        tpel(y);
    }
};
class Derived2 :public Base {
public:
    double* z;
    Derived2(int n1, double* x1, double* z1) :Base(n1, x1) {
        z = z1;
    }
    ~Derived2() {}
    void Qarapatik() {
        cout << "Qarapatik" << endl;
        for (int i = 0; i < n; i++)
            z[i] = x[i] * 4;
        tpel(z);
    }
};
int main() {
    int n;
    double x[20], y[20], z[20];
    cout << "n=";
    do {
        cin >> n;
    } while (n < 2 || n>20);
    for (int i = 0; i < n; i++) {
        cout << "x[" << i << "]=";
        cin >> x[i];
    }
    Derived1 ob1(n, x, y);
    ob1.bajanel();
    Derived2 ob2(n, x, z);
    ob2.Qarapatik();
    return 0;
}*/
/*    Base1  Base2 Base1   Սահմանելբազայիներկուդաս՝ և ։ դասիպաշտպանված
          անդամներնենիրականտիպիզանգվածիցուցիչըևնրաանդամներիքանակը։
        -Սահմանելզանգվածիտարրերիցմեծագույնըհաշվողևարտածողբացանդամ
 Base2       ֆունկցիան։ դասիպաշտպանվածանդամներնենիրականտիպի
        զանգվածիցուցիչըևնրաանդամներիքանակը։Սահմանելզանգվածի
        բացասականտարրերիարտադրյալըհաշվողբացֆունկցիան։Սահմանելայս
     Derived,      երկուսիցբացժառանգհանդիսացողդաս՝ ևնրահամարսահմանելբաց- ,   Base    ,  անդամֆունկցիաորըկարտածի դասիզանգվածիմեծագույնտարրըեթե
     Base2     , նաավելիմեծէքան դասիզանգվածիբացասականտարրերիարտադրյալը
   Base2   հակառակդեպքումկարտածի դասիտարրերիարտադրյալը։
   */
/*#include <iostream>
using namespace std;
class Base1 {
protected:
    double* x;
    int n;
public:
    Base1(int n1, double* x1) {
        n = n1;
        x = x1;
    }
    ~Base1() {}
    double Max() {
        double Max = x[0];
        for (int i = 1; i < n; i++)
            if (x[i] > Max)
                Max = x[i];
        cout << "Max=" << Max << endl;
        return Max;
    }
};
class Base2 {
protected:
    double* y;
    int n;
public:
    Base2(int n1, double* y1) {
        n = n1;
        y = y1;
    }
    double Artadryal() {
        double Artadryal = 1;
        for (int i = 0; i < n; i++)
            if (y[i] < 0)
                Artadryal *= y[i];
        return Artadryal;
    }
};
class Derived : public Base1, public Base2 {
public:
    Derived(double* x, double* y, int n) :Base1(n, x), Base2(n, y) {}
    void tpel() {
        double max = Max(), artadryal = Artadryal();
        if (max > artadryal) cout << "Max>Artadryal, Max=" << max << endl;
        if (max < artadryal) cout << "Max<Artadryal, Artadryal=" << artadryal << endl;
        if (max == artadryal) cout << "Max=Artadryal=" << max << endl;
    }
};
int main() {
    int n;
    double x[20], y[20];
    cout << "n=";
    do {
        cin >> n;
    } while (n < 2 || n>20);
    for (int i = 0; i < n; i++) {
        cout << "x[" << i << "]=";
        cin >> x[i];
    }
    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << "y[" << i << "]=";
        cin >> y[i];
    }
    cout << endl;
    Derived ob(x, y, n);
    ob.tpel();
    return 0;
}*/
/* ,        Սահմանելդասորիփականդամներըերեքնեն՝գրառումտիպի
 ,        մեծությանցուցիչըդրանովորոշվողզանգվածիտարրերիքանակնուամբողջ
       ) տիպիստատիկանդամը։Գրառումըպարունակումէապրանքատեսակի՝ակոդը 
( char  ), )  (int  ), )  (int տողային՝ տիպիմեծություն բգինը տիպիմեծություն գքանակը
 ) ,   ,    տիպիմեծություն։Դասըբացիանհրաժեշտմեթոդներիցպարունակումէնաև
  ,        հետևյալմեթոդները՝մեթոդորըստանումևվերադարձնումէպահեստումառկա
   ,   ,  բոլորապրանքատեսակներիընդհանուրարժողությունըևստատիկմեթոդորը
          վերադարձնումէստատիկանդամիարժեքը։Ընդորում՝ստատիկանդամըպետք
   2  2   «A_5»  էպարունակիդասի օբյեկտներում՝ պահեստներումառկա կոդով
       ապրանքատեսակիընդհանուրքանակը։Ստանալևարտածելպահեստներից
       յուրաքանչյուրումառկաապրանքներիընդհանուրարժողություններըևբոլոր
  «A_5»    պահեստներումեղած կոդովապրանքատեսակիընդհանուրքանակը։
  */
/*#include <iostream>
#include <cstring>
using namespace std;
struct Grarum {
    char kod[20];
    int Gin;
    int Qanakutyun;
};
class Das {
private:
    Grarum* p;
    int n;
    int static qanak;
public:
    Das(int n1, Grarum* p1) {
        n = n1;
        p = p1;
        for (int i = 0; i < n; i++)
            if (strcmp(p[i].kod, "A_5") == 0) qanak += p[i].Qanakutyun;
    }
    ~Das() {}
    int Arjeq() {
        int Arjeq = 0;
        for (int i = 0; i < n; i++)
            Arjeq += p[i].Gin * p[i].Qanakutyun;
        return Arjeq;
    }
    static int Qanak() {
        return qanak;
    }
};
int Das::qanak = 0;
int main() {
    int n1, n2;
    Grarum x[20], y[20];
    cout << "n1=";
    do {
        cin >> n1;
    } while (n1 < 2 || n1>20);
    cout << "n2=";
    do {
        cin >> n2;
    } while (n2 < 2 || n2>20);
    cout << endl;
    for (int i = 0; i < n1; i++) {
        cout << "kod1[" << i << "]=";
        cin >> x[i].kod;
        cout << "Gin1[" << i << "]=";
        cin >> x[i].Gin;
        cout << "Qanak1[" << i << "]=";
        cin >> x[i].Qanakutyun;
    }
    cout << endl;
    for (int i = 0; i < n2; i++) {
        cout << "kod2[" << i << "]=";
        cin >> y[i].kod;
        cout << "Gin2[" << i << "]=";
        cin >> y[i].Gin;
        cout << "Qanak2[" << i << "]=";
        cin >> y[i].Qanakutyun;
    }
    cout << endl;
    Das ob1(n1, x);
    cout << "Arjeq 1=" << ob1.Arjeq() << endl;
    Das ob2(n2, y);
    cout << "Arjeq 2=" << ob2.Arjeq() << endl;
    cout << "A_5 qanak=" << Das::Qanak() << endl;
    return 0;
}*/
/* ,      Սահմանելդասորիփականդամներըդինամիկհիշողությունում
      ,     իրականտիպիերկումիաչափզանգվածներիցուցիչներնեննույնտիպիմեկայլ
          զանգվածևդրանցումառկատարրերիքանակը։Դասիբացմեթոդներիցմեկը
         առաջիներկուզանգվածներիհանումիցստանումէերրորդզանգվածը։Դասին
         երկուբարեկամֆունկցիաներիցառաջինըդասիօբյեկտըստանումէորպես
       փոփոխականպարամետրևառաջիներկուզանգվածներիհամապատասխան
    ,    տարրերիքանորդիցստանումերրորդզանգվածըիսկերկրորդբարեկամ
           ֆունկցիանդասիօբյեկտըստանումէորպեսարժեքպարամետրևարտածումէ
        երրորդզանգվածը։Դասիմիակօբյեկտիկիրառմամբստանալհնարավոր
   զանգվածներնուարտածելդրանք։
   */
/*#include <iostream>
using namespace std;
class Das {
private:
    double* P1, * P2, x[20];
    int n;
public:
    static int K;
    Das(int n1) {
        n = n1;
        P1 = new double[n];
        P2 = new double[n];
        for (int i = 0; i < n; i++) {
            cout << "P1[" << i << "]="; cin >> P1[i];
            cout << "P2[" << i << "]="; cin >> P2[i];
        }
    }
    ~Das() {
        delete[] P1; P1 = 0;
        delete[] P2; P2 = 0;
    }
    Das(Das& ob) {
        n = ob.n;
        P1 = new double[n];
        P2 = new double[n];
        for (int i = 0; i < n; i++) {
            P1[i] = ob.P1[i];
            P2[i] = ob.P2[i];
            x[i] = ob.x[i];
        }
    }
    void Hanum() {
        K = 0;
        for (int i = 0; i < n; i++)
            x[i] = P1[i] - P2[i];
    }
    friend void Qanord(Das&);
    friend void Artacel(Das);
};
void Qanord(Das& ob) {
    Das::K = 1;
    for (int i = 0; i < ob.n; i++)
        if (ob.P2[i] != 0)
            ob.x[i] = ob.P1[i] / ob.P2[i];
}
void Artacel(Das ob) {
    for (int i = 0; i < ob.n; i++) {
        if (ob.P2[i] == 0 && Das::K == 1)
            cout << "Qanord x[" << i << "]=" << "No" << endl;
        else if (Das::K == 0) cout << "Hanum x[" << i << "]=" << ob.x[i] << endl;
        else if (Das::K == 1) cout << "Qanord x[" << i << "]=" << ob.x[i] << endl;
    }
}
int Das::K = 0;
int main() {
    int n1;
    cout << "n=";
    do {
        cin >> n1;
    } while (n1 < 2 || n1 > 20);
    Das ob(n1);
    Qanord(ob);
    Artacel(ob);
    ob.Hanum();
    Artacel(ob);
    return 0;
}*/
/* ,        Սահմանելդասորիփականդամներնեն՝ամբողջտիպիզանգվածի
,           ցուցիչտարրերիքանակևստատիկանդամ։Դասըպետքէունենաստատիկ
,         մեթոդորըվերադարձնումէստատիկանդամիարժեքը։Ստատիկանդամը
   [a,b]        պետքէպարունակի միջակայքումգտնվողզույգթվերիգումարըբոլորերեք
        օբյեկտներիզանգվածներում։Արտածելյուրաքանչյուրօբյեկտիգումարըևբոլոր
  օբյեկտներիընդհանուրգումարը։
  */
/*#include <iostream>
using namespace std;
class Das {
private:
    int* p;
    int n;
    int static k;
public:
    Das(int n1, int* p1) {
        p = p1;
        n = n1;
    }
    ~Das() {}
    int static yndhanur() {
        return k;
    }
    int Gumar(int a, int b) {
        int t = 0;
        for (int i = 0; i < n; i++)
            if (p[i] <= b && p[i] >= a && p[i] % 2 == 0)
                t += p[i];
        k += t;
        return t;
    }
};
int Das::k = 0;
int main() {
    int a1, a2, a3, b1, b2, b3, n1, n2, n3, p1[20], p2[20], p3[20];
    cout << "n1=";
    do {
        cin >> n1;
    } while (n1 < 2 || n1>20);
    cout << "a1=";
    cin >> a1;
    cout << "b1=";
    cin >> b1;
    for (int i = 0; i < n1; i++) {
        cout << "p1[" << i << "]=";
        cin >> p1[i];
    }
    cout << endl;
    cout << "n2=";
    do {
        cin >> n2;
    } while (n2 < 2 || n2>20);
    cout << "a2=";
    cin >> a2;
    cout << "b2=";
    cin >> b2;
    for (int i = 0; i < n2; i++) {
        cout << "p2[" << i << "]=";
        cin >> p2[i];
    }
    cout << endl;
    cout << "n3=";
    do {
        cin >> n3;
    } while (n3 < 2 || n3>20);
    cout << "a3=";
    cin >> a3;
    cout << "b3=";
    cin >> b3;
    for (int i = 0; i < n3; i++) {
        cout << "p3[" << i << "]=";
        cin >> p3[i];
    }
    Das ob1(n1, p1);
    Das ob2(n2, p2);
    Das ob3(n3, p3);
    cout << "Gumar [a1,b1]=" << ob1.Gumar(a1, b1) << endl;
    cout << "Gumar [a2,b2]=" << ob2.Gumar(a2, b2) << endl;
    cout << "Gumar [a3,b3]=" << ob3.Gumar(a3, b3) << endl;
    cout << "@ndhanur Gumar=" << Das::yndhanur() << endl;
    return 0;
}*/
/* ,        Սահմանելդասորիփականդամներնեն՝ամբողջտիպիզանգվածի
,           ցուցիչտարրերիքանակևստատիկանդամ։Դասըպետքէունենաստատիկ
,         մեթոդորըվերադարձնումէստատիկանդամիարժեքը։Ստատիկանդամը
   [a,b]      պետքէպարունակի միջակայքումգտնվողբացասականտարրերիգումարը
       բոլորերեքօբյեկտներիզանգվածներում։Արտածելյուրաքանչյուրօբյեկտի
       բացասականտարրերիգումարըևբոլորօբյեկտներիընդհանուրգումարը։
       */
/*#include <iostream>
using namespace std;
class Das {
private:
    int* p;
    int n;
    int static k;
public:
    Das(int n1, int* p1) {
        p = p1;
        n = n1;
    }
    ~Das() {}
    int static yndhanur() {
        return k;
    }
    int Gumar(int a, int b) {
        int t = 0;
        for (int i = 0; i < n; i++)
            if (p[i] <= b && p[i] >= a && p[i] < 0)
                t += p[i];
        k += t;
        return t;
    }
};
int Das::k = 0;
int main() {
    int a1, a2, a3, b1, b2, b3, n1, n2, n3, p1[20], p2[20], p3[20];
    cout << "n1=";
    do {
        cin >> n1;
    } while (n1 < 2 || n1>20);
    do {
        cout << "a1=";
        cin >> a1;
        cout << "b1=";
        cin >> b1;
    } while (a1 > b1);
    for (int i = 0; i < n1; i++) {
        cout << "p1[" << i << "]=";
        cin >> p1[i];
    }
    cout << endl;
    cout << "n2=";
    do {
        cin >> n2;
    } while (n2 < 2 || n2>20);
    do {
        cout << "a2=";
        cin >> a2;
        cout << "b2=";
        cin >> b2;
    } while (a2 > b2);
    for (int i = 0; i < n2; i++) {
        cout << "p2[" << i << "]=";
        cin >> p2[i];
    }
    cout << endl;
    cout << "n3=";
    do {
        cin >> n3;
    } while (n3 < 2 || n3>20);
    do {
        cout << "a3=";
        cin >> a3;
        cout << "b3=";
        cin >> b3;
    } while (a3 > b3);
    for (int i = 0; i < n3; i++) {
        cout << "p3[" << i << "]=";
        cin >> p3[i];
    }
    Das ob1(n1, p1);
    Das ob2(n2, p2);
    Das ob3(n3, p3);
    cout << "Gumar [a1,b1]=" << ob1.Gumar(a1, b1) << endl;
    cout << "Gumar [a2,b2]=" << ob2.Gumar(a2, b2) << endl;
    cout << "Gumar [a3,b3]=" << ob3.Gumar(a3, b3) << endl;
    cout << "@ndhanur Gumar=" << Das::yndhanur() << endl;
    return 0;
}*/
/* ,        Սահմանելդասորիփականդամներնեն՝իրականտիպիզանգվածի
,           ցուցիչտարրերիքանակևստատիկանդամ։Դասըպետքէունենաստատիկ
,         մեթոդորըվերադարձնումէստատիկանդամիարժեքը։Ստատիկանդամը
         պետքէպարունակիդասիերեքօբյեկտներիմիջինքառակուսիներիգումարը։
        Արտածելյուրաքանչյուրօբյեկտիմիջինքառակուսինևբոլորօբյեկտների
 ընդհանուրգումարը։
 */
/*#include <iostream>
#include <cmath>
using namespace std;
class Das {
private:
    double* p;
    int n;
    double static k;
public:
    Das(int n1, double* p1) {
        n = n1;
        p = p1;
    }
    ~Das() {}
    double static Gumar() {
        return k;
    }
    double Mijin_Qarakusayin() {
        double S = 0;
        for (int i = 0; i < n; i++)
            S += p[i] * p[i];
        k += sqrt(S / n);
        return sqrt(S / n);
    }
};
double Das::k = 0;
int main() {
    int n1, n2, n3;
    double p1[20], p2[20], p3[20];
    cout << "n1=";
    do {
        cin >> n1;
    } while (n1 < 2 || n1>20);
    cout << "n2=";
    do {
        cin >> n2;
    } while (n2 < 2 || n2>20);
    cout << "n3=";
    do {
        cin >> n3;
    } while (n3 < 2 || n3>20);
    cout << endl;
    for (int i = 0; i < n1; i++) {
        cout << "p1[" << i << "]=";
        cin >> p1[i];
    }
    cout << endl;
    for (int i = 0; i < n2; i++) {
        cout << "p2[" << i << "]=";
        cin >> p2[i];
    }
    cout << endl;
    for (int i = 0; i < n3; i++) {
        cout << "p3[" << i << "]=";
        cin >> p3[i];
    }
    Das ob1(n1, p1), ob2(n2, p2), ob3(n3, p3);
    cout << "Mijin_Qarakusayin1=" << ob1.Mijin_Qarakusayin() << endl;
    cout << "Mijin_Qarakusayin2=" << ob2.Mijin_Qarakusayin() << endl;
    cout << "Mijin_Qarakusayin3=" << ob3.Mijin_Qarakusayin() << endl;
    cout << "Mijin_Qarakusayinneri Gumar=" << Das::Gumar() << endl;
    return 0;
}*/
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
