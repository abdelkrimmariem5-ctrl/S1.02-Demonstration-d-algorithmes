#include <iostream>
#include <vector>
#include "travail.hpp"
void tri(std::vector<int>& v) {
    int n = v.size();
    for (int i = 1; i < n; i++) {
        int v2 = v[i];
        int j = i;
        while (j >= 0 && v[j-1] > v2) {
            v[j] = v[j-1];
            j--;
        }
        v[j] = v2;
    }
   
}