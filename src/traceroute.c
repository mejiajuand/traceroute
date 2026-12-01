#include <stdio.h>

#include "ip.h"
#include "udp.h"

void traceroute(const char[]);

int
main(int argc, char *argv[])
{
	if (argc != 2)
		fprintf(stderr, "usage: ./traceroute <address>\n");
	else
		traceroute(argv[1]);
	return 0;
}

void
traceroute(const char addr[])
{
	printf("Hello, %s\n", addr);
}
