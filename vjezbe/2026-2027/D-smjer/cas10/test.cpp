// // OOP-REQUIRE: velikibroj.cpp defines VelikiBroj::VelikiBroj( VelikiBroj::operator++ VelikiBroj::operator-- VelikiBroj::brojCifara VelikiBroj::cifra
// #include <iostream>
// #include <string>
// #include <type_traits>
// #include <vector>
// #include "velikibroj.h"
// using namespace std;

// // Broj se ispisuje preko cifra()/brojCifara(), nezavisno od operatora <<.
// static string str(const VelikiBroj& v) {
//     string s;
//     for (int i = v.brojCifara() - 1; i >= 0; i--) s += char('0' + v.cifra(i));
//     return s;
// }

// // Testira: prefiksne i postfiksne operatore ++ i -- (prenos, pozajmica, 0 ostaje 0).
// int main() {
//     VelikiBroj t;
//     cout << is_lvalue_reference<decltype(++t)>::value << is_lvalue_reference<decltype(--t)>::value
//          << is_lvalue_reference<decltype(t++)>::value << is_lvalue_reference<decltype(t--)>::value << "\n";
//     string s;
//     while (cin >> s) {
//         VelikiBroj v(s);
//         cout << str(++v) << " " << str(v) << "\n";
//         cout << str(v++) << " " << str(v) << "\n";
//         cout << str(--v) << " " << str(v) << "\n";
//         cout << str(v--) << " " << str(v) << "\n";
//         ++(++v);
//         cout << str(v) << "\n";
//         --(--(--v));
//         cout << str(v) << " " << v.brojCifara() << "\n";
//     }
//     VelikiBroj z(0);
//     z--;
//     --z;
//     cout << str(z) << " " << str(z--) << " " << str(z) << "\n";
//     return 0;
// }