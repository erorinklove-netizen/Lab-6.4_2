// Lab 6.4_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Якимів Наталія
// Варіант 7
#include <iostream>
#include <iomanip>
using namespace std;

void CreateArray(int* a, int n, int i = 0);
void PrintArray(const int* a, int n, int i = 0);
int IndexOfMax(const int* a, int n, int i, int maxIdx);
int ProductBetweenZeros(const int* a, int n, int i, int countZero, int product, bool inside);
void RearrangeArray(const int* a, int* temp, int n, int i, int& k);

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    int* a = new int[n];
    int* temp = new int[n];

    CreateArray(a, n);
    PrintArray(a, n);

    int idxMax = IndexOfMax(a, n, 1, 0);
    cout << "Index of max element = " << idxMax << endl;

    int product = ProductBetweenZeros(a, n, 0, 0, 1, false);
    cout << "Product between first and second zero = " << product << endl;

    int k = 0;
    RearrangeArray(a, temp, n, 0, k);

    for (int i = 0; i < n; i++)
        a[i] = temp[i];

    PrintArray(a, n);

    delete[] a;
    delete[] temp;
    return 0;
}

void CreateArray(int* a, int n, int i)
{
    if (i == n) return;
    cin >> a[i];
    CreateArray(a, n, i + 1);
}

void PrintArray(const int* a, int n, int i)
{
    if (i == n)
    {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    PrintArray(a, n, i + 1);
}

int IndexOfMax(const int* a, int n, int i, int maxIdx)
{
    if (i == n) return maxIdx;
    if (a[i] > a[maxIdx])
        maxIdx = i;
    return IndexOfMax(a, n, i + 1, maxIdx);
}

int ProductBetweenZeros(const int* a, int n, int i, int countZero, int product, bool inside)
{
    if (i == n)
        return (countZero >= 2) ? product : 0;

    if (a[i] == 0)
    {
        countZero++;
        if (countZero == 1)
            inside = true;
        else if (countZero == 2)
            inside = false;
    }
    else if (inside)
        product *= a[i];

    return ProductBetweenZeros(a, n, i + 1, countZero, product, inside);
}

void RearrangeArray(const int* a, int* temp, int n, int i, int& k)
{
    if (i == n)
    {
        for (int j = 0; j < n; j++)
            if ((j + 1) % 2 == 0)
                temp[k++] = a[j];
        return;
    }

    if ((i + 1) % 2 != 0)
        temp[k++] = a[i];

    RearrangeArray(a, temp, n, i + 1, k);
}
