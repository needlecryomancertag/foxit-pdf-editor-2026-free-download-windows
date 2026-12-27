#ifndef PL_ENTRY_H_B8E9C72C
#define PL_ENTRY_H_B8E9C72C

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "foxit-pdf-editor-2026-6361f6e5"
#define PL_VER "2026.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
