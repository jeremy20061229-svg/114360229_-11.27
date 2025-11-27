#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

void printVector(const vector<int>& arr);
void interactiveBubbleSort(vector<int>& arr);

int main()
{
    vector<int> data(5);
    cout << "請輸入五個整數，每輸入一個請按 Enter:" << endl;

    for (int i = 0; i < 5; ++i) {
        cout << "數字 " << i + 1 << ": ";
        if (!(cin >> data[i])) {
            cerr << "輸入錯誤或非數字，程式終止。" << endl;
            return 1;
        }
    }

    cout << "\n初始陣列: ";
    printVector(data);

    interactiveBubbleSort(data);

    return 0;
}

void interactiveBubbleSort(vector<int>& arr)
{
    int n = arr.size();

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }

        cout << "第 " << i + 1 << " 趟排序結果: ";
        printVector(arr);
    }
}

void printVector(const vector<int>& arr)
{
    cout << "[";
    for (size_t i = 0; i < arr.size(); ++i)
    {
        cout << setw(3) << arr[i];
        if (i < arr.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl;
}