#include <iostream>
#include <vector>

using namespace std;

void solucao_iterativa(vector<vector<char>> &mat) {
    bool changed;
    const int M = static_cast<int>(mat.size()); // # linhas
    const int N = static_cast<int>(mat[0].size()); // # colunas
    do {
        changed = false;
        for (int i = 0; i < M; i++) {
            for (int j = 0; j < N; j++) {
                if (mat[i][j] != '.') continue;

                if ((i > 0 && mat[i - 1][j] == 'o') ||
                    (j > 0 && i < M - 1 && mat[i][j - 1] == 'o' && mat[i + 1][j - 1] == '#'))
                    // (j < N - 1 && i < M - 1 && mat[i][j + 1] == 'o' && mat[i + 1][j + 1] == '#')) {
            {
                    mat[i][j] = 'o';
                    changed = true;
                }
            }
        }
    }
    while (changed);
}

void chuva(vector<vector<char>> &mat, int i, int j) {
    const int M = static_cast<int>(mat.size()); // # linhas
    const int N = static_cast<int>(mat[0].size()); // # colunas

    // dentro dos limites?
    if (i < 0 || i >= M || j < 0 || j >= N) return;

    if (mat[i][j] != '.') return;

    if ((i > 0 && mat[i - 1][j] == 'o') ||
        // (j > 0 && i < M - 1 && mat[i][j - 1] == 'o' && mat[i + 1][j - 1] == '#') ||
        (j < N - 1 && i < M - 1 && mat[i][j + 1] == 'o' && mat[i + 1][j + 1] == '#')) {

        mat[i][j] = 'o';

        chuva(mat, i, j - 1);
        chuva(mat, i, j  + 1);
        chuva(mat, i + 1, j);
    }
}

void solucao_recursiva(vector<vector<char>> &C) {
    for (int j = 0; j < C[0].size(); j++) {
        if (C[0][j] == 'o') {
            chuva(C, 0, j - 1);
            chuva(C,0, j  + 1);
            chuva(C, 1, j);
            return;
        }
    }
}

int main() {
    int n, m;

    cin >> n >> m;

    vector<vector<char>> matriz(n, vector<char>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matriz[i][j];
        }
    }

    // solucao_iterativa(matriz);
    solucao_recursiva(matriz);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matriz[i][j];
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}