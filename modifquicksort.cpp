//pivot choisi au hasardcàd aléatoirement
#include <vector>
#include <random>
#include "travail.hpp"

static std :: random_device rd ; 
static std :: mt19937 gen ( rd ());
void tri (std::vector <int>& v) {
    if(v . size () >= 1) {
    std :: uniform_int_distribution <size_t > distrib ( 0 , v . size () - 1 );
    size_t ind_pivot = distrib ( gen ); //indice du pivot alèa 
    int pivot = v [ind_pivot];
    std :: vector <int > v1 , v2 , v3 ;
    for (int x : v ) {
        if(x < pivot)
            v1 . push_back ( x );
        else if ( x > pivot)
            v3 . push_back ( x );
        else // x == pivot
            v2 . push_back ( x );
      
    }

    tri ( v1 );
    tri ( v3 );


    v = v1 ;
    v . insert ( v . end () , v2 . begin () , v2 . end ());
    v . insert ( v . end () , v3 . begin () , v3 . end ());
    }
}