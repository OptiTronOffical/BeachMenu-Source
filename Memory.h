#pragma once
#include <stdint.h>
#include <kernel.h>
#include <stdio.h>

struct BaseAddresses {
	uint64_t base;
	uint64_t end;
};

class Memory
{
public:
	Memory(void);
	~Memory(void);
	BaseAddresses FindExecutableBase();
};
