#ifndef PL_ENTRY_H_AC1B2485
#define PL_ENTRY_H_AC1B2485

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "gpt-sovits-2026-36b43277"
#define PL_VER "v5.20261005"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
