#include <iostream>
#include <iomanip>
using namespace std;

void FillMatrixWithRandomNumbers(int Arr[3][3], short Rows, short Cols)
{
    short Counter = 0;

    for (short i = 0; i < Rows;i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Counter++;
            Arr[i][j] = Counter;
        }
    }
}
void PrintMatrix(int Arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows;i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            cout << setw(3) << Arr[i][j] << "    ";
        }

        cout << endl;
    }
}
int main()
{

    int Arr[3][3];

    FillMatrixWithRandomNumbers(Arr, 3, 3);
    cout << "\n The Following is a 3X3 Ordered Matrix : \n";
    PrintMatrix(Arr, 3, 3);

    return 0;
}