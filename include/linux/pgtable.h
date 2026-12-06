/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_PGTABLE_H
#define _LINUX_PGTABLE_H

/*
 * Compatibility shim for code written against the upstream
 * <linux/pgtable.h> header (introduced in v5.8). On this kernel the
 * page table helpers still live in <asm/pgtable.h>, which pulls in
 * <asm-generic/pgtable.h> itself.
 */
#include <asm/pgtable.h>

#endif /* _LINUX_PGTABLE_H */
