
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;

        int m = matrix.size();
        int n = matrix[0].size();

        int j = 0, k = 0;
        int count1 = 0, count2 = 0;
        int count3 = 0, count4 = 0;

        while (ans.size() < m * n) {

            // Left to Right
            while (k < n - count1 && ans.size() < m * n) {
                ans.push_back(matrix[j][k]);
                k++;
            }
            k--;
            j++;
            count1++;

            // Top to Bottom
            while (j < m - count2 && ans.size() < m * n) {
                ans.push_back(matrix[j][k]);
                j++;
            }
            j--;
            k--;
            count2++;

            // Right to Left
            while (k >= count3 && ans.size() < m * n) {
                ans.push_back(matrix[j][k]);
                k--;
            }
            k++;
            j--;
            count3++;

            // Bottom to Top
            while (j > count4 && ans.size() < m * n) {
                ans.push_back(matrix[j][k]);
                j--;
            }
            j++;
            k++;
            count4++;
        }

        return ans;
    }
};
