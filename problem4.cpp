#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int maxElement = arr[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > maxElement) {
                maxElement = arr[i][j];
            }
        }
    }
    return maxElement;
}

int main() {
    int matrix[3][100] = {
        {3, 8, 1, 4},
        {5, 9, 0, 2},
        {7, 6, 3, 1}
    };
        cout << "Maximum element = " << findMax(matrix, 3,4) <<endl;

    return 0;
}