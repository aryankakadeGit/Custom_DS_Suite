#include "mydslib/array.h"
#include <iostream>

using namespace dslib;
using namespace std;

int main()
{
    int Arr[5] = {11, 2, 51, 1, 121};

    cout << Check(Arr, 5, 20) << "\n";
    cout << Maximum(Arr, 5) << "\n";
    cout << Minimum(Arr, 5) << "\n";
    ReverseArray(Arr, 5);
    for (int i = 0; i < 5; i++)
    {
        cout << Arr[i] << " ";
    }
    cout<<"\n";
    InsertionSort(Arr,5);
    for (int i = 0; i < 5; i++)
    {
        cout << Arr[i] << " ";
    }

    
    return 0;
}
