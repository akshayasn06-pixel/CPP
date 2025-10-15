#include<iostream> 
using namespace std; 
template<typename T> 
T mymax(T x, T y) { 
return (x > y) ? x : y; 
} 
template<typename T> 
void swapValues(T &a,T&b) { 
T temp = a; 
a = b; 
b = temp; 
} 
int main() { 
cout<<"Rollno:24B11AI389"<<endl; 
cout << "Max of 4 and 7: " << mymax<int>(4, 7) << endl; 
cout << "Max of 4.0 and 7.0: " << mymax<double>(4.0, 7.0) << endl; 
cout << "Max of 'g' and 'd': " << mymax<char>('g', 'd') << endl; 
int a = 10, b = 30; 
cout << "\nBefore swap : a = " << a << ", b = " << b << endl; 
swapValues(a, b); 
cout << "After swap : a = " << a << ", b = " << b << endl; 
double c = 5.0, d = 20.0; 
cout << "\nBefore swap : c = " << c << ", d = " << d << endl; 
swapValues(c, d); 
cout << "After swap : c = " << c << ", d = " << d << endl; 
char e = 'A', f = 'C'; 
cout << "\nBefore swap : e = " << e << ", f = " << f << endl; 
swapValues(e, f); 
cout << "After swap : e = " << e << ", f = " << f << endl; 
return 0; 
} 
