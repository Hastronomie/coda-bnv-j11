#ifndef __H_H__
#define __H_H__

typedef struct s_number number;
struct s_number {
    int value;
    number *next;
};

#endif
