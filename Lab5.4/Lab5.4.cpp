#include <iostream>
#include <cmath>
using namespace std;

double P0(const int K, const int N) {
    double product = 1;
    for (int j = K; j <= N; j++) {
        product *= sqrt((double)(j * j) / (1 + exp(-j)));
    }
    return product;
}

double P1(const int K, const int N, const int j) {
    if (j > N)
        return 1;
    else
        return sqrt((double)(j * j) / (1 + exp(-j))) * P1(K, N, j + 1);
}

double P2(const int K, const int N, const int j) {
    if (j < K)
        return 1;
    else
        return sqrt((double)(j * j) / (1 + exp(-j))) * P2(K, N, j - 1);
}

double P3(const int K, const int N, const int j, double product) {
    if (j > N)
        return product;
    else
        return P3(K, N, j + 1, product * sqrt((double)(j * j) / (1 + exp(-j))));
}

double P4(const int K, const int N, const int j, double product) {
    if (j < K)
        return product;
    else
        return P4(K, N, j - 1, product * sqrt((double)(j * j) / (1 + exp(-j))));
}

int main() {
    int K = 1, N = 15;
    cout << "P0 (iterative) = " << P0(K, N) << endl;
    cout << "P1 (rec up ++) = " << P1(K, N, K) << endl;
    cout << "P2 (rec down --) = " << P2(K, N, N) << endl;
    cout << "P3 (rec up ++ with accumulator) = " << P3(K, N, K, 1) << endl;
    cout << "P4 (rec down -- with accumulator) = " << P4(K, N, N, 1) << endl;
    return 0;
}
