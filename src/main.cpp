#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <netinet/tcp.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <getopt.h>
#include "euclid.h"

class Euclid {
	private:
		int server_sock;

	public:
		Euclid(uint16_t port, bool use_ssl) {
			// step 1: create socket
			server_sock = socket(AF_INET, SOCK_STREAM, 0);
		}
};

int main(int argc, char **argv) {
	// cli options
	int opt_port = 8080;

	const struct option options[] = {
		{"port", required_argument, 0, 'p'},
		{0, 0, 0, 0}
	};

	// parse 'em all!
	while (1) {
		int i;
		char c;
		
		c = getopt_long(argc, argv, "p:", options, &i);
		if (c == -1) break;
		switch (c) {
			case 'p':
				opt_port = atoi(optarg);
				break;
		}
	}

	Euclid E(opt_port, false);
}
