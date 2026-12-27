/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Linux ARM zImage header for Exynos boards booted by Samsung's S-Boot
 *
 * S-Boot only boots an image with the zImage magic at offset 0x24, and uses
 * the end address at offset 0x2c for its signature check and to find device
 * trees appended to the image.
 */

#ifndef __ASM_ARCH_BOOT0_H
#define __ASM_ARCH_BOOT0_H

_start:
	ARM_VECTORS

	.word	0				/* 0x20: unused */
	.word	0x016f2818			/* 0x24: zImage magic */
	.word	0				/* 0x28: start address */
	.word	_image_binary_end - _start	/* 0x2c: end address */
	.word	0x04030201			/* 0x30: endianness flag */
	.word	0x45454545			/* 0x34: extension table magic */
	.word	0				/* 0x38: extension table offset */

#endif /* __ASM_ARCH_BOOT0_H */
