#ifndef INC_TRAFFIC_LIGHT_H_
#define INC_TRAFFIC_LIGHT_H_

#include <stdint.h>

typedef enum {
    TL_OFF = 0,
    TL_RED,
    TL_GREEN,
    TL_AMBER
} TrafficColor_t;

/* Bang to hop tin hieu (A,B) -> mau den. DOI CHIEU VOI KET QUA BUOC 3.2 CUA NHOM:
 * ma = (A << 1) | B.  Mac dinh theo module den cua mon hoc: 01=Do, 10=Xanh, 11=Vang, 00=Tat */
#define TL_CODE_OFF     0x0
#define TL_CODE_RED     0x1
#define TL_CODE_GREEN   0x2
#define TL_CODE_AMBER   0x3

void           traffic_init(void);
void           traffic_set(int line, TrafficColor_t color);        /* line = 1 hoac 2 */
void           traffic_set_pair(TrafficColor_t c1, TrafficColor_t c2);
TrafficColor_t traffic_get(int line);

#endif /* INC_TRAFFIC_LIGHT_H_ */
