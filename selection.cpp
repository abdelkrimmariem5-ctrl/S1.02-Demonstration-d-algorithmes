
#include <vector>
#include "travail.hpp"
int pospremin(const std::vector<int>& v, int i, int n);
void tri(std::vector<int>& v) {
    int n = v.size();
    for (int i = 0; i < n - 1; i++) {
        int ppm=pospremin(v,i,n);
        if  (i != ppm) {
            int aux = v[i];
            v[i] = v[ppm];
            v[ppm] = aux;

        }
    }



}
int pospremin(const std::vector<int>& v, int i, int n) {
    int p = i;
    for (int j = i + 1; j < n; j++) {
        if (v[j] < v[p]) {
            p = j;
        }
    }
    return p;
}

