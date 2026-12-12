
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of intervals: ";
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));

    cout << "Enter intervals:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> intervals[i][0] >> intervals[i][1];
    }

    // Sort intervals by starting value
    sort(intervals.begin(), intervals.end());

    vector<vector<int>> ans;

    for(int i = 0; i < n; i++)
    {
        // If answer is empty or no overlap
        if(ans.empty() || intervals[i][0] > ans.back()[1])
        {
            ans.push_back(intervals[i]);
        }
        else
        {
            // Merge overlapping intervals
            ans.back()[1] = max(ans.back()[1], intervals[i][1]);
        }
    }

    cout << "Merged intervals:\n";

    for(int i = 0; i < ans.size(); i++)
    {
        cout << "[" << ans[i][0] << ", "
             << ans[i][1] << "]\n";
    }

    return 0;
}
