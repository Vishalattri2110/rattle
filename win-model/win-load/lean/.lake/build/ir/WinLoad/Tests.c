// Lean compiler output
// Module: WinLoad.Tests
// Imports: public import Init public meta import Init public import WinLoad.Proofs
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lp_win_x2dload_WinLoad_fileOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_le___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_entry___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_entry___closed__0;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_entry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_entry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(108) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(108) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(100) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(46) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(76) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(69) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(78) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__7_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__9_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(69) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__9_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_kernel32___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(75) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__11_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_Tests_kernel32 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__11_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_user32___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_user32___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_user32___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(69) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_user32___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_user32___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(83) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_user32___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_user32___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(85) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_user32___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__3_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_Tests_user32 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(115) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(115) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(101) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(99) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(111) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(114) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(80) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(116) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(105) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__7_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(120) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__9_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_exitProcess___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(69) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__9_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__10_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_Tests_exitProcess = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(101) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(108) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(105) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(70) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(101) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(116) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(105) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(114) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_writeFile___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(87) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__7_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__8_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_Tests_writeFile = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_beep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(112) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_beep___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_beep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(101) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_beep___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_beep___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(101) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_beep___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_beep___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(66) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_beep___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__3_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_Tests_beep = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(90) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(77) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__2_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__3;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__4;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(69) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(80) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__7_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__8_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__9;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__10;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__11;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__12;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__13;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__14;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__15;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__16;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__17;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__18;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__19;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__20;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__21;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__22;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__23;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__24;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__25;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__26;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__27;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__28;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__29;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__30;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__31;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__32;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__33;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__34;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__35;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__36;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__37;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__38;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__39;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__40;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__41;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__42;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__43;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__44;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__45;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__46;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__47;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__48;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__49;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__50;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__51;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__52;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__53;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__54;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__55_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__55;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__56;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__57;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__58;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__59_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__59;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__60;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__61_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__61;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__62_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__62;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__63;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__64_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__64;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__65_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__65;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__66_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__66;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__67 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__67_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(116) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__67_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__68 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__68_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(120) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__68_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__69 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__69_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(101) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__69_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__70 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__70_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(116) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__70_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__71 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__71_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(46) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__71_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__72 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__72_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__73_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__73;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__74_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__74;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__75_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__75;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(97) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__67_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__76 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__76_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__77_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(116) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__76_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__77 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__77_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__78_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(97) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__77_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__78 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__78_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__79_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(100) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__78_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__79 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__79_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__80_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(46) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__79_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__80 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__80_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__81_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__81;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__82_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__82;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__83_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__83;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__84_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(97) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__84 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__84_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__85_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(116) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__84_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__85 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__85_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__86_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(97) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__85_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__86 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__86_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__87_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(100) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__86_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__87 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__87_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__88_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(105) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__87_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__88 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__88_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__89_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(46) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__88_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__89 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__89_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__90_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__90;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__91_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__91;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__92_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__92;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__93_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__93 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__93_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__94_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(15) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__93_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__94 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__94_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__95_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(195) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__94_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__95 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__95_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__96_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4096) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__95_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__96 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__96_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__97_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__97 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__97_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__98_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__97_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__98 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__98_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__99_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__99;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__100_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__100;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__101_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__101;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__102_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__102;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__103_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__103;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__104_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__104;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__105_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__105;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__106_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__106;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__107_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__107;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__108_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__108;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__109_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__109;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__110_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__110;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__111_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__111;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__112_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__112;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__113_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__113;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__114_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__114;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__115_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__115;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__116_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__116;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__117_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__117;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__118_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__118;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__119_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__119;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__120_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__120;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__121_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__121;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__122_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(12430) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__122 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__122_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__123_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(12444) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__123 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__123_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__124_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(12456) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__124 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__124_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__125_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(12462) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__11_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__125 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__125_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_pieces___closed__126_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(12475) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__126 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_pieces___closed__126_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__127_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__127;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__128_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__128;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__129_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__129;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__130_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__130;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__131_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__131;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__132_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__132;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__133_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__133;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__134_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__134;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__135_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__135;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__136_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__136;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__137_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__137;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__138_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__138;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__139_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__139;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__140_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__140;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__141_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__141;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__142_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__142;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__143_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__143;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__144_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__144;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__145_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__145;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__146_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__146;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__147_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__147;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__148_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__148;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__149_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__149;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__150_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__150;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__151_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__151;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__152_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__152;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__153_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__153;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__154_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__154;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__155_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__155;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__156_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__156;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__157_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__157;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__158_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__158;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__159_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__159;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__160_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__160;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__161_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__161;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__162_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__162;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__163_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__163;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_pieces___closed__164_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_pieces___closed__164;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_pieces;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_sample___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_sample___closed__0;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_sample;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4096) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1)),((lean_object*)(((size_t)(1610612768) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__0_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_sampleImage___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__1;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(16384) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1)),((lean_object*)(((size_t)(12288) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1)),((lean_object*)(((size_t)(1073741888) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__3_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_sampleImage___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__4;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_sampleImage___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__5;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(16384) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__11_value),((lean_object*)&lp_win_x2dload_WinLoad_Tests_exitProcess___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(16392) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_kernel32___closed__11_value),((lean_object*)&lp_win_x2dload_WinLoad_Tests_writeFile___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(16408) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_Tests_user32___closed__3_value),((lean_object*)&lp_win_x2dload_WinLoad_Tests_beep___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__9_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__7_value),((lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__9_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_sampleImage___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__6_value),((lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__11_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_sampleImage___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage___closed__12;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_sampleImage;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_planted(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_plantedBoth(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__0;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__1;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__2;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__3;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__4;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__5;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__6;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__7;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__8;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__9;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__10;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__11;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__12;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__13;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__14;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__15;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__16;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__17;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__18;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__19;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__20;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__21;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__22;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__23;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__24;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__25;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__26;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__27;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__28;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__29;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__30;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__31;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__32;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__33;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__34;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__35;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__36;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__37;
static const lean_ctor_object lp_win_x2dload_WinLoad_Tests_faults___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__38 = (const lean_object*)&lp_win_x2dload_WinLoad_Tests_faults___closed__38_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__39;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__40;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__41;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__42;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__43;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__44;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__45;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__46;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__47;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__48;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__49;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__50;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__51;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__52;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__53;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__54;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__55_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__55;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__56;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__57;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__58;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__59_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__59;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__60;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__61_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__61;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__62_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__62;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__63;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__64_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__64;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__65_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__65;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__66_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__66;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__67_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__67;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__68_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__68;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__69_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__69;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__70_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__70;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__71_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__71;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__72_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__72;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__73_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__73;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__74_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__74;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__75_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__75;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__76_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__76;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__77_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__77;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__78_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__78;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__79_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__79;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__80_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__80;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__81_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__81;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__82_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__82;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__83_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__83;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__84_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__84;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__85_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__85;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__86_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__86;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__87_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__87;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__88_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__88;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__89_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__89;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__90_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__90;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__91_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__91;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__92_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__92;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__93_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__93;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__94_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__94;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__95_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__95;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__96_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__96;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__97_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__97;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__98_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__98;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__99_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__99;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__100_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__100;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__101_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__101;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__102_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__102;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__103_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__103;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__104_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__104;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__105_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__105;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__106_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__106;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__107_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__107;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__108_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__108;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__109_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__109;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__110_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__110;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__111_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__111;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__112_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__112;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__113_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__113;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__114_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__114;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__115_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__115;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__116_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__116;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__117_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__117;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__118_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__118;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__119_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__119;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__120_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__120;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__121_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__121;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__122_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__122;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__123_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__123;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__124_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__124;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__125_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__125;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__126_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__126;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__127_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__127;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__128_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__128;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__129_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__129;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__130_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__130;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__131_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__131;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__132_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__132;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__133_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__133;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__134_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__134;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__135_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__135;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__136_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__136;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__137_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__137;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__138_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__138;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__139_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__139;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__140_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__140;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__141_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__141;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__142_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__142;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__143_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__143;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__144_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__144;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__145_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__145;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__146_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__146;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__147_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__147;
static lean_once_cell_t lp_win_x2dload_WinLoad_Tests_faults___closed__148_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_Tests_faults___closed__148;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_faults;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_le(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v_zero_3_; uint8_t v_isZero_4_; 
v_zero_3_ = lean_unsigned_to_nat(0u);
v_isZero_4_ = lean_nat_dec_eq(v_x_1_, v_zero_3_);
if (v_isZero_4_ == 1)
{
lean_object* v___x_5_; 
v___x_5_ = lean_box(0);
return v___x_5_;
}
else
{
lean_object* v_one_6_; lean_object* v_n_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v_one_6_ = lean_unsigned_to_nat(1u);
v_n_7_ = lean_nat_sub(v_x_1_, v_one_6_);
v___x_8_ = lean_unsigned_to_nat(256u);
v___x_9_ = lean_nat_mod(v_x_2_, v___x_8_);
v___x_10_ = lean_unsigned_to_nat(8u);
v___x_11_ = lean_nat_shiftr(v_x_2_, v___x_10_);
v___x_12_ = lp_win_x2dload_WinLoad_Tests_le(v_n_7_, v___x_11_);
lean_dec(v___x_11_);
lean_dec(v_n_7_);
v___x_13_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_9_);
lean_ctor_set(v___x_13_, 1, v___x_12_);
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_le___boxed(lean_object* v_x_14_, lean_object* v_x_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_win_x2dload_WinLoad_Tests_le(v_x_14_, v_x_15_);
lean_dec(v_x_15_);
lean_dec(v_x_14_);
return v_res_16_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_entry___closed__0(void){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = lean_unsigned_to_nat(12u);
v___x_19_ = lp_win_x2dload_WinLoad_Tests_le(v___x_18_, v___x_17_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_entry(lean_object* v_memory_20_, lean_object* v_rva_21_, lean_object* v_raw_22_, lean_object* v_offset_23_, lean_object* v_flags_24_){
_start:
{
lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_25_ = lean_unsigned_to_nat(4u);
v___x_26_ = lp_win_x2dload_WinLoad_Tests_le(v___x_25_, v_memory_20_);
v___x_27_ = lp_win_x2dload_WinLoad_Tests_le(v___x_25_, v_rva_21_);
v___x_28_ = l_List_appendTR___redArg(v___x_26_, v___x_27_);
v___x_29_ = lp_win_x2dload_WinLoad_Tests_le(v___x_25_, v_raw_22_);
v___x_30_ = l_List_appendTR___redArg(v___x_28_, v___x_29_);
v___x_31_ = lp_win_x2dload_WinLoad_Tests_le(v___x_25_, v_offset_23_);
v___x_32_ = l_List_appendTR___redArg(v___x_30_, v___x_31_);
v___x_33_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_entry___closed__0, &lp_win_x2dload_WinLoad_Tests_entry___closed__0_once, _init_lp_win_x2dload_WinLoad_Tests_entry___closed__0);
v___x_34_ = l_List_appendTR___redArg(v___x_32_, v___x_33_);
v___x_35_ = lp_win_x2dload_WinLoad_Tests_le(v___x_25_, v_flags_24_);
v___x_36_ = l_List_appendTR___redArg(v___x_34_, v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_entry___boxed(lean_object* v_memory_37_, lean_object* v_rva_38_, lean_object* v_raw_39_, lean_object* v_offset_40_, lean_object* v_flags_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = lp_win_x2dload_WinLoad_Tests_entry(v_memory_37_, v_rva_38_, v_raw_39_, v_offset_40_, v_flags_41_);
lean_dec(v_flags_41_);
lean_dec(v_offset_40_);
lean_dec(v_raw_39_);
lean_dec(v_rva_38_);
lean_dec(v_memory_37_);
return v_res_42_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__3(void){
_start:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_177_ = lean_unsigned_to_nat(128u);
v___x_178_ = lean_unsigned_to_nat(4u);
v___x_179_ = lp_win_x2dload_WinLoad_Tests_le(v___x_178_, v___x_177_);
return v___x_179_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__4(void){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_180_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__3, &lp_win_x2dload_WinLoad_Tests_pieces___closed__3_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__3);
v___x_181_ = lean_unsigned_to_nat(60u);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_181_);
lean_ctor_set(v___x_182_, 1, v___x_180_);
return v___x_182_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__9(void){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_195_ = lean_unsigned_to_nat(34404u);
v___x_196_ = lean_unsigned_to_nat(2u);
v___x_197_ = lp_win_x2dload_WinLoad_Tests_le(v___x_196_, v___x_195_);
return v___x_197_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__10(void){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_198_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__9, &lp_win_x2dload_WinLoad_Tests_pieces___closed__9_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__9);
v___x_199_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__8));
v___x_200_ = l_List_appendTR___redArg(v___x_199_, v___x_198_);
return v___x_200_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__11(void){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_201_ = lean_unsigned_to_nat(3u);
v___x_202_ = lean_unsigned_to_nat(2u);
v___x_203_ = lp_win_x2dload_WinLoad_Tests_le(v___x_202_, v___x_201_);
return v___x_203_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__12(void){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_204_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__11, &lp_win_x2dload_WinLoad_Tests_pieces___closed__11_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__11);
v___x_205_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__10, &lp_win_x2dload_WinLoad_Tests_pieces___closed__10_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__10);
v___x_206_ = l_List_appendTR___redArg(v___x_205_, v___x_204_);
return v___x_206_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__13(void){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_207_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__12, &lp_win_x2dload_WinLoad_Tests_pieces___closed__12_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__12);
v___x_208_ = lean_unsigned_to_nat(128u);
v___x_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
lean_ctor_set(v___x_209_, 1, v___x_207_);
return v___x_209_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__14(void){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_210_ = lean_unsigned_to_nat(240u);
v___x_211_ = lean_unsigned_to_nat(2u);
v___x_212_ = lp_win_x2dload_WinLoad_Tests_le(v___x_211_, v___x_210_);
return v___x_212_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__15(void){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_213_ = lean_unsigned_to_nat(34u);
v___x_214_ = lean_unsigned_to_nat(2u);
v___x_215_ = lp_win_x2dload_WinLoad_Tests_le(v___x_214_, v___x_213_);
return v___x_215_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__16(void){
_start:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_216_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__15, &lp_win_x2dload_WinLoad_Tests_pieces___closed__15_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__15);
v___x_217_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__14, &lp_win_x2dload_WinLoad_Tests_pieces___closed__14_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__14);
v___x_218_ = l_List_appendTR___redArg(v___x_217_, v___x_216_);
return v___x_218_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__17(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_219_ = lean_unsigned_to_nat(523u);
v___x_220_ = lean_unsigned_to_nat(2u);
v___x_221_ = lp_win_x2dload_WinLoad_Tests_le(v___x_220_, v___x_219_);
return v___x_221_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__18(void){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_222_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__17, &lp_win_x2dload_WinLoad_Tests_pieces___closed__17_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__17);
v___x_223_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__16, &lp_win_x2dload_WinLoad_Tests_pieces___closed__16_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__16);
v___x_224_ = l_List_appendTR___redArg(v___x_223_, v___x_222_);
return v___x_224_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__19(void){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_225_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__18, &lp_win_x2dload_WinLoad_Tests_pieces___closed__18_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__18);
v___x_226_ = lean_unsigned_to_nat(148u);
v___x_227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
lean_ctor_set(v___x_227_, 1, v___x_225_);
return v___x_227_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__20(void){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_228_ = lean_unsigned_to_nat(4097u);
v___x_229_ = lean_unsigned_to_nat(4u);
v___x_230_ = lp_win_x2dload_WinLoad_Tests_le(v___x_229_, v___x_228_);
return v___x_230_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21(void){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_231_ = lean_unsigned_to_nat(4096u);
v___x_232_ = lean_unsigned_to_nat(4u);
v___x_233_ = lp_win_x2dload_WinLoad_Tests_le(v___x_232_, v___x_231_);
return v___x_233_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__22(void){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_234_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_235_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__20, &lp_win_x2dload_WinLoad_Tests_pieces___closed__20_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__20);
v___x_236_ = l_List_appendTR___redArg(v___x_235_, v___x_234_);
return v___x_236_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__23(void){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_237_ = lean_cstr_to_nat("5368709120");
v___x_238_ = lean_unsigned_to_nat(8u);
v___x_239_ = lp_win_x2dload_WinLoad_Tests_le(v___x_238_, v___x_237_);
return v___x_239_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__24(void){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_240_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__23, &lp_win_x2dload_WinLoad_Tests_pieces___closed__23_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__23);
v___x_241_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__22, &lp_win_x2dload_WinLoad_Tests_pieces___closed__22_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__22);
v___x_242_ = l_List_appendTR___redArg(v___x_241_, v___x_240_);
return v___x_242_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__25(void){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_243_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_244_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__24, &lp_win_x2dload_WinLoad_Tests_pieces___closed__24_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__24);
v___x_245_ = l_List_appendTR___redArg(v___x_244_, v___x_243_);
return v___x_245_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__26(void){
_start:
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_246_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_247_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__25, &lp_win_x2dload_WinLoad_Tests_pieces___closed__25_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__25);
v___x_248_ = l_List_appendTR___redArg(v___x_247_, v___x_246_);
return v___x_248_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__27(void){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_249_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__26, &lp_win_x2dload_WinLoad_Tests_pieces___closed__26_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__26);
v___x_250_ = lean_unsigned_to_nat(168u);
v___x_251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
lean_ctor_set(v___x_251_, 1, v___x_249_);
return v___x_251_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__28(void){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_252_ = lean_unsigned_to_nat(6u);
v___x_253_ = lean_unsigned_to_nat(4u);
v___x_254_ = lp_win_x2dload_WinLoad_Tests_le(v___x_253_, v___x_252_);
return v___x_254_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29(void){
_start:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_255_ = lean_unsigned_to_nat(0u);
v___x_256_ = lean_unsigned_to_nat(4u);
v___x_257_ = lp_win_x2dload_WinLoad_Tests_le(v___x_256_, v___x_255_);
return v___x_257_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__30(void){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
v___x_258_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_259_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__28, &lp_win_x2dload_WinLoad_Tests_pieces___closed__28_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__28);
v___x_260_ = l_List_appendTR___redArg(v___x_259_, v___x_258_);
return v___x_260_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__31(void){
_start:
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_261_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__28, &lp_win_x2dload_WinLoad_Tests_pieces___closed__28_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__28);
v___x_262_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__30, &lp_win_x2dload_WinLoad_Tests_pieces___closed__30_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__30);
v___x_263_ = l_List_appendTR___redArg(v___x_262_, v___x_261_);
return v___x_263_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__32(void){
_start:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_264_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_265_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__31, &lp_win_x2dload_WinLoad_Tests_pieces___closed__31_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__31);
v___x_266_ = l_List_appendTR___redArg(v___x_265_, v___x_264_);
return v___x_266_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__33(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_267_ = lean_unsigned_to_nat(20480u);
v___x_268_ = lean_unsigned_to_nat(4u);
v___x_269_ = lp_win_x2dload_WinLoad_Tests_le(v___x_268_, v___x_267_);
return v___x_269_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__34(void){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_270_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__33, &lp_win_x2dload_WinLoad_Tests_pieces___closed__33_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__33);
v___x_271_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__32, &lp_win_x2dload_WinLoad_Tests_pieces___closed__32_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__32);
v___x_272_ = l_List_appendTR___redArg(v___x_271_, v___x_270_);
return v___x_272_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__35(void){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_273_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_274_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__34, &lp_win_x2dload_WinLoad_Tests_pieces___closed__34_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__34);
v___x_275_ = l_List_appendTR___redArg(v___x_274_, v___x_273_);
return v___x_275_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__36(void){
_start:
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_276_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__35, &lp_win_x2dload_WinLoad_Tests_pieces___closed__35_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__35);
v___x_277_ = lean_unsigned_to_nat(192u);
v___x_278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_277_);
lean_ctor_set(v___x_278_, 1, v___x_276_);
return v___x_278_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__37(void){
_start:
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_279_ = lean_unsigned_to_nat(352u);
v___x_280_ = lean_unsigned_to_nat(2u);
v___x_281_ = lp_win_x2dload_WinLoad_Tests_le(v___x_280_, v___x_279_);
return v___x_281_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__38(void){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_282_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__37, &lp_win_x2dload_WinLoad_Tests_pieces___closed__37_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__37);
v___x_283_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__11, &lp_win_x2dload_WinLoad_Tests_pieces___closed__11_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__11);
v___x_284_ = l_List_appendTR___redArg(v___x_283_, v___x_282_);
return v___x_284_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__39(void){
_start:
{
lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_285_ = lean_unsigned_to_nat(8388608u);
v___x_286_ = lean_unsigned_to_nat(8u);
v___x_287_ = lp_win_x2dload_WinLoad_Tests_le(v___x_286_, v___x_285_);
return v___x_287_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__40(void){
_start:
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_288_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__39, &lp_win_x2dload_WinLoad_Tests_pieces___closed__39_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__39);
v___x_289_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__38, &lp_win_x2dload_WinLoad_Tests_pieces___closed__38_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__38);
v___x_290_ = l_List_appendTR___redArg(v___x_289_, v___x_288_);
return v___x_290_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__41(void){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_291_ = lean_unsigned_to_nat(8380416u);
v___x_292_ = lean_unsigned_to_nat(8u);
v___x_293_ = lp_win_x2dload_WinLoad_Tests_le(v___x_292_, v___x_291_);
return v___x_293_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__42(void){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_294_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__41, &lp_win_x2dload_WinLoad_Tests_pieces___closed__41_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__41);
v___x_295_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__40, &lp_win_x2dload_WinLoad_Tests_pieces___closed__40_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__40);
v___x_296_ = l_List_appendTR___redArg(v___x_295_, v___x_294_);
return v___x_296_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__43(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_297_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__42, &lp_win_x2dload_WinLoad_Tests_pieces___closed__42_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__42);
v___x_298_ = lean_unsigned_to_nat(220u);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v___x_297_);
return v___x_299_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__44(void){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_300_ = lean_unsigned_to_nat(1048576u);
v___x_301_ = lean_unsigned_to_nat(8u);
v___x_302_ = lp_win_x2dload_WinLoad_Tests_le(v___x_301_, v___x_300_);
return v___x_302_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__45(void){
_start:
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_303_ = lean_unsigned_to_nat(4096u);
v___x_304_ = lean_unsigned_to_nat(8u);
v___x_305_ = lp_win_x2dload_WinLoad_Tests_le(v___x_304_, v___x_303_);
return v___x_305_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__46(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_306_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__45, &lp_win_x2dload_WinLoad_Tests_pieces___closed__45_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__45);
v___x_307_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__44, &lp_win_x2dload_WinLoad_Tests_pieces___closed__44_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__44);
v___x_308_ = l_List_appendTR___redArg(v___x_307_, v___x_306_);
return v___x_308_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__47(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_309_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_310_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__46, &lp_win_x2dload_WinLoad_Tests_pieces___closed__46_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__46);
v___x_311_ = l_List_appendTR___redArg(v___x_310_, v___x_309_);
return v___x_311_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__48(void){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_312_ = lean_unsigned_to_nat(16u);
v___x_313_ = lean_unsigned_to_nat(4u);
v___x_314_ = lp_win_x2dload_WinLoad_Tests_le(v___x_313_, v___x_312_);
return v___x_314_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__49(void){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_315_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__48, &lp_win_x2dload_WinLoad_Tests_pieces___closed__48_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__48);
v___x_316_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__47, &lp_win_x2dload_WinLoad_Tests_pieces___closed__47_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__47);
v___x_317_ = l_List_appendTR___redArg(v___x_316_, v___x_315_);
return v___x_317_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__50(void){
_start:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_318_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__49, &lp_win_x2dload_WinLoad_Tests_pieces___closed__49_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__49);
v___x_319_ = lean_unsigned_to_nat(240u);
v___x_320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
lean_ctor_set(v___x_320_, 1, v___x_318_);
return v___x_320_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__51(void){
_start:
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_321_ = lean_unsigned_to_nat(16424u);
v___x_322_ = lean_unsigned_to_nat(4u);
v___x_323_ = lp_win_x2dload_WinLoad_Tests_le(v___x_322_, v___x_321_);
return v___x_323_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__52(void){
_start:
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_324_ = lean_unsigned_to_nat(60u);
v___x_325_ = lean_unsigned_to_nat(4u);
v___x_326_ = lp_win_x2dload_WinLoad_Tests_le(v___x_325_, v___x_324_);
return v___x_326_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__53(void){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_327_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__52, &lp_win_x2dload_WinLoad_Tests_pieces___closed__52_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__52);
v___x_328_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__51, &lp_win_x2dload_WinLoad_Tests_pieces___closed__51_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__51);
v___x_329_ = l_List_appendTR___redArg(v___x_328_, v___x_327_);
return v___x_329_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__54(void){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_330_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__53, &lp_win_x2dload_WinLoad_Tests_pieces___closed__53_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__53);
v___x_331_ = lean_unsigned_to_nat(272u);
v___x_332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_332_, 0, v___x_331_);
lean_ctor_set(v___x_332_, 1, v___x_330_);
return v___x_332_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__55(void){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_333_ = lean_unsigned_to_nat(16584u);
v___x_334_ = lean_unsigned_to_nat(4u);
v___x_335_ = lp_win_x2dload_WinLoad_Tests_le(v___x_334_, v___x_333_);
return v___x_335_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__56(void){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_336_ = lean_unsigned_to_nat(12u);
v___x_337_ = lean_unsigned_to_nat(4u);
v___x_338_ = lp_win_x2dload_WinLoad_Tests_le(v___x_337_, v___x_336_);
return v___x_338_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__57(void){
_start:
{
lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_339_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__56, &lp_win_x2dload_WinLoad_Tests_pieces___closed__56_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__56);
v___x_340_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__55, &lp_win_x2dload_WinLoad_Tests_pieces___closed__55_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__55);
v___x_341_ = l_List_appendTR___redArg(v___x_340_, v___x_339_);
return v___x_341_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__58(void){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_342_ = lean_unsigned_to_nat(16596u);
v___x_343_ = lean_unsigned_to_nat(4u);
v___x_344_ = lp_win_x2dload_WinLoad_Tests_le(v___x_343_, v___x_342_);
return v___x_344_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__59(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_345_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__58, &lp_win_x2dload_WinLoad_Tests_pieces___closed__58_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__58);
v___x_346_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__57, &lp_win_x2dload_WinLoad_Tests_pieces___closed__57_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__57);
v___x_347_ = l_List_appendTR___redArg(v___x_346_, v___x_345_);
return v___x_347_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__60(void){
_start:
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
v___x_348_ = lean_unsigned_to_nat(28u);
v___x_349_ = lean_unsigned_to_nat(4u);
v___x_350_ = lp_win_x2dload_WinLoad_Tests_le(v___x_349_, v___x_348_);
return v___x_350_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__61(void){
_start:
{
lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_351_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__60, &lp_win_x2dload_WinLoad_Tests_pieces___closed__60_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__60);
v___x_352_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__59, &lp_win_x2dload_WinLoad_Tests_pieces___closed__59_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__59);
v___x_353_ = l_List_appendTR___redArg(v___x_352_, v___x_351_);
return v___x_353_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__62(void){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_354_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__61, &lp_win_x2dload_WinLoad_Tests_pieces___closed__61_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__61);
v___x_355_ = lean_unsigned_to_nat(304u);
v___x_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
lean_ctor_set(v___x_356_, 1, v___x_354_);
return v___x_356_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63(void){
_start:
{
lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_357_ = lean_unsigned_to_nat(16384u);
v___x_358_ = lean_unsigned_to_nat(4u);
v___x_359_ = lp_win_x2dload_WinLoad_Tests_le(v___x_358_, v___x_357_);
return v___x_359_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__64(void){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_360_ = lean_unsigned_to_nat(40u);
v___x_361_ = lean_unsigned_to_nat(4u);
v___x_362_ = lp_win_x2dload_WinLoad_Tests_le(v___x_361_, v___x_360_);
return v___x_362_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__65(void){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_363_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__64, &lp_win_x2dload_WinLoad_Tests_pieces___closed__64_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__64);
v___x_364_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_365_ = l_List_appendTR___redArg(v___x_364_, v___x_363_);
return v___x_365_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__66(void){
_start:
{
lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_366_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__65, &lp_win_x2dload_WinLoad_Tests_pieces___closed__65_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__65);
v___x_367_ = lean_unsigned_to_nat(360u);
v___x_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_368_, 0, v___x_367_);
lean_ctor_set(v___x_368_, 1, v___x_366_);
return v___x_368_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__73(void){
_start:
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_387_ = lean_unsigned_to_nat(1610612768u);
v___x_388_ = lean_unsigned_to_nat(4096u);
v___x_389_ = lean_unsigned_to_nat(16u);
v___x_390_ = lp_win_x2dload_WinLoad_Tests_entry(v___x_389_, v___x_388_, v___x_388_, v___x_388_, v___x_387_);
return v___x_390_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__74(void){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; 
v___x_391_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__73, &lp_win_x2dload_WinLoad_Tests_pieces___closed__73_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__73);
v___x_392_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__72));
v___x_393_ = l_List_appendTR___redArg(v___x_392_, v___x_391_);
return v___x_393_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__75(void){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_394_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__74, &lp_win_x2dload_WinLoad_Tests_pieces___closed__74_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__74);
v___x_395_ = lean_unsigned_to_nat(392u);
v___x_396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_395_);
lean_ctor_set(v___x_396_, 1, v___x_394_);
return v___x_396_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__81(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_412_ = lean_unsigned_to_nat(3221225536u);
v___x_413_ = lean_unsigned_to_nat(4096u);
v___x_414_ = lean_unsigned_to_nat(8192u);
v___x_415_ = lean_unsigned_to_nat(5000u);
v___x_416_ = lp_win_x2dload_WinLoad_Tests_entry(v___x_415_, v___x_414_, v___x_413_, v___x_414_, v___x_412_);
return v___x_416_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__82(void){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_417_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__81, &lp_win_x2dload_WinLoad_Tests_pieces___closed__81_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__81);
v___x_418_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__80));
v___x_419_ = l_List_appendTR___redArg(v___x_418_, v___x_417_);
return v___x_419_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__83(void){
_start:
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_420_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__82, &lp_win_x2dload_WinLoad_Tests_pieces___closed__82_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__82);
v___x_421_ = lean_unsigned_to_nat(432u);
v___x_422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_422_, 0, v___x_421_);
lean_ctor_set(v___x_422_, 1, v___x_420_);
return v___x_422_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__90(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_441_ = lean_unsigned_to_nat(1073741888u);
v___x_442_ = lean_unsigned_to_nat(12288u);
v___x_443_ = lean_unsigned_to_nat(16384u);
v___x_444_ = lean_unsigned_to_nat(4096u);
v___x_445_ = lp_win_x2dload_WinLoad_Tests_entry(v___x_444_, v___x_443_, v___x_444_, v___x_442_, v___x_441_);
return v___x_445_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__91(void){
_start:
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_446_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__90, &lp_win_x2dload_WinLoad_Tests_pieces___closed__90_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__90);
v___x_447_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__89));
v___x_448_ = l_List_appendTR___redArg(v___x_447_, v___x_446_);
return v___x_448_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__92(void){
_start:
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_449_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__91, &lp_win_x2dload_WinLoad_Tests_pieces___closed__91_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__91);
v___x_450_ = lean_unsigned_to_nat(472u);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
lean_ctor_set(v___x_451_, 1, v___x_449_);
return v___x_451_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__99(void){
_start:
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_470_ = lean_unsigned_to_nat(16524u);
v___x_471_ = lean_unsigned_to_nat(8u);
v___x_472_ = lp_win_x2dload_WinLoad_Tests_le(v___x_471_, v___x_470_);
return v___x_472_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__100(void){
_start:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_473_ = lean_unsigned_to_nat(16538u);
v___x_474_ = lean_unsigned_to_nat(8u);
v___x_475_ = lp_win_x2dload_WinLoad_Tests_le(v___x_474_, v___x_473_);
return v___x_475_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__101(void){
_start:
{
lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_476_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__100, &lp_win_x2dload_WinLoad_Tests_pieces___closed__100_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__100);
v___x_477_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__99, &lp_win_x2dload_WinLoad_Tests_pieces___closed__99_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__99);
v___x_478_ = l_List_appendTR___redArg(v___x_477_, v___x_476_);
return v___x_478_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__102(void){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = lean_unsigned_to_nat(8u);
v___x_481_ = lp_win_x2dload_WinLoad_Tests_le(v___x_480_, v___x_479_);
return v___x_481_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__103(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_482_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__102, &lp_win_x2dload_WinLoad_Tests_pieces___closed__102_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__102);
v___x_483_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__101, &lp_win_x2dload_WinLoad_Tests_pieces___closed__101_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__101);
v___x_484_ = l_List_appendTR___redArg(v___x_483_, v___x_482_);
return v___x_484_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__104(void){
_start:
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_485_ = lean_unsigned_to_nat(16550u);
v___x_486_ = lean_unsigned_to_nat(8u);
v___x_487_ = lp_win_x2dload_WinLoad_Tests_le(v___x_486_, v___x_485_);
return v___x_487_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__105(void){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_488_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__104, &lp_win_x2dload_WinLoad_Tests_pieces___closed__104_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__104);
v___x_489_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__103, &lp_win_x2dload_WinLoad_Tests_pieces___closed__103_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__103);
v___x_490_ = l_List_appendTR___redArg(v___x_489_, v___x_488_);
return v___x_490_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__106(void){
_start:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_491_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__102, &lp_win_x2dload_WinLoad_Tests_pieces___closed__102_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__102);
v___x_492_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__105, &lp_win_x2dload_WinLoad_Tests_pieces___closed__105_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__105);
v___x_493_ = l_List_appendTR___redArg(v___x_492_, v___x_491_);
return v___x_493_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__107(void){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_494_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__106, &lp_win_x2dload_WinLoad_Tests_pieces___closed__106_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__106);
v___x_495_ = lean_unsigned_to_nat(12288u);
v___x_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_496_, 0, v___x_495_);
lean_ctor_set(v___x_496_, 1, v___x_494_);
return v___x_496_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__108(void){
_start:
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_497_ = lean_unsigned_to_nat(16484u);
v___x_498_ = lean_unsigned_to_nat(4u);
v___x_499_ = lp_win_x2dload_WinLoad_Tests_le(v___x_498_, v___x_497_);
return v___x_499_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__109(void){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v___x_500_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__102, &lp_win_x2dload_WinLoad_Tests_pieces___closed__102_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__102);
v___x_501_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__108, &lp_win_x2dload_WinLoad_Tests_pieces___closed__108_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__108);
v___x_502_ = l_List_appendTR___redArg(v___x_501_, v___x_500_);
return v___x_502_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__110(void){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_503_ = lean_unsigned_to_nat(16558u);
v___x_504_ = lean_unsigned_to_nat(4u);
v___x_505_ = lp_win_x2dload_WinLoad_Tests_le(v___x_504_, v___x_503_);
return v___x_505_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__111(void){
_start:
{
lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_506_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__110, &lp_win_x2dload_WinLoad_Tests_pieces___closed__110_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__110);
v___x_507_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__109, &lp_win_x2dload_WinLoad_Tests_pieces___closed__109_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__109);
v___x_508_ = l_List_appendTR___redArg(v___x_507_, v___x_506_);
return v___x_508_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__112(void){
_start:
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_509_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_510_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__111, &lp_win_x2dload_WinLoad_Tests_pieces___closed__111_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__111);
v___x_511_ = l_List_appendTR___redArg(v___x_510_, v___x_509_);
return v___x_511_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__113(void){
_start:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_512_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__112, &lp_win_x2dload_WinLoad_Tests_pieces___closed__112_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__112);
v___x_513_ = lean_unsigned_to_nat(12328u);
v___x_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_514_, 0, v___x_513_);
lean_ctor_set(v___x_514_, 1, v___x_512_);
return v___x_514_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__114(void){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_515_ = lean_unsigned_to_nat(16508u);
v___x_516_ = lean_unsigned_to_nat(4u);
v___x_517_ = lp_win_x2dload_WinLoad_Tests_le(v___x_516_, v___x_515_);
return v___x_517_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__115(void){
_start:
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_518_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__102, &lp_win_x2dload_WinLoad_Tests_pieces___closed__102_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__102);
v___x_519_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__114, &lp_win_x2dload_WinLoad_Tests_pieces___closed__114_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__114);
v___x_520_ = l_List_appendTR___redArg(v___x_519_, v___x_518_);
return v___x_520_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__116(void){
_start:
{
lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_521_ = lean_unsigned_to_nat(16571u);
v___x_522_ = lean_unsigned_to_nat(4u);
v___x_523_ = lp_win_x2dload_WinLoad_Tests_le(v___x_522_, v___x_521_);
return v___x_523_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__117(void){
_start:
{
lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_524_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__116, &lp_win_x2dload_WinLoad_Tests_pieces___closed__116_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__116);
v___x_525_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__115, &lp_win_x2dload_WinLoad_Tests_pieces___closed__115_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__115);
v___x_526_ = l_List_appendTR___redArg(v___x_525_, v___x_524_);
return v___x_526_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__118(void){
_start:
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_527_ = lean_unsigned_to_nat(16408u);
v___x_528_ = lean_unsigned_to_nat(4u);
v___x_529_ = lp_win_x2dload_WinLoad_Tests_le(v___x_528_, v___x_527_);
return v___x_529_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__119(void){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_530_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__118, &lp_win_x2dload_WinLoad_Tests_pieces___closed__118_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__118);
v___x_531_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__117, &lp_win_x2dload_WinLoad_Tests_pieces___closed__117_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__117);
v___x_532_ = l_List_appendTR___redArg(v___x_531_, v___x_530_);
return v___x_532_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__120(void){
_start:
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_533_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__119, &lp_win_x2dload_WinLoad_Tests_pieces___closed__119_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__119);
v___x_534_ = lean_unsigned_to_nat(12348u);
v___x_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v___x_533_);
return v___x_535_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__121(void){
_start:
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_536_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__106, &lp_win_x2dload_WinLoad_Tests_pieces___closed__106_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__106);
v___x_537_ = lean_unsigned_to_nat(12388u);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v___x_536_);
return v___x_538_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__127(void){
_start:
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_554_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__56, &lp_win_x2dload_WinLoad_Tests_pieces___closed__56_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__56);
v___x_555_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_556_ = l_List_appendTR___redArg(v___x_555_, v___x_554_);
return v___x_556_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__128(void){
_start:
{
lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_557_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__127, &lp_win_x2dload_WinLoad_Tests_pieces___closed__127_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__127);
v___x_558_ = lean_unsigned_to_nat(12488u);
v___x_559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_559_, 0, v___x_558_);
lean_ctor_set(v___x_559_, 1, v___x_557_);
return v___x_559_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__129(void){
_start:
{
lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_560_ = lean_unsigned_to_nat(36u);
v___x_561_ = lean_unsigned_to_nat(4u);
v___x_562_ = lp_win_x2dload_WinLoad_Tests_le(v___x_561_, v___x_560_);
return v___x_562_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__130(void){
_start:
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_563_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__129, &lp_win_x2dload_WinLoad_Tests_pieces___closed__129_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__129);
v___x_564_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__48, &lp_win_x2dload_WinLoad_Tests_pieces___closed__48_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__48);
v___x_565_ = l_List_appendTR___redArg(v___x_564_, v___x_563_);
return v___x_565_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__131(void){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; 
v___x_566_ = lean_unsigned_to_nat(16624u);
v___x_567_ = lean_unsigned_to_nat(4u);
v___x_568_ = lp_win_x2dload_WinLoad_Tests_le(v___x_567_, v___x_566_);
return v___x_568_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__132(void){
_start:
{
lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_569_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__131, &lp_win_x2dload_WinLoad_Tests_pieces___closed__131_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__131);
v___x_570_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__130, &lp_win_x2dload_WinLoad_Tests_pieces___closed__130_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__130);
v___x_571_ = l_List_appendTR___redArg(v___x_570_, v___x_569_);
return v___x_571_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__133(void){
_start:
{
lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_572_ = lean_unsigned_to_nat(12528u);
v___x_573_ = lean_unsigned_to_nat(4u);
v___x_574_ = lp_win_x2dload_WinLoad_Tests_le(v___x_573_, v___x_572_);
return v___x_574_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__134(void){
_start:
{
lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_575_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__133, &lp_win_x2dload_WinLoad_Tests_pieces___closed__133_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__133);
v___x_576_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__132, &lp_win_x2dload_WinLoad_Tests_pieces___closed__132_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__132);
v___x_577_ = l_List_appendTR___redArg(v___x_576_, v___x_575_);
return v___x_577_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__135(void){
_start:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_578_ = lean_unsigned_to_nat(32u);
v___x_579_ = lean_unsigned_to_nat(4u);
v___x_580_ = lp_win_x2dload_WinLoad_Tests_le(v___x_579_, v___x_578_);
return v___x_580_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__136(void){
_start:
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_581_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__135, &lp_win_x2dload_WinLoad_Tests_pieces___closed__135_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__135);
v___x_582_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__134, &lp_win_x2dload_WinLoad_Tests_pieces___closed__134_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__134);
v___x_583_ = l_List_appendTR___redArg(v___x_582_, v___x_581_);
return v___x_583_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__137(void){
_start:
{
lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_584_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__136, &lp_win_x2dload_WinLoad_Tests_pieces___closed__136_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__136);
v___x_585_ = lean_unsigned_to_nat(12512u);
v___x_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
lean_ctor_set(v___x_586_, 1, v___x_584_);
return v___x_586_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__138(void){
_start:
{
lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_587_ = lean_box(0);
v___x_588_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__137, &lp_win_x2dload_WinLoad_Tests_pieces___closed__137_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__137);
v___x_589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
lean_ctor_set(v___x_589_, 1, v___x_587_);
return v___x_589_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__139(void){
_start:
{
lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_590_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__138, &lp_win_x2dload_WinLoad_Tests_pieces___closed__138_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__138);
v___x_591_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__128, &lp_win_x2dload_WinLoad_Tests_pieces___closed__128_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__128);
v___x_592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_592_, 0, v___x_591_);
lean_ctor_set(v___x_592_, 1, v___x_590_);
return v___x_592_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__140(void){
_start:
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_593_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__139, &lp_win_x2dload_WinLoad_Tests_pieces___closed__139_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__139);
v___x_594_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__126));
v___x_595_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_595_, 0, v___x_594_);
lean_ctor_set(v___x_595_, 1, v___x_593_);
return v___x_595_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__141(void){
_start:
{
lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v___x_596_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__140, &lp_win_x2dload_WinLoad_Tests_pieces___closed__140_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__140);
v___x_597_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__125));
v___x_598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_598_, 0, v___x_597_);
lean_ctor_set(v___x_598_, 1, v___x_596_);
return v___x_598_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__142(void){
_start:
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; 
v___x_599_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__141, &lp_win_x2dload_WinLoad_Tests_pieces___closed__141_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__141);
v___x_600_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__124));
v___x_601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
lean_ctor_set(v___x_601_, 1, v___x_599_);
return v___x_601_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__143(void){
_start:
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; 
v___x_602_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__142, &lp_win_x2dload_WinLoad_Tests_pieces___closed__142_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__142);
v___x_603_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__123));
v___x_604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
lean_ctor_set(v___x_604_, 1, v___x_602_);
return v___x_604_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__144(void){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_605_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__143, &lp_win_x2dload_WinLoad_Tests_pieces___closed__143_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__143);
v___x_606_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__122));
v___x_607_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
lean_ctor_set(v___x_607_, 1, v___x_605_);
return v___x_607_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__145(void){
_start:
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_608_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__144, &lp_win_x2dload_WinLoad_Tests_pieces___closed__144_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__144);
v___x_609_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__121, &lp_win_x2dload_WinLoad_Tests_pieces___closed__121_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__121);
v___x_610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
lean_ctor_set(v___x_610_, 1, v___x_608_);
return v___x_610_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__146(void){
_start:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_611_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__145, &lp_win_x2dload_WinLoad_Tests_pieces___closed__145_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__145);
v___x_612_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__120, &lp_win_x2dload_WinLoad_Tests_pieces___closed__120_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__120);
v___x_613_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v___x_611_);
return v___x_613_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__147(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_614_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__146, &lp_win_x2dload_WinLoad_Tests_pieces___closed__146_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__146);
v___x_615_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__113, &lp_win_x2dload_WinLoad_Tests_pieces___closed__113_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__113);
v___x_616_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
lean_ctor_set(v___x_616_, 1, v___x_614_);
return v___x_616_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__148(void){
_start:
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_617_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__147, &lp_win_x2dload_WinLoad_Tests_pieces___closed__147_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__147);
v___x_618_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__107, &lp_win_x2dload_WinLoad_Tests_pieces___closed__107_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__107);
v___x_619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_618_);
lean_ctor_set(v___x_619_, 1, v___x_617_);
return v___x_619_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__149(void){
_start:
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_620_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__148, &lp_win_x2dload_WinLoad_Tests_pieces___closed__148_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__148);
v___x_621_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__98));
v___x_622_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_620_);
return v___x_622_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__150(void){
_start:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; 
v___x_623_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__149, &lp_win_x2dload_WinLoad_Tests_pieces___closed__149_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__149);
v___x_624_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__96));
v___x_625_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
lean_ctor_set(v___x_625_, 1, v___x_623_);
return v___x_625_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__151(void){
_start:
{
lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
v___x_626_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__150, &lp_win_x2dload_WinLoad_Tests_pieces___closed__150_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__150);
v___x_627_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__92, &lp_win_x2dload_WinLoad_Tests_pieces___closed__92_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__92);
v___x_628_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_628_, 0, v___x_627_);
lean_ctor_set(v___x_628_, 1, v___x_626_);
return v___x_628_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__152(void){
_start:
{
lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_629_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__151, &lp_win_x2dload_WinLoad_Tests_pieces___closed__151_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__151);
v___x_630_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__83, &lp_win_x2dload_WinLoad_Tests_pieces___closed__83_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__83);
v___x_631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set(v___x_631_, 1, v___x_629_);
return v___x_631_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__153(void){
_start:
{
lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_632_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__152, &lp_win_x2dload_WinLoad_Tests_pieces___closed__152_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__152);
v___x_633_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__75, &lp_win_x2dload_WinLoad_Tests_pieces___closed__75_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__75);
v___x_634_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_633_);
lean_ctor_set(v___x_634_, 1, v___x_632_);
return v___x_634_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__154(void){
_start:
{
lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_635_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__153, &lp_win_x2dload_WinLoad_Tests_pieces___closed__153_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__153);
v___x_636_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__66, &lp_win_x2dload_WinLoad_Tests_pieces___closed__66_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__66);
v___x_637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_636_);
lean_ctor_set(v___x_637_, 1, v___x_635_);
return v___x_637_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__155(void){
_start:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_638_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__154, &lp_win_x2dload_WinLoad_Tests_pieces___closed__154_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__154);
v___x_639_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__62, &lp_win_x2dload_WinLoad_Tests_pieces___closed__62_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__62);
v___x_640_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set(v___x_640_, 1, v___x_638_);
return v___x_640_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__156(void){
_start:
{
lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v___x_641_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__155, &lp_win_x2dload_WinLoad_Tests_pieces___closed__155_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__155);
v___x_642_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__54, &lp_win_x2dload_WinLoad_Tests_pieces___closed__54_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__54);
v___x_643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v___x_641_);
return v___x_643_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__157(void){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_644_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__156, &lp_win_x2dload_WinLoad_Tests_pieces___closed__156_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__156);
v___x_645_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__50, &lp_win_x2dload_WinLoad_Tests_pieces___closed__50_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__50);
v___x_646_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v___x_644_);
return v___x_646_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__158(void){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_647_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__157, &lp_win_x2dload_WinLoad_Tests_pieces___closed__157_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__157);
v___x_648_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__43, &lp_win_x2dload_WinLoad_Tests_pieces___closed__43_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__43);
v___x_649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
lean_ctor_set(v___x_649_, 1, v___x_647_);
return v___x_649_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__159(void){
_start:
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_650_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__158, &lp_win_x2dload_WinLoad_Tests_pieces___closed__158_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__158);
v___x_651_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__36, &lp_win_x2dload_WinLoad_Tests_pieces___closed__36_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__36);
v___x_652_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_652_, 0, v___x_651_);
lean_ctor_set(v___x_652_, 1, v___x_650_);
return v___x_652_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__160(void){
_start:
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_653_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__159, &lp_win_x2dload_WinLoad_Tests_pieces___closed__159_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__159);
v___x_654_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__27, &lp_win_x2dload_WinLoad_Tests_pieces___closed__27_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__27);
v___x_655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_655_, 0, v___x_654_);
lean_ctor_set(v___x_655_, 1, v___x_653_);
return v___x_655_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__161(void){
_start:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_656_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__160, &lp_win_x2dload_WinLoad_Tests_pieces___closed__160_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__160);
v___x_657_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__19, &lp_win_x2dload_WinLoad_Tests_pieces___closed__19_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__19);
v___x_658_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_658_, 0, v___x_657_);
lean_ctor_set(v___x_658_, 1, v___x_656_);
return v___x_658_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__162(void){
_start:
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_659_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__161, &lp_win_x2dload_WinLoad_Tests_pieces___closed__161_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__161);
v___x_660_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__13, &lp_win_x2dload_WinLoad_Tests_pieces___closed__13_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__13);
v___x_661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_660_);
lean_ctor_set(v___x_661_, 1, v___x_659_);
return v___x_661_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__163(void){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_662_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__162, &lp_win_x2dload_WinLoad_Tests_pieces___closed__162_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__162);
v___x_663_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__4, &lp_win_x2dload_WinLoad_Tests_pieces___closed__4_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__4);
v___x_664_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_664_, 0, v___x_663_);
lean_ctor_set(v___x_664_, 1, v___x_662_);
return v___x_664_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__164(void){
_start:
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_665_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__163, &lp_win_x2dload_WinLoad_Tests_pieces___closed__163_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__163);
v___x_666_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__2));
v___x_667_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_667_, 0, v___x_666_);
lean_ctor_set(v___x_667_, 1, v___x_665_);
return v___x_667_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_pieces(void){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__164, &lp_win_x2dload_WinLoad_Tests_pieces___closed__164_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__164);
return v___x_668_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sample___closed__0(void){
_start:
{
lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_669_ = lp_win_x2dload_WinLoad_Tests_pieces;
v___x_670_ = lean_unsigned_to_nat(16384u);
v___x_671_ = lp_win_x2dload_WinLoad_fileOf(v___x_670_, v___x_669_);
return v___x_671_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sample(void){
_start:
{
lean_object* v___x_672_; 
v___x_672_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_sample___closed__0, &lp_win_x2dload_WinLoad_Tests_sample___closed__0_once, _init_lp_win_x2dload_WinLoad_Tests_sample___closed__0);
return v___x_672_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__1(void){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_677_ = lean_unsigned_to_nat(3221225536u);
v___x_678_ = lean_unsigned_to_nat(4096u);
v___x_679_ = lean_unsigned_to_nat(5000u);
v___x_680_ = lean_unsigned_to_nat(8192u);
v___x_681_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_681_, 0, v___x_680_);
lean_ctor_set(v___x_681_, 1, v___x_679_);
lean_ctor_set(v___x_681_, 2, v___x_680_);
lean_ctor_set(v___x_681_, 3, v___x_678_);
lean_ctor_set(v___x_681_, 4, v___x_677_);
return v___x_681_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__4(void){
_start:
{
lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; 
v___x_690_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_sampleImage___closed__3));
v___x_691_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__1, &lp_win_x2dload_WinLoad_Tests_sampleImage___closed__1_once, _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__1);
v___x_692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_692_, 0, v___x_691_);
lean_ctor_set(v___x_692_, 1, v___x_690_);
return v___x_692_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__5(void){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_693_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__4, &lp_win_x2dload_WinLoad_Tests_sampleImage___closed__4_once, _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__4);
v___x_694_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_sampleImage___closed__0));
v___x_695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_695_, 0, v___x_694_);
lean_ctor_set(v___x_695_, 1, v___x_693_);
return v___x_695_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__12(void){
_start:
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_717_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_sampleImage___closed__11));
v___x_718_ = lean_unsigned_to_nat(40u);
v___x_719_ = lean_unsigned_to_nat(16384u);
v___x_720_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__5, &lp_win_x2dload_WinLoad_Tests_sampleImage___closed__5_once, _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__5);
v___x_721_ = lean_unsigned_to_nat(8380416u);
v___x_722_ = lean_unsigned_to_nat(8388608u);
v___x_723_ = lean_unsigned_to_nat(20480u);
v___x_724_ = lean_unsigned_to_nat(4097u);
v___x_725_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_725_, 0, v___x_724_);
lean_ctor_set(v___x_725_, 1, v___x_723_);
lean_ctor_set(v___x_725_, 2, v___x_722_);
lean_ctor_set(v___x_725_, 3, v___x_721_);
lean_ctor_set(v___x_725_, 4, v___x_720_);
lean_ctor_set(v___x_725_, 5, v___x_719_);
lean_ctor_set(v___x_725_, 6, v___x_718_);
lean_ctor_set(v___x_725_, 7, v___x_717_);
return v___x_725_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_sampleImage(void){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_sampleImage___closed__12, &lp_win_x2dload_WinLoad_Tests_sampleImage___closed__12_once, _init_lp_win_x2dload_WinLoad_Tests_sampleImage___closed__12);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_planted(lean_object* v_start_727_, lean_object* v_bytes_728_){
_start:
{
lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_729_ = lean_unsigned_to_nat(16384u);
v___x_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_730_, 0, v_start_727_);
lean_ctor_set(v___x_730_, 1, v_bytes_728_);
v___x_731_ = lp_win_x2dload_WinLoad_Tests_pieces;
v___x_732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_732_, 0, v___x_730_);
lean_ctor_set(v___x_732_, 1, v___x_731_);
v___x_733_ = lp_win_x2dload_WinLoad_fileOf(v___x_729_, v___x_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Tests_plantedBoth(lean_object* v_start_u2081_734_, lean_object* v_bytes_u2081_735_, lean_object* v_start_u2082_736_, lean_object* v_bytes_u2082_737_){
_start:
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_738_ = lean_unsigned_to_nat(16384u);
v___x_739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_739_, 0, v_start_u2081_734_);
lean_ctor_set(v___x_739_, 1, v_bytes_u2081_735_);
v___x_740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_740_, 0, v_start_u2082_736_);
lean_ctor_set(v___x_740_, 1, v_bytes_u2082_737_);
v___x_741_ = lp_win_x2dload_WinLoad_Tests_pieces;
v___x_742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_742_, 0, v___x_740_);
lean_ctor_set(v___x_742_, 1, v___x_741_);
v___x_743_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_743_, 0, v___x_739_);
lean_ctor_set(v___x_743_, 1, v___x_742_);
v___x_744_ = lp_win_x2dload_WinLoad_fileOf(v___x_738_, v___x_743_);
return v___x_744_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__0(void){
_start:
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_745_ = lean_unsigned_to_nat(24576u);
v___x_746_ = lean_unsigned_to_nat(4u);
v___x_747_ = lp_win_x2dload_WinLoad_Tests_le(v___x_746_, v___x_745_);
return v___x_747_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__1(void){
_start:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_748_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__0, &lp_win_x2dload_WinLoad_Tests_faults___closed__0_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__0);
v___x_749_ = lean_unsigned_to_nat(208u);
v___x_750_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_749_, v___x_748_);
return v___x_750_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__2(void){
_start:
{
lean_object* v___x_751_; uint8_t v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_751_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__1, &lp_win_x2dload_WinLoad_Tests_faults___closed__1_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__1);
v___x_752_ = 9;
v___x_753_ = lean_box(v___x_752_);
v___x_754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
lean_ctor_set(v___x_754_, 1, v___x_751_);
return v___x_754_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__3(void){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v___x_755_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__39, &lp_win_x2dload_WinLoad_Tests_pieces___closed__39_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__39);
v___x_756_ = lean_unsigned_to_nat(232u);
v___x_757_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_756_, v___x_755_);
return v___x_757_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__4(void){
_start:
{
lean_object* v___x_758_; uint8_t v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_758_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__3, &lp_win_x2dload_WinLoad_Tests_faults___closed__3_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__3);
v___x_759_ = 11;
v___x_760_ = lean_box(v___x_759_);
v___x_761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
lean_ctor_set(v___x_761_, 1, v___x_758_);
return v___x_761_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__5(void){
_start:
{
lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_762_ = lean_unsigned_to_nat(8384512u);
v___x_763_ = lean_unsigned_to_nat(8u);
v___x_764_ = lp_win_x2dload_WinLoad_Tests_le(v___x_763_, v___x_762_);
return v___x_764_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__6(void){
_start:
{
lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v___x_765_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__5, &lp_win_x2dload_WinLoad_Tests_faults___closed__5_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__5);
v___x_766_ = lean_unsigned_to_nat(232u);
v___x_767_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_766_, v___x_765_);
return v___x_767_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__7(void){
_start:
{
lean_object* v___x_768_; uint8_t v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; 
v___x_768_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__6, &lp_win_x2dload_WinLoad_Tests_faults___closed__6_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__6);
v___x_769_ = 11;
v___x_770_ = lean_box(v___x_769_);
v___x_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_771_, 0, v___x_770_);
lean_ctor_set(v___x_771_, 1, v___x_768_);
return v___x_771_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__8(void){
_start:
{
lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_772_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__5));
v___x_773_ = lean_unsigned_to_nat(0u);
v___x_774_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_773_, v___x_772_);
return v___x_774_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__9(void){
_start:
{
lean_object* v___x_775_; uint8_t v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_775_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__8, &lp_win_x2dload_WinLoad_Tests_faults___closed__8_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__8);
v___x_776_ = 1;
v___x_777_ = lean_box(v___x_776_);
v___x_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_778_, 0, v___x_777_);
lean_ctor_set(v___x_778_, 1, v___x_775_);
return v___x_778_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__10(void){
_start:
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_779_ = lean_unsigned_to_nat(0u);
v___x_780_ = lean_unsigned_to_nat(2u);
v___x_781_ = lp_win_x2dload_WinLoad_Tests_le(v___x_780_, v___x_779_);
return v___x_781_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__11(void){
_start:
{
lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_782_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__10, &lp_win_x2dload_WinLoad_Tests_faults___closed__10_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__10);
v___x_783_ = lean_unsigned_to_nat(134u);
v___x_784_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_783_, v___x_782_);
return v___x_784_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__12(void){
_start:
{
lean_object* v___x_785_; uint8_t v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_785_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__11, &lp_win_x2dload_WinLoad_Tests_faults___closed__11_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__11);
v___x_786_ = 2;
v___x_787_ = lean_box(v___x_786_);
v___x_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_788_, 0, v___x_787_);
lean_ctor_set(v___x_788_, 1, v___x_785_);
return v___x_788_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__13(void){
_start:
{
lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; 
v___x_789_ = lean_box(0);
v___x_790_ = lean_unsigned_to_nat(0u);
v___x_791_ = lp_win_x2dload_WinLoad_fileOf(v___x_790_, v___x_789_);
return v___x_791_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__14(void){
_start:
{
lean_object* v___x_792_; uint8_t v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_792_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__13, &lp_win_x2dload_WinLoad_Tests_faults___closed__13_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__13);
v___x_793_ = 0;
v___x_794_ = lean_box(v___x_793_);
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v___x_794_);
lean_ctor_set(v___x_795_, 1, v___x_792_);
return v___x_795_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__15(void){
_start:
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_796_ = lean_box(0);
v___x_797_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__14, &lp_win_x2dload_WinLoad_Tests_faults___closed__14_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__14);
v___x_798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_798_, 0, v___x_797_);
lean_ctor_set(v___x_798_, 1, v___x_796_);
return v___x_798_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__16(void){
_start:
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_799_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__15, &lp_win_x2dload_WinLoad_Tests_faults___closed__15_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__15);
v___x_800_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__12, &lp_win_x2dload_WinLoad_Tests_faults___closed__12_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__12);
v___x_801_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_801_, 0, v___x_800_);
lean_ctor_set(v___x_801_, 1, v___x_799_);
return v___x_801_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__17(void){
_start:
{
lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; 
v___x_802_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__16, &lp_win_x2dload_WinLoad_Tests_faults___closed__16_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__16);
v___x_803_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__9, &lp_win_x2dload_WinLoad_Tests_faults___closed__9_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__9);
v___x_804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
lean_ctor_set(v___x_804_, 1, v___x_802_);
return v___x_804_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__18(void){
_start:
{
lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; 
v___x_805_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__17, &lp_win_x2dload_WinLoad_Tests_faults___closed__17_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__17);
v___x_806_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__7, &lp_win_x2dload_WinLoad_Tests_faults___closed__7_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__7);
v___x_807_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_807_, 0, v___x_806_);
lean_ctor_set(v___x_807_, 1, v___x_805_);
return v___x_807_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__19(void){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_808_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__18, &lp_win_x2dload_WinLoad_Tests_faults___closed__18_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__18);
v___x_809_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__4, &lp_win_x2dload_WinLoad_Tests_faults___closed__4_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__4);
v___x_810_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
lean_ctor_set(v___x_810_, 1, v___x_808_);
return v___x_810_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__20(void){
_start:
{
lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v_y_813_; 
v___x_811_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__19, &lp_win_x2dload_WinLoad_Tests_faults___closed__19_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__19);
v___x_812_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__2, &lp_win_x2dload_WinLoad_Tests_faults___closed__2_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__2);
v_y_813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_813_, 0, v___x_812_);
lean_ctor_set(v_y_813_, 1, v___x_811_);
return v_y_813_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__21(void){
_start:
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_814_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__64, &lp_win_x2dload_WinLoad_Tests_pieces___closed__64_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__64);
v___x_815_ = lean_unsigned_to_nat(12516u);
v___x_816_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_815_, v___x_814_);
return v___x_816_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__22(void){
_start:
{
lean_object* v___x_817_; uint8_t v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_817_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__21, &lp_win_x2dload_WinLoad_Tests_faults___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__21);
v___x_818_ = 16;
v___x_819_ = lean_box(v___x_818_);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v___x_819_);
lean_ctor_set(v___x_820_, 1, v___x_817_);
return v___x_820_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__23(void){
_start:
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_821_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_822_ = lean_unsigned_to_nat(12520u);
v___x_823_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_822_, v___x_821_);
return v___x_823_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__24(void){
_start:
{
lean_object* v___x_824_; uint8_t v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_824_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__23, &lp_win_x2dload_WinLoad_Tests_faults___closed__23_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__23);
v___x_825_ = 16;
v___x_826_ = lean_box(v___x_825_);
v___x_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_827_, 0, v___x_826_);
lean_ctor_set(v___x_827_, 1, v___x_824_);
return v___x_827_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__25(void){
_start:
{
lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_828_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_829_ = lean_unsigned_to_nat(12524u);
v___x_830_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_829_, v___x_828_);
return v___x_830_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__26(void){
_start:
{
lean_object* v___x_831_; uint8_t v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
v___x_831_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__25, &lp_win_x2dload_WinLoad_Tests_faults___closed__25_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__25);
v___x_832_ = 16;
v___x_833_ = lean_box(v___x_832_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v___x_833_);
lean_ctor_set(v___x_834_, 1, v___x_831_);
return v___x_834_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__27(void){
_start:
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_835_ = lean_unsigned_to_nat(8192u);
v___x_836_ = lean_unsigned_to_nat(4u);
v___x_837_ = lp_win_x2dload_WinLoad_Tests_le(v___x_836_, v___x_835_);
return v___x_837_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__28(void){
_start:
{
lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v___x_838_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__64, &lp_win_x2dload_WinLoad_Tests_pieces___closed__64_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__64);
v___x_839_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__27, &lp_win_x2dload_WinLoad_Tests_faults___closed__27_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__27);
v___x_840_ = l_List_appendTR___redArg(v___x_839_, v___x_838_);
return v___x_840_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__29(void){
_start:
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_841_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__28, &lp_win_x2dload_WinLoad_Tests_faults___closed__28_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__28);
v___x_842_ = lean_unsigned_to_nat(336u);
v___x_843_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_842_, v___x_841_);
return v___x_843_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__30(void){
_start:
{
lean_object* v___x_844_; uint8_t v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v___x_844_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__29, &lp_win_x2dload_WinLoad_Tests_faults___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__29);
v___x_845_ = 12;
v___x_846_ = lean_box(v___x_845_);
v___x_847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_847_, 0, v___x_846_);
lean_ctor_set(v___x_847_, 1, v___x_844_);
return v___x_847_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__31(void){
_start:
{
lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_848_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__27, &lp_win_x2dload_WinLoad_Tests_faults___closed__27_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__27);
v___x_849_ = lean_unsigned_to_nat(168u);
v___x_850_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_849_, v___x_848_);
return v___x_850_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__32(void){
_start:
{
lean_object* v___x_851_; uint8_t v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_851_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__31, &lp_win_x2dload_WinLoad_Tests_faults___closed__31_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__31);
v___x_852_ = 10;
v___x_853_ = lean_box(v___x_852_);
v___x_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
lean_ctor_set(v___x_854_, 1, v___x_851_);
return v___x_854_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__33(void){
_start:
{
lean_object* v_y_855_; lean_object* v___x_856_; lean_object* v___x_857_; 
v_y_855_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__20, &lp_win_x2dload_WinLoad_Tests_faults___closed__20_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__20);
v___x_856_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__32, &lp_win_x2dload_WinLoad_Tests_faults___closed__32_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__32);
v___x_857_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_857_, 0, v___x_856_);
lean_ctor_set(v___x_857_, 1, v_y_855_);
return v___x_857_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__34(void){
_start:
{
lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_858_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__33, &lp_win_x2dload_WinLoad_Tests_faults___closed__33_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__33);
v___x_859_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__30, &lp_win_x2dload_WinLoad_Tests_faults___closed__30_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__30);
v___x_860_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_860_, 0, v___x_859_);
lean_ctor_set(v___x_860_, 1, v___x_858_);
return v___x_860_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__35(void){
_start:
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_861_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__34, &lp_win_x2dload_WinLoad_Tests_faults___closed__34_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__34);
v___x_862_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__26, &lp_win_x2dload_WinLoad_Tests_faults___closed__26_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__26);
v___x_863_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_863_, 0, v___x_862_);
lean_ctor_set(v___x_863_, 1, v___x_861_);
return v___x_863_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__36(void){
_start:
{
lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_864_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__35, &lp_win_x2dload_WinLoad_Tests_faults___closed__35_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__35);
v___x_865_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__24, &lp_win_x2dload_WinLoad_Tests_faults___closed__24_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__24);
v___x_866_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_866_, 0, v___x_865_);
lean_ctor_set(v___x_866_, 1, v___x_864_);
return v___x_866_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__37(void){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v_y_869_; 
v___x_867_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__36, &lp_win_x2dload_WinLoad_Tests_faults___closed__36_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__36);
v___x_868_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__22, &lp_win_x2dload_WinLoad_Tests_faults___closed__22_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__22);
v_y_869_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_869_, 0, v___x_868_);
lean_ctor_set(v_y_869_, 1, v___x_867_);
return v_y_869_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__39(void){
_start:
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_873_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_faults___closed__38));
v___x_874_ = lean_unsigned_to_nat(12368u);
v___x_875_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_874_, v___x_873_);
return v___x_875_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__40(void){
_start:
{
lean_object* v___x_876_; uint8_t v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_876_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__39, &lp_win_x2dload_WinLoad_Tests_faults___closed__39_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__39);
v___x_877_ = 17;
v___x_878_ = lean_box(v___x_877_);
v___x_879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_879_, 0, v___x_878_);
lean_ctor_set(v___x_879_, 1, v___x_876_);
return v___x_879_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__41(void){
_start:
{
lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_880_ = lean_unsigned_to_nat(35u);
v___x_881_ = lean_unsigned_to_nat(2u);
v___x_882_ = lp_win_x2dload_WinLoad_Tests_le(v___x_881_, v___x_880_);
return v___x_882_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__42(void){
_start:
{
lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; 
v___x_883_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__41, &lp_win_x2dload_WinLoad_Tests_faults___closed__41_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__41);
v___x_884_ = lean_unsigned_to_nat(150u);
v___x_885_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_884_, v___x_883_);
return v___x_885_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__43(void){
_start:
{
lean_object* v___x_886_; uint8_t v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; 
v___x_886_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__42, &lp_win_x2dload_WinLoad_Tests_faults___closed__42_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__42);
v___x_887_ = 1;
v___x_888_ = lean_box(v___x_887_);
v___x_889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_889_, 0, v___x_888_);
lean_ctor_set(v___x_889_, 1, v___x_886_);
return v___x_889_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__44(void){
_start:
{
lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_890_ = lean_unsigned_to_nat(40960u);
v___x_891_ = lean_unsigned_to_nat(2u);
v___x_892_ = lp_win_x2dload_WinLoad_Tests_le(v___x_891_, v___x_890_);
return v___x_892_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__45(void){
_start:
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_893_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__44, &lp_win_x2dload_WinLoad_Tests_faults___closed__44_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__44);
v___x_894_ = lean_unsigned_to_nat(12496u);
v___x_895_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_894_, v___x_893_);
return v___x_895_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__46(void){
_start:
{
lean_object* v___x_896_; uint8_t v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_896_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__45, &lp_win_x2dload_WinLoad_Tests_faults___closed__45_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__45);
v___x_897_ = 15;
v___x_898_ = lean_box(v___x_897_);
v___x_899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_899_, 0, v___x_898_);
lean_ctor_set(v___x_899_, 1, v___x_896_);
return v___x_899_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__47(void){
_start:
{
lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_900_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_faults___closed__38));
v___x_901_ = lean_unsigned_to_nat(12500u);
v___x_902_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_901_, v___x_900_);
return v___x_902_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__48(void){
_start:
{
lean_object* v___x_903_; uint8_t v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_903_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__47, &lp_win_x2dload_WinLoad_Tests_faults___closed__47_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__47);
v___x_904_ = 16;
v___x_905_ = lean_box(v___x_904_);
v___x_906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_906_, 0, v___x_905_);
lean_ctor_set(v___x_906_, 1, v___x_903_);
return v___x_906_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__49(void){
_start:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; 
v___x_907_ = lean_unsigned_to_nat(2u);
v___x_908_ = lean_unsigned_to_nat(4u);
v___x_909_ = lp_win_x2dload_WinLoad_Tests_le(v___x_908_, v___x_907_);
return v___x_909_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__50(void){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_910_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__49, &lp_win_x2dload_WinLoad_Tests_faults___closed__49_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__49);
v___x_911_ = lean_unsigned_to_nat(12512u);
v___x_912_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_911_, v___x_910_);
return v___x_912_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__51(void){
_start:
{
lean_object* v___x_913_; uint8_t v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; 
v___x_913_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__50, &lp_win_x2dload_WinLoad_Tests_faults___closed__50_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__50);
v___x_914_ = 16;
v___x_915_ = lean_box(v___x_914_);
v___x_916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_915_);
lean_ctor_set(v___x_916_, 1, v___x_913_);
return v___x_916_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__52(void){
_start:
{
lean_object* v_y_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v_y_917_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__37, &lp_win_x2dload_WinLoad_Tests_faults___closed__37_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__37);
v___x_918_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__51, &lp_win_x2dload_WinLoad_Tests_faults___closed__51_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__51);
v___x_919_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_919_, 0, v___x_918_);
lean_ctor_set(v___x_919_, 1, v_y_917_);
return v___x_919_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__53(void){
_start:
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_920_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__52, &lp_win_x2dload_WinLoad_Tests_faults___closed__52_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__52);
v___x_921_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__48, &lp_win_x2dload_WinLoad_Tests_faults___closed__48_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__48);
v___x_922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
lean_ctor_set(v___x_922_, 1, v___x_920_);
return v___x_922_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__54(void){
_start:
{
lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_923_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__53, &lp_win_x2dload_WinLoad_Tests_faults___closed__53_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__53);
v___x_924_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__46, &lp_win_x2dload_WinLoad_Tests_faults___closed__46_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__46);
v___x_925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_924_);
lean_ctor_set(v___x_925_, 1, v___x_923_);
return v___x_925_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__55(void){
_start:
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_926_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__54, &lp_win_x2dload_WinLoad_Tests_faults___closed__54_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__54);
v___x_927_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__43, &lp_win_x2dload_WinLoad_Tests_faults___closed__43_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__43);
v___x_928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_928_, 0, v___x_927_);
lean_ctor_set(v___x_928_, 1, v___x_926_);
return v___x_928_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__56(void){
_start:
{
lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v_y_931_; 
v___x_929_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__55, &lp_win_x2dload_WinLoad_Tests_faults___closed__55_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__55);
v___x_930_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__40, &lp_win_x2dload_WinLoad_Tests_faults___closed__40_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__40);
v_y_931_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_931_, 0, v___x_930_);
lean_ctor_set(v_y_931_, 1, v___x_929_);
return v_y_931_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__57(void){
_start:
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_932_ = lean_unsigned_to_nat(16551u);
v___x_933_ = lean_unsigned_to_nat(8u);
v___x_934_ = lp_win_x2dload_WinLoad_Tests_le(v___x_933_, v___x_932_);
return v___x_934_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__58(void){
_start:
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v___x_935_ = lean_unsigned_to_nat(12412u);
v___x_936_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__57, &lp_win_x2dload_WinLoad_Tests_faults___closed__57_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__57);
v___x_937_ = lean_unsigned_to_nat(12312u);
v___x_938_ = lp_win_x2dload_WinLoad_Tests_plantedBoth(v___x_937_, v___x_936_, v___x_935_, v___x_936_);
return v___x_938_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__59(void){
_start:
{
lean_object* v___x_939_; uint8_t v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; 
v___x_939_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__58, &lp_win_x2dload_WinLoad_Tests_faults___closed__58_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__58);
v___x_940_ = 17;
v___x_941_ = lean_box(v___x_940_);
v___x_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_942_, 0, v___x_941_);
lean_ctor_set(v___x_942_, 1, v___x_939_);
return v___x_942_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__60(void){
_start:
{
lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_943_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__100, &lp_win_x2dload_WinLoad_Tests_pieces___closed__100_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__100);
v___x_944_ = lean_unsigned_to_nat(12312u);
v___x_945_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_944_, v___x_943_);
return v___x_945_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__61(void){
_start:
{
lean_object* v___x_946_; uint8_t v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; 
v___x_946_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__60, &lp_win_x2dload_WinLoad_Tests_faults___closed__60_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__60);
v___x_947_ = 17;
v___x_948_ = lean_box(v___x_947_);
v___x_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_949_, 0, v___x_948_);
lean_ctor_set(v___x_949_, 1, v___x_946_);
return v___x_949_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__62(void){
_start:
{
lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_950_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__5));
v___x_951_ = lean_unsigned_to_nat(12430u);
v___x_952_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_951_, v___x_950_);
return v___x_952_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__63(void){
_start:
{
lean_object* v___x_953_; uint8_t v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; 
v___x_953_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__62, &lp_win_x2dload_WinLoad_Tests_faults___closed__62_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__62);
v___x_954_ = 18;
v___x_955_ = lean_box(v___x_954_);
v___x_956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_956_, 0, v___x_955_);
lean_ctor_set(v___x_956_, 1, v___x_953_);
return v___x_956_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__64(void){
_start:
{
lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v___x_957_ = ((lean_object*)(lp_win_x2dload_WinLoad_Tests_pieces___closed__5));
v___x_958_ = lean_unsigned_to_nat(12475u);
v___x_959_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_958_, v___x_957_);
return v___x_959_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__65(void){
_start:
{
lean_object* v___x_960_; uint8_t v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
v___x_960_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__64, &lp_win_x2dload_WinLoad_Tests_faults___closed__64_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__64);
v___x_961_ = 18;
v___x_962_ = lean_box(v___x_961_);
v___x_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_963_, 0, v___x_962_);
lean_ctor_set(v___x_963_, 1, v___x_960_);
return v___x_963_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__66(void){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = lean_cstr_to_nat("9223372036854775809");
return v___x_964_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__67(void){
_start:
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_965_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__66, &lp_win_x2dload_WinLoad_Tests_faults___closed__66_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__66);
v___x_966_ = lean_unsigned_to_nat(8u);
v___x_967_ = lp_win_x2dload_WinLoad_Tests_le(v___x_966_, v___x_965_);
return v___x_967_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__68(void){
_start:
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_968_ = lean_unsigned_to_nat(12388u);
v___x_969_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__67, &lp_win_x2dload_WinLoad_Tests_faults___closed__67_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__67);
v___x_970_ = lean_unsigned_to_nat(12288u);
v___x_971_ = lp_win_x2dload_WinLoad_Tests_plantedBoth(v___x_970_, v___x_969_, v___x_968_, v___x_969_);
return v___x_971_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__69(void){
_start:
{
lean_object* v___x_972_; uint8_t v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_972_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__68, &lp_win_x2dload_WinLoad_Tests_faults___closed__68_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__68);
v___x_973_ = 17;
v___x_974_ = lean_box(v___x_973_);
v___x_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_975_, 0, v___x_974_);
lean_ctor_set(v___x_975_, 1, v___x_972_);
return v___x_975_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__70(void){
_start:
{
lean_object* v_y_976_; lean_object* v___x_977_; lean_object* v___x_978_; 
v_y_976_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__56, &lp_win_x2dload_WinLoad_Tests_faults___closed__56_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__56);
v___x_977_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__69, &lp_win_x2dload_WinLoad_Tests_faults___closed__69_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__69);
v___x_978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
lean_ctor_set(v___x_978_, 1, v_y_976_);
return v___x_978_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__71(void){
_start:
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_979_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__70, &lp_win_x2dload_WinLoad_Tests_faults___closed__70_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__70);
v___x_980_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__65, &lp_win_x2dload_WinLoad_Tests_faults___closed__65_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__65);
v___x_981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
lean_ctor_set(v___x_981_, 1, v___x_979_);
return v___x_981_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__72(void){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_982_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__71, &lp_win_x2dload_WinLoad_Tests_faults___closed__71_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__71);
v___x_983_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__63, &lp_win_x2dload_WinLoad_Tests_faults___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__63);
v___x_984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_984_, 0, v___x_983_);
lean_ctor_set(v___x_984_, 1, v___x_982_);
return v___x_984_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__73(void){
_start:
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_985_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__72, &lp_win_x2dload_WinLoad_Tests_faults___closed__72_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__72);
v___x_986_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__61, &lp_win_x2dload_WinLoad_Tests_faults___closed__61_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__61);
v___x_987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_987_, 0, v___x_986_);
lean_ctor_set(v___x_987_, 1, v___x_985_);
return v___x_987_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__74(void){
_start:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v_y_990_; 
v___x_988_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__73, &lp_win_x2dload_WinLoad_Tests_faults___closed__73_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__73);
v___x_989_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__59, &lp_win_x2dload_WinLoad_Tests_faults___closed__59_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__59);
v_y_990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_990_, 0, v___x_989_);
lean_ctor_set(v_y_990_, 1, v___x_988_);
return v_y_990_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__75(void){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; 
v___x_991_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__55, &lp_win_x2dload_WinLoad_Tests_pieces___closed__55_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__55);
v___x_992_ = lean_unsigned_to_nat(312u);
v___x_993_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_992_, v___x_991_);
return v___x_993_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__76(void){
_start:
{
lean_object* v___x_994_; uint8_t v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; 
v___x_994_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__75, &lp_win_x2dload_WinLoad_Tests_faults___closed__75_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__75);
v___x_995_ = 14;
v___x_996_ = lean_box(v___x_995_);
v___x_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_997_, 0, v___x_996_);
lean_ctor_set(v___x_997_, 1, v___x_994_);
return v___x_997_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__77(void){
_start:
{
lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
v___x_998_ = lean_unsigned_to_nat(16520u);
v___x_999_ = lean_unsigned_to_nat(4u);
v___x_1000_ = lp_win_x2dload_WinLoad_Tests_le(v___x_999_, v___x_998_);
return v___x_1000_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__78(void){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1001_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__56, &lp_win_x2dload_WinLoad_Tests_pieces___closed__56_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__56);
v___x_1002_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__77, &lp_win_x2dload_WinLoad_Tests_faults___closed__77_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__77);
v___x_1003_ = l_List_appendTR___redArg(v___x_1002_, v___x_1001_);
return v___x_1003_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__79(void){
_start:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1004_ = lean_unsigned_to_nat(16532u);
v___x_1005_ = lean_unsigned_to_nat(4u);
v___x_1006_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1005_, v___x_1004_);
return v___x_1006_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__80(void){
_start:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1007_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__79, &lp_win_x2dload_WinLoad_Tests_faults___closed__79_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__79);
v___x_1008_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__78, &lp_win_x2dload_WinLoad_Tests_faults___closed__78_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__78);
v___x_1009_ = l_List_appendTR___redArg(v___x_1008_, v___x_1007_);
return v___x_1009_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__81(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1010_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__80, &lp_win_x2dload_WinLoad_Tests_faults___closed__80_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__80);
v___x_1011_ = lean_unsigned_to_nat(304u);
v___x_1012_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1011_, v___x_1010_);
return v___x_1012_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__82(void){
_start:
{
lean_object* v___x_1013_; uint8_t v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1013_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__81, &lp_win_x2dload_WinLoad_Tests_faults___closed__81_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__81);
v___x_1014_ = 14;
v___x_1015_ = lean_box(v___x_1014_);
v___x_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
lean_ctor_set(v___x_1016_, 1, v___x_1013_);
return v___x_1016_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__83(void){
_start:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1017_ = lean_unsigned_to_nat(16388u);
v___x_1018_ = lean_unsigned_to_nat(4u);
v___x_1019_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1018_, v___x_1017_);
return v___x_1019_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__84(void){
_start:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1020_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__83, &lp_win_x2dload_WinLoad_Tests_faults___closed__83_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__83);
v___x_1021_ = lean_unsigned_to_nat(360u);
v___x_1022_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1021_, v___x_1020_);
return v___x_1022_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__85(void){
_start:
{
lean_object* v___x_1023_; uint8_t v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1023_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__84, &lp_win_x2dload_WinLoad_Tests_faults___closed__84_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__84);
v___x_1024_ = 13;
v___x_1025_ = lean_box(v___x_1024_);
v___x_1026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1026_, 0, v___x_1025_);
lean_ctor_set(v___x_1026_, 1, v___x_1023_);
return v___x_1026_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__86(void){
_start:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1027_ = lean_unsigned_to_nat(16586u);
v___x_1028_ = lean_unsigned_to_nat(4u);
v___x_1029_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1028_, v___x_1027_);
return v___x_1029_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__87(void){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v___x_1030_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__86, &lp_win_x2dload_WinLoad_Tests_faults___closed__86_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__86);
v___x_1031_ = lean_unsigned_to_nat(304u);
v___x_1032_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1031_, v___x_1030_);
return v___x_1032_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__88(void){
_start:
{
lean_object* v___x_1033_; uint8_t v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1033_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__87, &lp_win_x2dload_WinLoad_Tests_faults___closed__87_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__87);
v___x_1034_ = 13;
v___x_1035_ = lean_box(v___x_1034_);
v___x_1036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1035_);
lean_ctor_set(v___x_1036_, 1, v___x_1033_);
return v___x_1036_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__89(void){
_start:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; 
v___x_1037_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_1038_ = lean_unsigned_to_nat(12328u);
v___x_1039_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1038_, v___x_1037_);
return v___x_1039_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__90(void){
_start:
{
lean_object* v___x_1040_; uint8_t v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1040_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__89, &lp_win_x2dload_WinLoad_Tests_faults___closed__89_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__89);
v___x_1041_ = 17;
v___x_1042_ = lean_box(v___x_1041_);
v___x_1043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1042_);
lean_ctor_set(v___x_1043_, 1, v___x_1040_);
return v___x_1043_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__91(void){
_start:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1044_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__108, &lp_win_x2dload_WinLoad_Tests_pieces___closed__108_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__108);
v___x_1045_ = lean_unsigned_to_nat(12360u);
v___x_1046_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1045_, v___x_1044_);
return v___x_1046_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__92(void){
_start:
{
lean_object* v___x_1047_; uint8_t v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
v___x_1047_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__91, &lp_win_x2dload_WinLoad_Tests_faults___closed__91_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__91);
v___x_1048_ = 17;
v___x_1049_ = lean_box(v___x_1048_);
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___x_1049_);
lean_ctor_set(v___x_1050_, 1, v___x_1047_);
return v___x_1050_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__93(void){
_start:
{
lean_object* v_y_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; 
v_y_1051_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__74, &lp_win_x2dload_WinLoad_Tests_faults___closed__74_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__74);
v___x_1052_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__92, &lp_win_x2dload_WinLoad_Tests_faults___closed__92_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__92);
v___x_1053_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1053_, 0, v___x_1052_);
lean_ctor_set(v___x_1053_, 1, v_y_1051_);
return v___x_1053_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__94(void){
_start:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
v___x_1054_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__93, &lp_win_x2dload_WinLoad_Tests_faults___closed__93_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__93);
v___x_1055_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__90, &lp_win_x2dload_WinLoad_Tests_faults___closed__90_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__90);
v___x_1056_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1055_);
lean_ctor_set(v___x_1056_, 1, v___x_1054_);
return v___x_1056_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__95(void){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1057_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__94, &lp_win_x2dload_WinLoad_Tests_faults___closed__94_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__94);
v___x_1058_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__88, &lp_win_x2dload_WinLoad_Tests_faults___closed__88_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__88);
v___x_1059_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1058_);
lean_ctor_set(v___x_1059_, 1, v___x_1057_);
return v___x_1059_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__96(void){
_start:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1060_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__95, &lp_win_x2dload_WinLoad_Tests_faults___closed__95_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__95);
v___x_1061_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__85, &lp_win_x2dload_WinLoad_Tests_faults___closed__85_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__85);
v___x_1062_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1062_, 0, v___x_1061_);
lean_ctor_set(v___x_1062_, 1, v___x_1060_);
return v___x_1062_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__97(void){
_start:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1063_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__96, &lp_win_x2dload_WinLoad_Tests_faults___closed__96_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__96);
v___x_1064_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__82, &lp_win_x2dload_WinLoad_Tests_faults___closed__82_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__82);
v___x_1065_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1064_);
lean_ctor_set(v___x_1065_, 1, v___x_1063_);
return v___x_1065_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__98(void){
_start:
{
lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v_y_1068_; 
v___x_1066_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__97, &lp_win_x2dload_WinLoad_Tests_faults___closed__97_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__97);
v___x_1067_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__76, &lp_win_x2dload_WinLoad_Tests_faults___closed__76_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__76);
v_y_1068_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_1068_, 0, v___x_1067_);
lean_ctor_set(v_y_1068_, 1, v___x_1066_);
return v_y_1068_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__99(void){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1069_ = lean_unsigned_to_nat(3758096416u);
v___x_1070_ = lean_unsigned_to_nat(4u);
v___x_1071_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1070_, v___x_1069_);
return v___x_1071_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__100(void){
_start:
{
lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1072_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__99, &lp_win_x2dload_WinLoad_Tests_faults___closed__99_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__99);
v___x_1073_ = lean_unsigned_to_nat(428u);
v___x_1074_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1073_, v___x_1072_);
return v___x_1074_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__101(void){
_start:
{
lean_object* v___x_1075_; uint8_t v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1075_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__100, &lp_win_x2dload_WinLoad_Tests_faults___closed__100_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__100);
v___x_1076_ = 3;
v___x_1077_ = lean_box(v___x_1076_);
v___x_1078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1078_, 0, v___x_1077_);
lean_ctor_set(v___x_1078_, 1, v___x_1075_);
return v___x_1078_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__102(void){
_start:
{
lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1079_ = lean_unsigned_to_nat(1342177344u);
v___x_1080_ = lean_unsigned_to_nat(4u);
v___x_1081_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1080_, v___x_1079_);
return v___x_1081_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__103(void){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1082_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__102, &lp_win_x2dload_WinLoad_Tests_faults___closed__102_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__102);
v___x_1083_ = lean_unsigned_to_nat(508u);
v___x_1084_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1083_, v___x_1082_);
return v___x_1084_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__104(void){
_start:
{
lean_object* v___x_1085_; uint8_t v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__103, &lp_win_x2dload_WinLoad_Tests_faults___closed__103_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__103);
v___x_1086_ = 4;
v___x_1087_ = lean_box(v___x_1086_);
v___x_1088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
lean_ctor_set(v___x_1088_, 1, v___x_1085_);
return v___x_1088_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__105(void){
_start:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1089_ = lean_unsigned_to_nat(1610612768u);
v___x_1090_ = lean_unsigned_to_nat(4u);
v___x_1091_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1090_, v___x_1089_);
return v___x_1091_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__106(void){
_start:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; 
v___x_1092_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__105, &lp_win_x2dload_WinLoad_Tests_faults___closed__105_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__105);
v___x_1093_ = lean_unsigned_to_nat(508u);
v___x_1094_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1093_, v___x_1092_);
return v___x_1094_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__107(void){
_start:
{
lean_object* v___x_1095_; uint8_t v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1095_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__106, &lp_win_x2dload_WinLoad_Tests_faults___closed__106_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__106);
v___x_1096_ = 14;
v___x_1097_ = lean_box(v___x_1096_);
v___x_1098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
lean_ctor_set(v___x_1098_, 1, v___x_1095_);
return v___x_1098_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__108(void){
_start:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
v___x_1099_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_1100_ = lean_unsigned_to_nat(168u);
v___x_1101_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__105, &lp_win_x2dload_WinLoad_Tests_faults___closed__105_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__105);
v___x_1102_ = lean_unsigned_to_nat(508u);
v___x_1103_ = lp_win_x2dload_WinLoad_Tests_plantedBoth(v___x_1102_, v___x_1101_, v___x_1100_, v___x_1099_);
return v___x_1103_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__109(void){
_start:
{
lean_object* v___x_1104_; uint8_t v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1104_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__108, &lp_win_x2dload_WinLoad_Tests_faults___closed__108_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__108);
v___x_1105_ = 14;
v___x_1106_ = lean_box(v___x_1105_);
v___x_1107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1107_, 0, v___x_1106_);
lean_ctor_set(v___x_1107_, 1, v___x_1104_);
return v___x_1107_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__110(void){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1108_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_1109_ = lean_unsigned_to_nat(272u);
v___x_1110_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1109_, v___x_1108_);
return v___x_1110_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__111(void){
_start:
{
lean_object* v___x_1111_; uint8_t v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1111_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__110, &lp_win_x2dload_WinLoad_Tests_faults___closed__110_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__110);
v___x_1112_ = 14;
v___x_1113_ = lean_box(v___x_1112_);
v___x_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1113_);
lean_ctor_set(v___x_1114_, 1, v___x_1111_);
return v___x_1114_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__112(void){
_start:
{
lean_object* v_y_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
v_y_1115_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__98, &lp_win_x2dload_WinLoad_Tests_faults___closed__98_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__98);
v___x_1116_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__111, &lp_win_x2dload_WinLoad_Tests_faults___closed__111_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__111);
v___x_1117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
lean_ctor_set(v___x_1117_, 1, v_y_1115_);
return v___x_1117_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__113(void){
_start:
{
lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1118_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__112, &lp_win_x2dload_WinLoad_Tests_faults___closed__112_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__112);
v___x_1119_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__109, &lp_win_x2dload_WinLoad_Tests_faults___closed__109_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__109);
v___x_1120_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1120_, 0, v___x_1119_);
lean_ctor_set(v___x_1120_, 1, v___x_1118_);
return v___x_1120_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__114(void){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1121_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__113, &lp_win_x2dload_WinLoad_Tests_faults___closed__113_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__113);
v___x_1122_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__107, &lp_win_x2dload_WinLoad_Tests_faults___closed__107_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__107);
v___x_1123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1123_, 0, v___x_1122_);
lean_ctor_set(v___x_1123_, 1, v___x_1121_);
return v___x_1123_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__115(void){
_start:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1124_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__114, &lp_win_x2dload_WinLoad_Tests_faults___closed__114_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__114);
v___x_1125_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__104, &lp_win_x2dload_WinLoad_Tests_faults___closed__104_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__104);
v___x_1126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
lean_ctor_set(v___x_1126_, 1, v___x_1124_);
return v___x_1126_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__116(void){
_start:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v_y_1129_; 
v___x_1127_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__115, &lp_win_x2dload_WinLoad_Tests_faults___closed__115_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__115);
v___x_1128_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__101, &lp_win_x2dload_WinLoad_Tests_faults___closed__101_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__101);
v_y_1129_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_1129_, 0, v___x_1128_);
lean_ctor_set(v_y_1129_, 1, v___x_1127_);
return v_y_1129_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__117(void){
_start:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1130_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_1131_ = lean_unsigned_to_nat(452u);
v___x_1132_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1131_, v___x_1130_);
return v___x_1132_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__118(void){
_start:
{
lean_object* v___x_1133_; uint8_t v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1133_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__117, &lp_win_x2dload_WinLoad_Tests_faults___closed__117_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__117);
v___x_1134_ = 8;
v___x_1135_ = lean_box(v___x_1134_);
v___x_1136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1136_, 0, v___x_1135_);
lean_ctor_set(v___x_1136_, 1, v___x_1133_);
return v___x_1136_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__119(void){
_start:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1137_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_1138_ = lean_unsigned_to_nat(452u);
v___x_1139_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__27, &lp_win_x2dload_WinLoad_Tests_faults___closed__27_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__27);
v___x_1140_ = lean_unsigned_to_nat(412u);
v___x_1141_ = lp_win_x2dload_WinLoad_Tests_plantedBoth(v___x_1140_, v___x_1139_, v___x_1138_, v___x_1137_);
return v___x_1141_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__120(void){
_start:
{
lean_object* v___x_1142_; uint8_t v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1142_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__119, &lp_win_x2dload_WinLoad_Tests_faults___closed__119_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__119);
v___x_1143_ = 8;
v___x_1144_ = lean_box(v___x_1143_);
v___x_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1145_, 0, v___x_1144_);
lean_ctor_set(v___x_1145_, 1, v___x_1142_);
return v___x_1145_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__121(void){
_start:
{
lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1146_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__21, &lp_win_x2dload_WinLoad_Tests_pieces___closed__21_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__21);
v___x_1147_ = lean_unsigned_to_nat(444u);
v___x_1148_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1147_, v___x_1146_);
return v___x_1148_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__122(void){
_start:
{
lean_object* v___x_1149_; uint8_t v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; 
v___x_1149_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__121, &lp_win_x2dload_WinLoad_Tests_faults___closed__121_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__121);
v___x_1150_ = 7;
v___x_1151_ = lean_box(v___x_1150_);
v___x_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1152_, 0, v___x_1151_);
lean_ctor_set(v___x_1152_, 1, v___x_1149_);
return v___x_1152_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__123(void){
_start:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v___x_1153_ = lean_unsigned_to_nat(5000u);
v___x_1154_ = lean_unsigned_to_nat(4u);
v___x_1155_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1154_, v___x_1153_);
return v___x_1155_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__124(void){
_start:
{
lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; 
v___x_1156_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__123, &lp_win_x2dload_WinLoad_Tests_faults___closed__123_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__123);
v___x_1157_ = lean_unsigned_to_nat(400u);
v___x_1158_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1157_, v___x_1156_);
return v___x_1158_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__125(void){
_start:
{
lean_object* v___x_1159_; uint8_t v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1159_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__124, &lp_win_x2dload_WinLoad_Tests_faults___closed__124_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__124);
v___x_1160_ = 7;
v___x_1161_ = lean_box(v___x_1160_);
v___x_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1161_);
lean_ctor_set(v___x_1162_, 1, v___x_1159_);
return v___x_1162_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__126(void){
_start:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1163_ = lean_unsigned_to_nat(12288u);
v___x_1164_ = lean_unsigned_to_nat(4u);
v___x_1165_ = lp_win_x2dload_WinLoad_Tests_le(v___x_1164_, v___x_1163_);
return v___x_1165_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__127(void){
_start:
{
lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1166_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__126, &lp_win_x2dload_WinLoad_Tests_faults___closed__126_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__126);
v___x_1167_ = lean_unsigned_to_nat(444u);
v___x_1168_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1167_, v___x_1166_);
return v___x_1168_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__128(void){
_start:
{
lean_object* v___x_1169_; uint8_t v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; 
v___x_1169_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__127, &lp_win_x2dload_WinLoad_Tests_faults___closed__127_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__127);
v___x_1170_ = 7;
v___x_1171_ = lean_box(v___x_1170_);
v___x_1172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1172_, 0, v___x_1171_);
lean_ctor_set(v___x_1172_, 1, v___x_1169_);
return v___x_1172_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__129(void){
_start:
{
lean_object* v_y_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; 
v_y_1173_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__116, &lp_win_x2dload_WinLoad_Tests_faults___closed__116_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__116);
v___x_1174_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__128, &lp_win_x2dload_WinLoad_Tests_faults___closed__128_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__128);
v___x_1175_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1175_, 0, v___x_1174_);
lean_ctor_set(v___x_1175_, 1, v_y_1173_);
return v___x_1175_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__130(void){
_start:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1176_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__129, &lp_win_x2dload_WinLoad_Tests_faults___closed__129_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__129);
v___x_1177_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__125, &lp_win_x2dload_WinLoad_Tests_faults___closed__125_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__125);
v___x_1178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1178_, 0, v___x_1177_);
lean_ctor_set(v___x_1178_, 1, v___x_1176_);
return v___x_1178_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__131(void){
_start:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1179_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__130, &lp_win_x2dload_WinLoad_Tests_faults___closed__130_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__130);
v___x_1180_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__122, &lp_win_x2dload_WinLoad_Tests_faults___closed__122_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__122);
v___x_1181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1181_, 0, v___x_1180_);
lean_ctor_set(v___x_1181_, 1, v___x_1179_);
return v___x_1181_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__132(void){
_start:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1182_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__131, &lp_win_x2dload_WinLoad_Tests_faults___closed__131_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__131);
v___x_1183_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__120, &lp_win_x2dload_WinLoad_Tests_faults___closed__120_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__120);
v___x_1184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1183_);
lean_ctor_set(v___x_1184_, 1, v___x_1182_);
return v___x_1184_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__133(void){
_start:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v_y_1187_; 
v___x_1185_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__132, &lp_win_x2dload_WinLoad_Tests_faults___closed__132_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__132);
v___x_1186_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__118, &lp_win_x2dload_WinLoad_Tests_faults___closed__118_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__118);
v_y_1187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_y_1187_, 0, v___x_1186_);
lean_ctor_set(v_y_1187_, 1, v___x_1185_);
return v_y_1187_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__134(void){
_start:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1188_ = lp_win_x2dload_WinLoad_Tests_pieces;
v___x_1189_ = lean_unsigned_to_nat(16383u);
v___x_1190_ = lp_win_x2dload_WinLoad_fileOf(v___x_1189_, v___x_1188_);
return v___x_1190_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__135(void){
_start:
{
lean_object* v___x_1191_; uint8_t v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1191_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__134, &lp_win_x2dload_WinLoad_Tests_faults___closed__134_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__134);
v___x_1192_ = 6;
v___x_1193_ = lean_box(v___x_1192_);
v___x_1194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1194_, 0, v___x_1193_);
lean_ctor_set(v___x_1194_, 1, v___x_1191_);
return v___x_1194_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__136(void){
_start:
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1195_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__63, &lp_win_x2dload_WinLoad_Tests_pieces___closed__63_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__63);
v___x_1196_ = lean_unsigned_to_nat(492u);
v___x_1197_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1196_, v___x_1195_);
return v___x_1197_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__137(void){
_start:
{
lean_object* v___x_1198_; uint8_t v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1198_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__136, &lp_win_x2dload_WinLoad_Tests_faults___closed__136_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__136);
v___x_1199_ = 6;
v___x_1200_ = lean_box(v___x_1199_);
v___x_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1200_);
lean_ctor_set(v___x_1201_, 1, v___x_1198_);
return v___x_1201_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__138(void){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1202_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__27, &lp_win_x2dload_WinLoad_Tests_faults___closed__27_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__27);
v___x_1203_ = lean_unsigned_to_nat(408u);
v___x_1204_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1203_, v___x_1202_);
return v___x_1204_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__139(void){
_start:
{
lean_object* v___x_1205_; uint8_t v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1205_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__138, &lp_win_x2dload_WinLoad_Tests_faults___closed__138_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__138);
v___x_1206_ = 5;
v___x_1207_ = lean_box(v___x_1206_);
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
lean_ctor_set(v___x_1208_, 1, v___x_1205_);
return v___x_1208_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__140(void){
_start:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1209_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_1210_ = lean_unsigned_to_nat(448u);
v___x_1211_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1210_, v___x_1209_);
return v___x_1211_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__141(void){
_start:
{
lean_object* v___x_1212_; uint8_t v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1212_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__140, &lp_win_x2dload_WinLoad_Tests_faults___closed__140_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__140);
v___x_1213_ = 5;
v___x_1214_ = lean_box(v___x_1213_);
v___x_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
lean_ctor_set(v___x_1215_, 1, v___x_1212_);
return v___x_1215_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__142(void){
_start:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v___x_1216_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_pieces___closed__29, &lp_win_x2dload_WinLoad_Tests_pieces___closed__29_once, _init_lp_win_x2dload_WinLoad_Tests_pieces___closed__29);
v___x_1217_ = lean_unsigned_to_nat(440u);
v___x_1218_ = lp_win_x2dload_WinLoad_Tests_planted(v___x_1217_, v___x_1216_);
return v___x_1218_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__143(void){
_start:
{
lean_object* v___x_1219_; uint8_t v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1219_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__142, &lp_win_x2dload_WinLoad_Tests_faults___closed__142_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__142);
v___x_1220_ = 5;
v___x_1221_ = lean_box(v___x_1220_);
v___x_1222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1222_, 0, v___x_1221_);
lean_ctor_set(v___x_1222_, 1, v___x_1219_);
return v___x_1222_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__144(void){
_start:
{
lean_object* v_y_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v_y_1223_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__133, &lp_win_x2dload_WinLoad_Tests_faults___closed__133_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__133);
v___x_1224_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__143, &lp_win_x2dload_WinLoad_Tests_faults___closed__143_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__143);
v___x_1225_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1224_);
lean_ctor_set(v___x_1225_, 1, v_y_1223_);
return v___x_1225_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__145(void){
_start:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1226_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__144, &lp_win_x2dload_WinLoad_Tests_faults___closed__144_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__144);
v___x_1227_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__141, &lp_win_x2dload_WinLoad_Tests_faults___closed__141_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__141);
v___x_1228_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
lean_ctor_set(v___x_1228_, 1, v___x_1226_);
return v___x_1228_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__146(void){
_start:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1229_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__145, &lp_win_x2dload_WinLoad_Tests_faults___closed__145_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__145);
v___x_1230_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__139, &lp_win_x2dload_WinLoad_Tests_faults___closed__139_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__139);
v___x_1231_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1230_);
lean_ctor_set(v___x_1231_, 1, v___x_1229_);
return v___x_1231_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__147(void){
_start:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; 
v___x_1232_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__146, &lp_win_x2dload_WinLoad_Tests_faults___closed__146_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__146);
v___x_1233_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__137, &lp_win_x2dload_WinLoad_Tests_faults___closed__137_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__137);
v___x_1234_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1233_);
lean_ctor_set(v___x_1234_, 1, v___x_1232_);
return v___x_1234_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults___closed__148(void){
_start:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1235_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__147, &lp_win_x2dload_WinLoad_Tests_faults___closed__147_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__147);
v___x_1236_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__135, &lp_win_x2dload_WinLoad_Tests_faults___closed__135_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__135);
v___x_1237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1236_);
lean_ctor_set(v___x_1237_, 1, v___x_1235_);
return v___x_1237_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_Tests_faults(void){
_start:
{
lean_object* v___x_1238_; 
v___x_1238_ = lean_obj_once(&lp_win_x2dload_WinLoad_Tests_faults___closed__148, &lp_win_x2dload_WinLoad_Tests_faults___closed__148_once, _init_lp_win_x2dload_WinLoad_Tests_faults___closed__148);
return v___x_1238_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dload_WinLoad_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dload_WinLoad_Tests(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dload_WinLoad_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_win_x2dload_WinLoad_Tests_pieces = _init_lp_win_x2dload_WinLoad_Tests_pieces();
lean_mark_persistent(lp_win_x2dload_WinLoad_Tests_pieces);
lp_win_x2dload_WinLoad_Tests_sample = _init_lp_win_x2dload_WinLoad_Tests_sample();
lean_mark_persistent(lp_win_x2dload_WinLoad_Tests_sample);
lp_win_x2dload_WinLoad_Tests_sampleImage = _init_lp_win_x2dload_WinLoad_Tests_sampleImage();
lean_mark_persistent(lp_win_x2dload_WinLoad_Tests_sampleImage);
lp_win_x2dload_WinLoad_Tests_faults = _init_lp_win_x2dload_WinLoad_Tests_faults();
lean_mark_persistent(lp_win_x2dload_WinLoad_Tests_faults);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
