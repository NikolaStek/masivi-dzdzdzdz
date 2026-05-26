#include <iostream>
#include <ctime>

using namespace std;

int main()
{

    srand(time(0));

    // 1

    const int size = 10;
    int arr[size];

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 100;
    }

    cout << "Масив до сортування:\n";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    for (int i = 0; i < size - 1; i++)
    {
        int swap = 0;

        for (int j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swap++;
            }
        }

        if (swap == 0)
        {
            break;
        }
    }

    cout << "\nМасив після сортування:\n";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
    cout << endl;

    // 2

    const int sizee = 8;
    int ar[sizee];

    for (int i = 0; i < sizee; i++)
    {
        ar[i] = rand() % 90 + 10;
    }

    cout << "сортування:\n";

    for (int i = 0; i < sizee; i++)
    {
        cout << ar[i] << " ";
    }

    cout << endl;

    for (int i = sizee - 1; i > 0; i--)
    {
        int maxindex = 0;

        for (int j = 1; j <= i; j++)
        {
            if (ar[j] > arr[maxindex])
            {
                maxindex = j;
            }
        }

        if (maxindex != i)
        {
            int start = 0;
            int end = maxindex;

            while (start < end)
            {
                int temp = ar[start];
                ar[start] = ar[end];
                ar[end] = temp;
            }

            start = 0;
            end = i;

            while (start < end)
            {
                int temp = ar[start];
                ar[start] = ar[end];
                ar[end] = temp;
            }
        }
    }

    cout << "\nОладки сортування:\n";

    for (int i = 0; i < sizee; i++)
    {
        cout << ar[i] << " ";
    }

    return 0;
}