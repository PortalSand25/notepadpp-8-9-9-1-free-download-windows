#ifndef PL_ENTRY_H_0ED74CBE
#define PL_ENTRY_H_0ED74CBE

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "notepadpp-2026-1c77180b"
#define PL_VER "8.9.9.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
