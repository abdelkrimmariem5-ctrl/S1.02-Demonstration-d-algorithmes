
#include <vector>
#include "travail.hpp"

void tri(std::vector<int>&v) {
    int n = v.size();
    int aux;
    bool echange = true ;
    while (echange) {
        echange = false ;
        for (int i = 0 ; i < n - 1 ; i ++) {
            if (v[i] > v[i + 1]) {
                aux = v[i];
                v[i] = v[i + 1];
                v[i + 1] = aux;
                echange = true ;
            }
        }
    }
}