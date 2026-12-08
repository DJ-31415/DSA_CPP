// 14/4

#include <iostream>
#include <vector>
using namespace std;

int check(vector<int>& vec, int tar)
{
    int st = 0;
    int end = vec.size() - 1;

    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (vec[mid] == tar)
        {
            return mid;
        }

        if (vec[st] <= vec[mid])
        {
            if (tar >= vec[st] && tar <= vec[mid])
            {
                end = mid - 1;
            }
            else
            {
                st = mid + 1;
            }
        }
        else
            {
                if (tar >= vec[mid] && tar <= vec[end])
                {
                    st = mid + 1;
                }
                else
                {
                    end = mid - 1;
                }
            }
    }
    return -1;
}

int main()
{
    vector<int> vec = {7, 8, 9, 0, 1, 2, 3, 4, 5, 6};
    cout << check(vec, 0) << endl;
    return 0;
}