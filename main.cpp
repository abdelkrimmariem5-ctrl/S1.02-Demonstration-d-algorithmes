#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <chrono>
#include <cstdint>
#include "travail.hpp"
void tabn1(std::vector<int>& v, size_t n) {
    static std :: random_device rd ; // To obtain a seed(nombre de départ qu'on donne à un générateur de nombre aléa )
    static std :: mt19937 gen ( rd ()); // Standard generator
    int min = 0 , max1 = 1024*(int) n;
    std::uniform_int_distribution <int > distrib ( min , max1 );//la façon de distribuer uniformément les nombres
    std::cerr << "Min: " << min << " Max: " << max1 << std :: endl ;
    for (size_t i = 0 ; i < n ; ++i) {
        int x = distrib(gen);
       
        v.push_back(x);
    }
    std::cout << std::endl;
}
void tabn2(std::vector<int>& v, size_t n) {
    static std :: random_device rd ; // To obtain a seed(nombre de départ qu'on donne à un générateur de nombre aléa )
    static std :: mt19937 gen ( rd ()); // Standard generator
  
    int max1 = 1023; //max de r pour la 1ere moitié
    std::uniform_int_distribution <int > distrib2 ( 0 , max1 );
    std::cerr << "Max: " << max1 << std :: endl;

    for (size_t i = 0 ; i < n/2 ; ++i) {
        int r = distrib2(gen);
        int x = 1024*(int)i + r;
    
        v.push_back(x);
    }
    //moitié 2
    int max2=1024*(int)n;
    std::uniform_int_distribution <int > distrib3 ( 0 , max2 );
    for (size_t i = n/2 ; i < n ; ++i) {
        int x = distrib3(gen);
       
        v.push_back(x);
    }


}
void tabn3(std::vector<int>& v, size_t n) {
    static std :: random_device rd ; 
    static std :: mt19937 gen ( rd ());
    int max3 = 1023;
    std::uniform_int_distribution <int > distrib4 ( 0 , max3 );
    for (size_t i = 0 ; i < n/2 ; ++i) {
        int r = distrib4(gen);
        int x = 1024*(int)(n-i)+r;
       
        v.push_back(x);
    }
    //moitié 2
    int max4=1024*(int)n;
    std::uniform_int_distribution <int > distrib5 ( 0 , max4 );
    for (size_t i = n/2 ; i < n ; ++i) {
        int x = distrib5(gen);
        v.push_back(x);
    }
}
int main(int argc, char** argv) {
    if (argc != 3) {
        std::cerr << "Usage: " << argv[0] << " n type\n";
        return 1;
    }
    std::vector<int> v;
    size_t n = std::stoul(argv[1]);
    int type = std::stoi(argv[2]);

    //on va remplir le tableau v selon le type
    if (type == 1)
        tabn1(v, n);
    else if (type == 2)
        tabn2(v, n);
    else if (type == 3)
        tabn3(v, n);
    else {
        std::cerr << "Type incorrect\n";
        return 1;
    }
    //chrono (measuring time)
    std :: chrono :: steady_clock :: time_point t_start =
        std :: chrono :: steady_clock :: now ();

    tri(v);
    

    std :: chrono :: steady_clock :: time_point t_end =
        std :: chrono :: steady_clock :: now ();
    size_t duration =
        std :: chrono :: duration_cast < std :: chrono :: microseconds >
        ( t_end - t_start ). count ();

    std :: cerr << " nombre d'elements: " << n << std :: endl ;
    std :: cerr << " temps: " << duration << " microsecondes" << std :: endl ;

    
   
    std::cout << n << " " << duration << std::endl;
    return 0;

}