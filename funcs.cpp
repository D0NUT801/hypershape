#include <cmath>
#include "funcs.h"

vec10 rotate(vec10 vec, __float128 theta, vec10 select) {
    __float128 mat[10][10] = { 0.f };

    for (int i = 0; i < 6; i++) {
        mat[i][i] = 1.f;
    }

    int axis1 = -1, axis2 = -1;

    for (int i = 0; i < 10; i++) {
        if (select.val[i] != 0.f) {
            if (axis1 == -1) axis1 = i;
            else axis2 = i;
        }
    }

    __float128 cos_theta = cos(theta);
    __float128 sin_theta = sin(theta);

    mat[axis1][axis1] =  cos_theta;
    mat[axis1][axis2] = -sin_theta;
    mat[axis2][axis1] =  sin_theta;
    mat[axis2][axis2] =  cos_theta;

    vec10 result;
    result.x = mat[0][0] * vec.x + mat[0][1] * vec.y + mat[0][2] * vec.z + mat[0][3] * vec.w + mat[0][4] * vec.v + mat[0][5] * vec.u + mat[0][6] * vec.t + mat[0][7] * vec.s + mat[0][8] * vec.r + mat[0][9] * vec.q;
    result.y = mat[1][0] * vec.x + mat[1][1] * vec.y + mat[1][2] * vec.z + mat[1][3] * vec.w + mat[1][4] * vec.v + mat[1][5] * vec.u + mat[1][6] * vec.t + mat[1][7] * vec.s + mat[1][8] * vec.r + mat[1][9] * vec.q;
    result.z = mat[2][0] * vec.x + mat[2][1] * vec.y + mat[2][2] * vec.z + mat[2][3] * vec.w + mat[2][4] * vec.v + mat[2][5] * vec.u + mat[2][6] * vec.t + mat[2][7] * vec.s + mat[2][8] * vec.r + mat[2][9] * vec.q;
    result.w = mat[3][0] * vec.x + mat[3][1] * vec.y + mat[3][2] * vec.z + mat[3][3] * vec.w + mat[3][4] * vec.v + mat[3][5] * vec.u + mat[3][6] * vec.t + mat[3][7] * vec.s + mat[3][8] * vec.r + mat[3][9] * vec.q;
    result.v = mat[4][0] * vec.x + mat[4][1] * vec.y + mat[4][2] * vec.z + mat[4][3] * vec.w + mat[4][4] * vec.v + mat[4][5] * vec.u + mat[4][6] * vec.t + mat[4][7] * vec.s + mat[4][8] * vec.r + mat[4][9] * vec.q;
    result.u = mat[5][0] * vec.x + mat[5][1] * vec.y + mat[5][2] * vec.z + mat[5][3] * vec.w + mat[5][4] * vec.v + mat[5][5] * vec.u + mat[5][6] * vec.t + mat[5][7] * vec.s + mat[5][8] * vec.r + mat[5][9] * vec.q;
    result.t = mat[6][0] * vec.x + mat[6][1] * vec.y + mat[6][2] * vec.z + mat[6][3] * vec.w + mat[6][4] * vec.v + mat[6][5] * vec.u + mat[6][6] * vec.t + mat[6][7] * vec.s + mat[6][8] * vec.r + mat[6][9] * vec.q;
    result.s = mat[7][0] * vec.x + mat[7][1] * vec.y + mat[7][2] * vec.z + mat[7][3] * vec.w + mat[7][4] * vec.v + mat[7][5] * vec.u + mat[7][6] * vec.t + mat[7][7] * vec.s + mat[7][8] * vec.r + mat[7][9] * vec.q;
    result.r = mat[8][0] * vec.x + mat[8][1] * vec.y + mat[8][2] * vec.z + mat[8][3] * vec.w + mat[8][4] * vec.v + mat[8][5] * vec.u + mat[8][6] * vec.t + mat[8][7] * vec.s + mat[8][8] * vec.r + mat[8][9] * vec.q;
    result.q = mat[9][0] * vec.x + mat[9][1] * vec.y + mat[9][2] * vec.z + mat[9][3] * vec.w + mat[9][4] * vec.v + mat[9][5] * vec.u + mat[9][6] * vec.t + mat[9][7] * vec.s + mat[9][8] * vec.r + mat[9][9] * vec.q;
    
    return result;
}
