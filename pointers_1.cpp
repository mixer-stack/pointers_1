#include <iostream>
using namespace std;

int main() {
    //1
    const int N = 5;
    int a[N] = { 1,2,3,4,5 };
    int b[N];

    int* pA = a;
    int* pB = b;

    for (int i = 0; i < N; i++)
    {
        *(pB + i) = *(pA + i);
    }

    cout << "masyv b: ";
    for (int x : b)
    {
        cout << x << " ";
    }
    cout << "\n";
    //2
    const int M = 5;
    int c[M] = { 1,2,3,4,5 };

    int* left = c;
    int* right = c + M - 1;

    while (left < right) {
        int tmp = *left;
        *left = *right;
        *right = tmp;

        left++;
        right--;
    }

    cout << "RETURTNED MASYV: ";
    for (int y : c)
    {
        cout << y << " ";
    }
    cout << "\n";
    //3
    const int R = 5;
    int d[R] = { 1,2,3,4,5 };
    int e[R];

    int* pD = d;      
    int* pE = e + R - 1;  

    for (int i = 0; i < R; i++)
    {
        *pE = *(pD + i);
        pE--;
    }

    cout << "MASYV b (REVERSED): ";
    for (int d : e)
    {
        cout << d << " ";
    }
}