// 18/4
// painter partition problem

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool isPossible(vector<int> &vec, int max_allowed, int m)
{  
    int painters = 1;
    int time = 0;

    for(int i = 0; i < vec.size(); i++){
        if(time + vec[i] <= max_allowed){
            time += vec[i];
        }
        else{
            painters++;
            if(painters > m){
                return false;
            }
            time = vec[i];
        }
    }
    return true;
}


int check(vector<int> &vec, int m)
{
    int n = vec.size();
    int min = *max_element(vec.begin(), vec.end());
    int max = 0;
    for (int i = 0; i < n; i++)
    {
        max += vec[i];
    }
   
    int min_time = min;
    while (min <= max)
    {
        int mid = min + (max - min) / 2;
        if (isPossible(vec, mid, m))
        {
            min_time = mid;
            max = mid - 1;
        }
        else
        {
            min = mid + 1;
        }
    }
    return min_time;
}

int main()
{
    vector<int> vec = {40, 30, 20, 10};
    int number_of_painters = 2;
    cout << check(vec, 2) << endl;

    return 0;
}