#include <iostream>
#include <iomanip>

using namespace std;

const int MAX_SIZE = 6; 
const int PADDED_SIZE = 8; 

void inputMatrix(int matrix[MAX_SIZE][MAX_SIZE], int n) {
    cout << "Enter matrix elements row-wise:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
}

void displayMatrix(int matrix[MAX_SIZE][MAX_SIZE], int n) {
    cout << "Resultant Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(5) << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

void addMatrix(int A[PADDED_SIZE][PADDED_SIZE], int B[PADDED_SIZE][PADDED_SIZE], int result[PADDED_SIZE][PADDED_SIZE], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

void subtractMatrix(int A[PADDED_SIZE][PADDED_SIZE], int B[PADDED_SIZE][PADDED_SIZE], int result[PADDED_SIZE][PADDED_SIZE], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = A[i][j] - B[i][j];
        }
    }
}

void strassenMultiply(int A[PADDED_SIZE][PADDED_SIZE], int B[PADDED_SIZE][PADDED_SIZE], int C[PADDED_SIZE][PADDED_SIZE], int n) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int mid = n / 2;
    int A11[PADDED_SIZE][PADDED_SIZE] = {0}, A12[PADDED_SIZE][PADDED_SIZE] = {0}, A21[PADDED_SIZE][PADDED_SIZE] = {0}, A22[PADDED_SIZE][PADDED_SIZE] = {0};
    int B11[PADDED_SIZE][PADDED_SIZE] = {0}, B12[PADDED_SIZE][PADDED_SIZE] = {0}, B21[PADDED_SIZE][PADDED_SIZE] = {0}, B22[PADDED_SIZE][PADDED_SIZE] = {0};
    int C11[PADDED_SIZE][PADDED_SIZE] = {0}, C12[PADDED_SIZE][PADDED_SIZE] = {0}, C21[PADDED_SIZE][PADDED_SIZE] = {0}, C22[PADDED_SIZE][PADDED_SIZE] = {0};

    int P1[PADDED_SIZE][PADDED_SIZE] = {0}, P2[PADDED_SIZE][PADDED_SIZE] = {0}, P3[PADDED_SIZE][PADDED_SIZE] = {0}, P4[PADDED_SIZE][PADDED_SIZE] = {0};
    int P5[PADDED_SIZE][PADDED_SIZE] = {0}, P6[PADDED_SIZE][PADDED_SIZE] = {0}, P7[PADDED_SIZE][PADDED_SIZE] = {0};

    int temp1[PADDED_SIZE][PADDED_SIZE] = {0}, temp2[PADDED_SIZE][PADDED_SIZE] = {0};

    for (int i = 0; i < mid; i++) {
        for (int j = 0; j < mid; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + mid];
            A21[i][j] = A[i + mid][j];
            A22[i][j] = A[i + mid][j + mid];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + mid];
            B21[i][j] = B[i + mid][j];
            B22[i][j] = B[i + mid][j + mid];
        }
    }

    // Compute P1 to P7
    subtractMatrix(B12, B22, temp1, mid);
    strassenMultiply(A11, temp1, P1, mid);

    addMatrix(A11, A12, temp1, mid);
    strassenMultiply(temp1, B22, P2, mid);

    addMatrix(A21, A22, temp1, mid);
    strassenMultiply(temp1, B11, P3, mid);

    subtractMatrix(B21, B11, temp1, mid);
    strassenMultiply(A22, temp1, P4, mid);

    addMatrix(A11, A22, temp1, mid);
    addMatrix(B11, B22, temp2, mid);
    strassenMultiply(temp1, temp2, P5, mid);

    subtractMatrix(A12, A22, temp1, mid);
    addMatrix(B21, B22, temp2, mid);
    strassenMultiply(temp1, temp2, P6, mid);

    subtractMatrix(A11, A21, temp1, mid);
    addMatrix(B11, B12, temp2, mid);
    strassenMultiply(temp1, temp2, P7, mid);

    // Compute C
    addMatrix(P5, P4, temp1, mid);
    subtractMatrix(temp1, P2, temp2, mid);
    addMatrix(temp2, P6, C11, mid);

    addMatrix(P1, P2, C12, mid);
    addMatrix(P3, P4, C21, mid);

    addMatrix(P5, P1, temp1, mid);
    subtractMatrix(temp1, P3, temp2, mid);
    subtractMatrix(temp2, P7, C22, mid);

    // Merge results back into C
    for (int i = 0; i < mid; i++) {
        for (int j = 0; j < mid; j++) {
            C[i][j] = C11[i][j];
            C[i][j + mid] = C12[i][j];
            C[i + mid][j] = C21[i][j];
            C[i + mid][j + mid] = C22[i][j];
        }
    }
}

int main() {
    int n;
    cout << "Enter matrix size (max 6): ";
    cin >> n;

    if (n > MAX_SIZE || n <= 1) {
        cout << "Invalid";
        return 1;
    }

    int A[MAX_SIZE][MAX_SIZE] = {0}, B[MAX_SIZE][MAX_SIZE] = {0}, C[MAX_SIZE][MAX_SIZE] = {0};
    int paddedA[PADDED_SIZE][PADDED_SIZE] = {0}, paddedB[PADDED_SIZE][PADDED_SIZE] = {0}, paddedC[PADDED_SIZE][PADDED_SIZE] = {0};

    cout << "First matrix:\n";
    inputMatrix(A, n);
    cout << "Second matrix:\n";
    inputMatrix(B, n);

    // Copy input matrices to padded matrices
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            paddedA[i][j] = A[i][j];
            paddedB[i][j] = B[i][j];
        }
    }

    strassenMultiply(paddedA, paddedB, paddedC, 8);

    // Copy result back to C
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = paddedC[i][j];
        }
    }

    displayMatrix(C, n);

    return 0;
}