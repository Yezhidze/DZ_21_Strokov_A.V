#pragma once
using namespace std;

int random_arr(int size, int* arr)
{
    for (int i = 0; i < size; i++)
    {
        *(arr + i) = rand() % 20 + 1;
    }
    return arr[size];
}
void print_arr(int size, int* arr)
{
    int k{};
    while (k < size)
    {
        for (int i = 0; i < 2; i++)
        {
            if (k < size)
            {
                cout << "[" << k << "] " << *(arr + k) << '\t';
                k++;
            }
            else
                break;
        }
        cout << endl;
    }
}
void accomplishment(int size, int* arr)
{
    for (int i = 0; i < size; i += 2)
        swap(*(arr + i), *(arr + i + 1));

    cout << endl;
    print_arr(size, arr);
}
void task()
{
    const int size{ 20 };
    int arr[size]{};

    random_arr(size, arr);
    print_arr(size, arr);
    cout << endl;
    accomplishment(size, arr);
    cout << endl;
}