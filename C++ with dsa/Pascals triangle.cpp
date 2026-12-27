#include <bits/stdc++.h>
using namespace std;

// Variation 1 helper function: TC = O(r), SC = O(1)
long long nCr(int n, int r) {
    long long res = 1;
    for (int i = 0; i < r; i++) {
        res *= (n - i);
        res /= (i + 1);
    }
    return res;
}

// Variation 2 & 3 helper function (returns a single row as a list): TC = O(row), SC = O(row)
vector<long long> generateRow(int row) {
    long long ans = 1;
    vector<long long> ansRow;
    ansRow.push_back(1);

    for (int i = 1; i < row; i++) {
        ans *= (row - i);
        ans /= i;
        ansRow.push_back(ans);
    }
    return ansRow;
}

// Variation 3 Brute Force (returns list of lists): TC = O(nrow * nrow * r)
vector<vector<long long>> pascalTriangleBrute(int nrow) {
    vector<vector<long long>> ans;
    for (int i = 1; i <= nrow; i++) {
        vector<long long> tempRow;
        for (int j = 1; j <= i; j++) {
            tempRow.push_back(nCr(i - 1, j - 1));
        }
        ans.push_back(tempRow);
    }
    return ans;
}

// Variation 3 Optimal (returns list of lists): TC = O(nrow * nrow)
vector<vector<long long>> pascalTriangleOptimal(int nrow) {
    vector<vector<long long>> ans;
    for (int i = 1; i <= nrow; i++) {
        ans.push_back(generateRow(i));
    }
    return ans;
}

int main() {
    //Pascals Triangle
    //        1 
    //      1   1 
    //    1   2   1 
    //   1   3   3   1  
    // 1   4   6   4   1
    //an between element is the sum of above two elements

    //1. to access an element by given row and column
    //tc=O(r)  SC=O(1)
    int row, column;
    cout << "enter the elements row and column u want to access element at: ";
    cin >> row >> column;
    int n = row - 1, r = column - 1;
    long long res = nCr(n, r);
    cout << res << endl;

    //2. Given the row number N, print the entire N-th row of Pascal's Triangle.
    //TC=O(nrow*r)
    int nrow;
    cout << "Enter row u wanna print: ";
    cin >> nrow;
    for (int i = 0; i < nrow; i++) {
        cout << nCr(nrow - 1, i) << " ";
    }
    cout << endl;

    //solve the same problem using less TC (returning list)
    //TC=O(nrow) SC=O(nrow)
    vector<long long> nthRow = generateRow(nrow);
    for (auto val : nthRow) {
        cout << val << " ";
    }
    cout << endl;

    //3. Print the entire Pascal's Triangle up to nrow rows (Brute Force)
    //TC=O(nrow*nrow*r)
    vector<vector<long long>> bruteList = pascalTriangleBrute(nrow);
    for (auto rowList : bruteList) {
        for (auto val : rowList) {
            cout << val << " ";
        }
        cout << endl;
    }

    //Print the entire Pascal's Triangle using optimal TC (returning list of lists)
    //TC=O(nrow*nrow)
    vector<vector<long long>> optimalList = pascalTriangleOptimal(nrow);
    for (auto rowList : optimalList) {
        for (auto val : rowList) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}
