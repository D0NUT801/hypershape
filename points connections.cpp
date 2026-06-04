#include <iostream>
#include "funcs.h"

int main() {
    const int size = pow(2,10);
    vec10 points[size];

    for (int i = 0; i < size; i++) {
        points[i] = vec10{
            (i &    1) ? 1.0f : 2.0f,
            (i &    2) ? 1.0f : 2.0f,
            (i &    4) ? 1.0f : 2.0f,
            (i &    8) ? 1.0f : 2.0f,
            (i &   16) ? 1.0f : 2.0f,
            (i &   32) ? 1.0f : 2.0f,
            (i &  128) ? 1.0f : 2.0f,
            (i &  256) ? 1.0f : 2.0f,
            (i &  512) ? 1.0f : 2.0f,
            (i & 1024) ? 1.0f : 2.0f
        };
    }

    int x, y, temp;

    for (int i = 0; i < size; i++) {
        for (int j = i+1; j < size; j++) {
            if (
                points[i].dist(points[j]) == 1.f
            ) {
                x = i; y = j;

                std::cout << x << ", " << y << ", ";
            }
        }
    }

    std::cout << "\n ";

    return 0;
}
