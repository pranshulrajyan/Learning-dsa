// Given an integer numRows, return the first numRows of Pascal's triangle.
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int numRows;
    cin >> numRows;
    vector<vector<int>> triangle;
    for (int i = 0; i < numRows; i++)
    {
        vector<int> row(i + 1, 1);
        for (int j = 1; j < i; j++)
        {
            row[j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
        triangle.push_back(row);
    }
    for (int i = 0; i < triangle.size(); i++)
    {
        for (int j = 0; j < triangle[i].size(); j++)
        {
            cout << triangle[i][j] << " ";
        }
        cout << endl;
    }
}