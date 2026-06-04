#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <cmath>

class vec10 {
public:
    __float128 x=0.f;
    __float128 y=0.f;
    __float128 z=0.f;
    __float128 w=0.f;
    __float128 v=0.f;
    __float128 u=0.f;
    __float128 t=0.f;
    __float128 s=0.f;
    __float128 r=0.f;
    __float128 q=0.f;

    __float128 val[10] = { 0.f };

    vec10( __float128 x=0.f, __float128 y=0.f, __float128 z=0.f, __float128 w=0.f, __float128 v=0.f, __float128 u=0.f, __float128 t=0.f, __float128 s = 0.f, __float128 r = 0.f, __float128 q = 0.f ) {
        this->x = val[0] = x;
        this->y = val[1] = y;
        this->z = val[2] = z;
        this->w = val[3] = w;
        this->v = val[4] = v;
        this->u = val[5] = u;
        this->t = val[6] = t;
        this->s = val[7] = s;
        this->r = val[8] = r;
        this->q = val[9] = q;
    }

    vec10 operator+(const vec10& other) const {
        vec10 result;

        result.x = this->x + other.x;
        result.y = this->y + other.y;
        result.z = this->z + other.z;
        result.w = this->w + other.w;
        result.v = this->v + other.v;
        result.u = this->u + other.u;
        result.t = this->t + other.t;
        result.s = this->s + other.s;
        result.r = this->r + other.r;
        result.q = this->q + other.q;

        return result;
    }

    vec10 operator-(const vec10& other) const {
        vec10 result;

        result.x = this->x - other.x;
        result.y = this->y - other.y;
        result.z = this->z - other.z;
        result.w = this->w - other.w;
        result.v = this->v - other.v;
        result.u = this->u - other.u;
        result.t = this->t - other.t;
        result.s = this->s - other.s;
        result.r = this->r - other.r;
        result.q = this->q - other.q;

        return result;
    }

    vec10 operator*(__float128 scalar) const {
        vec10 result;

        result.x = this->x * scalar;
        result.y = this->y * scalar;
        result.z = this->z * scalar;
        result.w = this->w * scalar;
        result.v = this->v * scalar;
        result.u = this->u * scalar;
        result.t = this->t * scalar;
        result.s = this->s * scalar;
        result.r = this->r * scalar;
        result.q = this->q * scalar;

        return result;
    }

    vec10 operator/(__float128 scalar) const {
        vec10 result;

        result.x = this->x / scalar;
        result.y = this->y / scalar;
        result.z = this->z / scalar;
        result.w = this->w / scalar;
        result.v = this->v / scalar;
        result.u = this->u / scalar;
        result.t = this->t / scalar;
        result.s = this->s / scalar;
        result.r = this->r / scalar;
        result.q = this->q / scalar;

        return result;
    }

    __float128 length() const {
        return sqrtf(this->dot(*this));
    }

    vec10 normalize() const {
        __float128 length = this->length();

        vec10 result;

        result.x = this->x / length;
        result.y = this->y / length;
        result.z = this->z / length;
        result.w = this->w / length;
        result.v = this->v / length;
        result.u = this->u / length;
        result.t = this->t / length;
        result.s = this->s / length;
        result.r = this->r / length;
        result.q = this->q / length;

        return result;
    }

    __float128 dot(const vec10& other) const {
        __float128 result = 0.0f;

        result =
        this->x * other.x +
        this->y * other.y +
        this->z * other.z +
        this->w * other.w +
        this->v * other.v +
        this->u * other.u +
        this->t * other.t +
        this->s * other.s +
        this->r * other.r +
        this->q * other.q;

        return result;
    }

    __float128 dist(const vec10& other) const {
        __float128 result = 0.0f;

        result =
        (this->x - other.x)*(this->x - other.x) +
        (this->y - other.y)*(this->y - other.y) +
        (this->z - other.z)*(this->z - other.z) +
        (this->w - other.w)*(this->w - other.w) +
        (this->v - other.v)*(this->v - other.v) +
        (this->u - other.u)*(this->u - other.u) +
        (this->t - other.t)*(this->t - other.t) +
        (this->s - other.s)*(this->s - other.s) +
        (this->r - other.r)*(this->r - other.r) +
        (this->q - other.q)*(this->q - other.q);

        return sqrtf(result);
    }

};

vec10 rotate(vec10 vec, __float128 theta, vec10 select);
int orientation(const vec10& A, const vec10& B, const vec10& C);
int OneAxisAligned(const vec10& A, const vec10& B, const vec10& C, const vec10& D);

#endif
