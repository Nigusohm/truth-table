#include <iostream>
#include <bitset> // for bitset
#include <cmath>
using namespace std;

int main()
{
    int i, j, k;
    int num = 10;
    const int numofvar=5;
    int possiblecombo = pow(2, numofvar);
    
    for (i = 0; i < possiblecombo; i++)
    {
        cout<<i<<"  ";
        bitset<numofvar> binary(i);
        cout << binary << endl;
    }

    return 0;
}
