// 15/4

#include <iostream>
#include <vector>
using namespace std;

int peakMountain(vector<int> vec)
{
    for (int i = 1; i < vec.size() -1; i++)
    {
        if (vec[i] > vec[i + 1] && vec[i] > vec[i - 1])
        {
            return i;
        }
    }
    return -1;
}

int peakMountainOptimal(vector<int> vec)
{
    int st = 0;
    int end = vec.size() - 1;

    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        
        if (vec[mid] < vec[mid + 1])
        {
            st = mid + 1;
        }
        else
        {
            end = mid;
        }
    }
    return st;
}

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5, 6, 4, 3, 2};
    cout << peakMountain(vec) << endl;
    cout << peakMountainOptimal(vec) << endl;
    return 0;
}