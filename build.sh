#!/usr/bin/bash
g++ -Wall -Ofast -c main.cpp
for alg in insertioncode sort selection quicksort modifquicksort bubble
do
    echo Algorithm: $alg
    g++ -Wall -Ofast -c $alg.cpp
    g++ -Wall -Ofast -o $alg.exe main.o $alg.o
    for t in 1 2 3
        do
            rm -f $alg$t.data
            for i in $(seq 1 20)
                do
                    n=${i}000
                    echo $alg $n $t
                    timeout 30s ./$alg.exe $n $t >> $alg$t.data
                    ret=$?
                    if [[ $ret -ge 124 ]]
                    then
                        echo TIMEOUT OR CORE DUMP ON $alg $t
                        break
                    fi
                done
        done
done

echo Creating plots
sage plot.sage