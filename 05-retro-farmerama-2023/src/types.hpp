#ifndef __FM_TYPES_H__
    #define __FM_TYPES_H__

template <typename T>
struct pos2 {
    T x;
    T y;
};

template <typename T>
struct pos3 {
    T x;
    T y;
    T z;
};

template <typename T>
struct dim2 {
    T w;
    T h;
};

template <typename T>
struct dim3 {
    T w;
    T h;
    T d;
};

template <typename T>
struct rect {
    pos2<T> pos;
    dim2<T> dim;
};

struct RGBA {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};

#endif