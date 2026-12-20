#ifndef __ULIB_MACROS_H__
#define __ULIB_MACROS_H__

// Asm_VanillaHook(Func): every call to the game's Func goes to this library's Func instead.
// Write the replacement with the same name and signature right after the macro:
//
//     Asm_VanillaHook(Actor_Kill);
//     void Actor_Kill(Actor* actor) { ... }
//
// z64rom writes "j Func; nop; jr ra; nop" over the start of the original
// (its address comes from include/mm_debug/sym_src.ld).
#define Asm_VanillaHookImpl(func)                \
    asm (".global " "__vanilla_hook_" #func "\n" \
    "__vanilla_hook_" #func " = " #func)
#define Asm_VanillaHook(func) Asm_VanillaHookImpl(func)

// Asm_SymbolAlias("__z64_init", MapSelect_Init): a second name for a symbol. Game states use
// it to tell z64rom their init / destroy functions (__z64_init / __z64_dest).
#define Asm_SymbolAlias(name, symbol) \
    asm (".global " name "\n"         \
    name " = " #symbol)

#define AVAL(base, type, value) ((type*)((u8*)base + value))

#endif
