#ifndef UDP_H
#define UDP_H

#include <stdint.h>

typedef struct {
	uint16_t src;
	uint16_t dst;
	uint16_t len;
	uint16_t sum;
	uint32_t data;
} udp;

#endif  /* UDP_H */
