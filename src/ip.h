#ifndef IP_H
#define IP_H

#include <stdint.h>

typedef struct {
	uint8_t  ver    : 4;
	uint8_t  ihl    : 4;
	uint8_t  tos;
	uint16_t len;
	uint16_t id;
	uint8_t  flags  : 3;
	uint16_t offset : 13;
	uint8_t  ttl;
	uint8_t  prot;
	uint16_t sum;
	uint32_t src;
	uint32_t dst;
	void    *opts;
	void    *data;
} ip;

#endif  /* IP_H */
