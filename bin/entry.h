#ifndef PL_ENTRY_H_63F438B4
#define PL_ENTRY_H_63F438B4

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "intellij-idea-2026-8ec24a4a"
#define PL_VER "2026.3.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
