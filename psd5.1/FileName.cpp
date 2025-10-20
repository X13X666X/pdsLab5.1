#include <iostream>
#include <string>
using namespace std;

void buildAndPrintProduct(char B[], int sizeB, char C[], int sizeC, char A[], int sizeA, string D[])
{
    int j = 0;
    for (int iB = 0; iB < sizeB; iB++)
    {
        for (int iC = 0; iC < sizeC; iC++)
        {
            for (int iA = 0; iA < sizeA; iA++)
            {
                D[j] = string(1, B[iB]) + string(1, C[iC]) + string(1, A[iA]);
                j++;
            }
        }
    }
}

int main()
{
    char A[] = { 'a', 'b', 'c' };
    char B[] = { 'x', 'y', 'z' };
    char C[] = { '0', '1' };
    string D[18];

    buildAndPrintProduct(B, 3, C, 2, A, 3, D);

    cout << "BxCxA:" << endl;
    for (int i = 0; i < 18; i++)
        cout << D[i] << "  ";
    cout << endl;

    return 0;
}
