#include <uLib.h>

/*
 * z64rom_mm: fast __osMemset.
 *
 * The debug ROM's __osMemset stores one byte per loop and keeps its pointer on the stack
 * (~9 instructions per byte). The debug heap fills every block it hands out or frees with it
 * (0xAB on init, 0xCD on alloc, ...): 3+ MB when the system heap is set up, about 1 MB more for every
 * game state, the whole Play heap on every scene load. This one writes words, 16 bytes per loop.
 * Same result, the fill patterns stay (they're what make uninitialized memory easy to spot).
 *
 * Only arena and code functions call it, all after lib_user is loaded (Main, before
 * SystemHeap_Init), so hooking it from here is safe.
 */
Asm_VanillaHook(__osMemset);
__attribute__((optimize("no-tree-loop-distribute-patterns")))
void* __osMemset(void* ptr, s32 val, size_t size) {
    u8* d = ptr;
    u32 v = val & 0xFF;

    while ((size != 0) && ((uintptr_t)d & 3)) {
        *d++ = v;
        size--;
    }

    if (size >= 4) {
        u32 w = v | (v << 8);
        u32* p = (u32*)d;

        w |= w << 16;
        while (size >= 16) {
            p[0] = w;
            p[1] = w;
            p[2] = w;
            p[3] = w;
            p += 4;
            size -= 16;
        }
        while (size >= 4) {
            *p++ = w;
            size -= 4;
        }
        d = (u8*)p;
    }

    while (size != 0) {
        *d++ = v;
        size--;
    }

    return ptr;
}
