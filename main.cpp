#include <iostream>
#include <queue>
using namespace std;

/*
int multiply(int a, int b) {
    if (b == 0) return 0;
    if (b > 0) return a + multiply(a, b - 1);
    return  -multiply(a, -b);
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << multiply(a, b) << endl;
    return 0;
}

NEXT

long int factorial(int n) {
    if(n == 0) return 1;
   if (n>0) return n * factorial(n - 1);

}

int main() {
    int n;
    cin >> n;
    cout << factorial(n) << endl;
    return 0;
}

NEXT

int Fibonacci(int n) {
    if (n == 1) return 1;
    if (n == 0) return 0;
    return Fibonacci(n - 1) + Fibonacci(n - 2);
}

int main() {
    int n;
    cin >> n;
    cout << Fibonacci(n) << endl;
    return 0;
}

NEXT

int funksiya(int n) {
    if (n == 0) return 0;
    return n + funksiya(n - 1);
}

int main() {
    int n;
    cin >> n;
    cout << funksiya(n) << endl;
    return 0;
}

NEXT

int decendingOrder(int n) {
    if (n == 0) return 0;
    cout << n << " ";
    decendingOrder(n - 1);


}

int main() {
    int n;
    cin >> n;
    cout << decendingOrder(n) << endl;
    return 0;
}*/

int countnumber(int number) {
    int sum = 0;
    if (number == 0) return 0;
   return 1 + countnumber(number/10);

}

/*if (number%10 == 0) return countnumber(number/10);

return countnumber(number/10);*/

int main() {
    int number;
    cin >> number;
    cout << countnumber(number) << endl;
    return 0;
}




