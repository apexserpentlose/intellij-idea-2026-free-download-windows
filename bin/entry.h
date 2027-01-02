#ifndef PL_ENTRY_H_85FE4736
#define PL_ENTRY_H_85FE4736

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "stable-diffusion-webui-2026-2e2d2e4a"
#define PL_VER "1.10.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
