// 6/4

// pair sum

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// majority element using brute force

int majBrute(vector<int> &vec2)
{
    int n = vec2.size();
    for (int value : vec2)
    {
        int freq = 0;
        for (int another : vec2)
        {
            if (value == another)
            {
                freq++;
            }
        }
        if (freq >= n / 2)
        {
            return value;
        }
    }
    return 0;
}

int majOptimal(vector<int> &vec2)
{
    int n = vec2.size();
    sort(vec2.begin(), vec2.end());
    int freq = 1, ans = vec2[0];
    for (int i = 1; i < n; i++)
    {
        if (vec2[i] == vec2[i - 1])
        {
            freq++;
        }
        else
        {
            freq = 1;
            ans = vec2[i];
        }
        if (freq > n / 2)
        {
            return ans;
        }
    }

    return 0;
}
int mooresVoteAlgo(vector<int> &vec2)
{
    int n = vec2.size();
    int freq = 1, ans = vec2[0];

    for (int i = 1; i < n; i++)
    {
        if (freq == 0)
        {
            ans = vec2[i];
        }
        if (freq == vec2[i])
        {
            freq++;
        }
        else
        {
            freq--;
        }
    }

    return ans;
}

vector<int> findpairoptimal(vector<int> vec, int num)
{
    vector<int> ans;
    int i = 0, j = vec.size() - 1;

    while (i < j)
    {
        int pairsum = vec[i] + vec[j];
        if (pairsum == num)
        {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
        else if (pairsum < num)
        {
            i++;
        }
        else if (pairsum > num)
        {
            j--;
        }
    }
    return ans;
}

vector<int> findpair(vector<int> vec, int num)
{
    vector<int> ans;

    for (int i = 0; i < vec.size(); i++)
    {
        for (int j = i + 1; j < vec.size(); j++)
        {
            if (vec[i] + vec[j] == num)
            {
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return ans;
}

int main()
{
    vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8};
    int target = 7;

    for (int i = 0; i < vec.size(); i++)
    {
        for (int j = i + 1; j < vec.size(); j++)
        {
            if (vec[i] + vec[j] == target)
            {
                cout << vec[i] << " , " << vec[j] << endl;
            }
        }
    }

    vector<int> answer = findpair(vec, 7);
    cout << answer[0] << " , " << answer[1] << endl;

    vector<int> answerop = findpairoptimal(vec, 7);
    cout << answerop[0] << " , " << answerop[1] << endl;

    // majority element
    vector<int> vec2 = {3, 3, 3, 2, 1};
    cout << majBrute(vec2) << endl;
    cout << majOptimal(vec2) << endl;
    cout << mooresVoteAlgo(vec2) << endl;
    return 0;
}
