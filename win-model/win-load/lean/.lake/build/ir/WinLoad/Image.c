// Lean compiler output
// Module: WinLoad.Image
// Imports: public import Init public meta import Init public import WinLoad.Bytes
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
uint8_t l_instDecidableEqList___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSection_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSection_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSection___boxed(lean_object*, lean_object*);
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__0_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rva"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__3_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__3_value),((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__6_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "memory"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__11_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__12;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "offset"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__13 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__13_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__13_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__14 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__14_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "raw"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__15 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__15_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__15_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__16 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__16_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "flags"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__17 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__17_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__17_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__18 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__18_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__20 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__20_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__21;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__23 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__23_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__20_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__24 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__24_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSection_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_win_x2dload_WinLoad_instReprSection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_instReprSection_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_instReprSection___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection___closed__0_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_instReprSection = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSection___closed__0_value;
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_mayExecute(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_mayExecute___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_mayRead(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_mayRead___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_mayWrite(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_mayWrite___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionByte(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionByte___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSlot_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSlot_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSlot(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSlot___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__0 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__1 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__1_value;
static const lean_string_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__2 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__2_value;
static const lean_ctor_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__3 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__3_value;
static const lean_string_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__4 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__4_value;
static lean_once_cell_t lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__5;
static lean_once_cell_t lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6;
static const lean_ctor_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__7 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__7_value;
static const lean_ctor_object lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__4_value)}};
static const lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__8 = (const lean_object*)&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__8_value;
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dll"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__1_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "function"};
static const lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__3_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_win_x2dload_WinLoad_instReprSlot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_instReprSlot_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_instReprSlot___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSlot___closed__0_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_instReprSlot = (const lean_object*)&lp_win_x2dload_WinLoad_instReprSlot___closed__0_value;
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqImage_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqImage_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqImage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqImage___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1___redArg(lean_object*);
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "entry"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__2_value),((lean_object*)&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__3_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "size"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__5_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__6;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "stackReserve"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__7_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__8_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__9;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "stackCommit"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__11_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__12;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "sections"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__13 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__13_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__13_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__14 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__14_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "tableAt"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__15 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__15_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__15_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__16 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__16_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__17;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tableSize"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__18 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__18_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__18_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__19 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__19_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__20;
static const lean_string_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "slots"};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__21 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__21_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__21_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__22 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__22_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprImage_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_win_x2dload_WinLoad_instReprImage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_instReprImage_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_instReprImage___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage___closed__0_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_instReprImage = (const lean_object*)&lp_win_x2dload_WinLoad_instReprImage___closed__0_value;
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_within(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_within___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_inTable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inTable___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSection_decEq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v_rva_3_; lean_object* v_memory_4_; lean_object* v_offset_5_; lean_object* v_raw_6_; lean_object* v_flags_7_; lean_object* v_rva_8_; lean_object* v_memory_9_; lean_object* v_offset_10_; lean_object* v_raw_11_; lean_object* v_flags_12_; uint8_t v___x_13_; 
v_rva_3_ = lean_ctor_get(v_x_1_, 0);
v_memory_4_ = lean_ctor_get(v_x_1_, 1);
v_offset_5_ = lean_ctor_get(v_x_1_, 2);
v_raw_6_ = lean_ctor_get(v_x_1_, 3);
v_flags_7_ = lean_ctor_get(v_x_1_, 4);
v_rva_8_ = lean_ctor_get(v_x_2_, 0);
v_memory_9_ = lean_ctor_get(v_x_2_, 1);
v_offset_10_ = lean_ctor_get(v_x_2_, 2);
v_raw_11_ = lean_ctor_get(v_x_2_, 3);
v_flags_12_ = lean_ctor_get(v_x_2_, 4);
v___x_13_ = lean_nat_dec_eq(v_rva_3_, v_rva_8_);
if (v___x_13_ == 0)
{
return v___x_13_;
}
else
{
uint8_t v___x_14_; 
v___x_14_ = lean_nat_dec_eq(v_memory_4_, v_memory_9_);
if (v___x_14_ == 0)
{
return v___x_14_;
}
else
{
uint8_t v___x_15_; 
v___x_15_ = lean_nat_dec_eq(v_offset_5_, v_offset_10_);
if (v___x_15_ == 0)
{
return v___x_15_;
}
else
{
uint8_t v___x_16_; 
v___x_16_ = lean_nat_dec_eq(v_raw_6_, v_raw_11_);
if (v___x_16_ == 0)
{
return v___x_16_;
}
else
{
uint8_t v___x_17_; 
v___x_17_ = lean_nat_dec_eq(v_flags_7_, v_flags_12_);
return v___x_17_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSection_decEq___boxed(lean_object* v_x_18_, lean_object* v_x_19_){
_start:
{
uint8_t v_res_20_; lean_object* v_r_21_; 
v_res_20_ = lp_win_x2dload_WinLoad_instDecidableEqSection_decEq(v_x_18_, v_x_19_);
lean_dec_ref(v_x_19_);
lean_dec_ref(v_x_18_);
v_r_21_ = lean_box(v_res_20_);
return v_r_21_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSection(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
uint8_t v___x_24_; 
v___x_24_ = lp_win_x2dload_WinLoad_instDecidableEqSection_decEq(v_x_22_, v_x_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSection___boxed(lean_object* v_x_25_, lean_object* v_x_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = lp_win_x2dload_WinLoad_instDecidableEqSection(v_x_25_, v_x_26_);
lean_dec_ref(v_x_26_);
lean_dec_ref(v_x_25_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = lean_unsigned_to_nat(7u);
v___x_43_ = lean_nat_to_int(v___x_42_);
return v___x_43_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = lean_unsigned_to_nat(10u);
v___x_51_ = lean_nat_to_int(v___x_50_);
return v___x_51_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_61_ = lean_unsigned_to_nat(9u);
v___x_62_ = lean_nat_to_int(v___x_61_);
return v___x_62_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_64_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__0));
v___x_65_ = lean_string_length(v___x_64_);
return v___x_65_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__21, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__21_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__21);
v___x_67_ = lean_nat_to_int(v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___redArg(lean_object* v_x_72_){
_start:
{
lean_object* v_rva_73_; lean_object* v_memory_74_; lean_object* v_offset_75_; lean_object* v_raw_76_; lean_object* v_flags_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; uint8_t v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; 
v_rva_73_ = lean_ctor_get(v_x_72_, 0);
lean_inc(v_rva_73_);
v_memory_74_ = lean_ctor_get(v_x_72_, 1);
lean_inc(v_memory_74_);
v_offset_75_ = lean_ctor_get(v_x_72_, 2);
lean_inc(v_offset_75_);
v_raw_76_ = lean_ctor_get(v_x_72_, 3);
lean_inc(v_raw_76_);
v_flags_77_ = lean_ctor_get(v_x_72_, 4);
lean_inc(v_flags_77_);
lean_dec_ref(v_x_72_);
v___x_78_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5));
v___x_79_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__6));
v___x_80_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7);
v___x_81_ = l_Nat_reprFast(v_rva_73_);
v___x_82_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
v___x_83_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_80_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
v___x_84_ = 0;
v___x_85_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_85_, 0, v___x_83_);
lean_ctor_set_uint8(v___x_85_, sizeof(void*)*1, v___x_84_);
v___x_86_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_86_, 0, v___x_79_);
lean_ctor_set(v___x_86_, 1, v___x_85_);
v___x_87_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9));
v___x_88_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_86_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v___x_89_ = lean_box(1);
v___x_90_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_88_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_91_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__11));
v___x_92_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set(v___x_93_, 1, v___x_78_);
v___x_94_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__12, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__12_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__12);
v___x_95_ = l_Nat_reprFast(v_memory_74_);
v___x_96_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_96_, 0, v___x_95_);
v___x_97_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_94_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
v___x_98_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_98_, 0, v___x_97_);
lean_ctor_set_uint8(v___x_98_, sizeof(void*)*1, v___x_84_);
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_93_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
v___x_100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
lean_ctor_set(v___x_100_, 1, v___x_87_);
v___x_101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
lean_ctor_set(v___x_101_, 1, v___x_89_);
v___x_102_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__14));
v___x_103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_101_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
v___x_104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_104_, 0, v___x_103_);
lean_ctor_set(v___x_104_, 1, v___x_78_);
v___x_105_ = l_Nat_reprFast(v_offset_75_);
v___x_106_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
v___x_107_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_94_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_108_, 0, v___x_107_);
lean_ctor_set_uint8(v___x_108_, sizeof(void*)*1, v___x_84_);
v___x_109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_104_);
lean_ctor_set(v___x_109_, 1, v___x_108_);
v___x_110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
lean_ctor_set(v___x_110_, 1, v___x_87_);
v___x_111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_110_);
lean_ctor_set(v___x_111_, 1, v___x_89_);
v___x_112_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__16));
v___x_113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_111_);
lean_ctor_set(v___x_113_, 1, v___x_112_);
v___x_114_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v___x_78_);
v___x_115_ = l_Nat_reprFast(v_raw_76_);
v___x_116_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
v___x_117_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_117_, 0, v___x_80_);
lean_ctor_set(v___x_117_, 1, v___x_116_);
v___x_118_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_118_, 0, v___x_117_);
lean_ctor_set_uint8(v___x_118_, sizeof(void*)*1, v___x_84_);
v___x_119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_114_);
lean_ctor_set(v___x_119_, 1, v___x_118_);
v___x_120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
lean_ctor_set(v___x_120_, 1, v___x_87_);
v___x_121_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set(v___x_121_, 1, v___x_89_);
v___x_122_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__18));
v___x_123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_121_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
v___x_124_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_124_, 0, v___x_123_);
lean_ctor_set(v___x_124_, 1, v___x_78_);
v___x_125_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19);
v___x_126_ = l_Nat_reprFast(v_flags_77_);
v___x_127_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_127_, 0, v___x_126_);
v___x_128_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_125_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
v___x_129_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set_uint8(v___x_129_, sizeof(void*)*1, v___x_84_);
v___x_130_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_130_, 0, v___x_124_);
lean_ctor_set(v___x_130_, 1, v___x_129_);
v___x_131_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22);
v___x_132_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__23));
v___x_133_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_133_, 0, v___x_132_);
lean_ctor_set(v___x_133_, 1, v___x_130_);
v___x_134_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__24));
v___x_135_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_135_, 0, v___x_133_);
lean_ctor_set(v___x_135_, 1, v___x_134_);
v___x_136_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_131_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_137_, 0, v___x_136_);
lean_ctor_set_uint8(v___x_137_, sizeof(void*)*1, v___x_84_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSection_repr(lean_object* v_x_138_, lean_object* v_prec_139_){
_start:
{
lean_object* v___x_140_; 
v___x_140_ = lp_win_x2dload_WinLoad_instReprSection_repr___redArg(v_x_138_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSection_repr___boxed(lean_object* v_x_141_, lean_object* v_prec_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = lp_win_x2dload_WinLoad_instReprSection_repr(v_x_141_, v_prec_142_);
lean_dec(v_prec_142_);
return v_res_143_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_mayExecute(lean_object* v_s_146_){
_start:
{
lean_object* v_flags_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v_flags_147_ = lean_ctor_get(v_s_146_, 4);
v___x_148_ = lean_unsigned_to_nat(29u);
v___x_149_ = lean_nat_shiftr(v_flags_147_, v___x_148_);
v___x_150_ = lean_unsigned_to_nat(2u);
v___x_151_ = lean_nat_mod(v___x_149_, v___x_150_);
lean_dec(v___x_149_);
v___x_152_ = lean_unsigned_to_nat(1u);
v___x_153_ = lean_nat_dec_eq(v___x_151_, v___x_152_);
lean_dec(v___x_151_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_mayExecute___boxed(lean_object* v_s_154_){
_start:
{
uint8_t v_res_155_; lean_object* v_r_156_; 
v_res_155_ = lp_win_x2dload_WinLoad_mayExecute(v_s_154_);
lean_dec_ref(v_s_154_);
v_r_156_ = lean_box(v_res_155_);
return v_r_156_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_mayRead(lean_object* v_s_157_){
_start:
{
lean_object* v_flags_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v_flags_158_ = lean_ctor_get(v_s_157_, 4);
v___x_159_ = lean_unsigned_to_nat(30u);
v___x_160_ = lean_nat_shiftr(v_flags_158_, v___x_159_);
v___x_161_ = lean_unsigned_to_nat(2u);
v___x_162_ = lean_nat_mod(v___x_160_, v___x_161_);
lean_dec(v___x_160_);
v___x_163_ = lean_unsigned_to_nat(1u);
v___x_164_ = lean_nat_dec_eq(v___x_162_, v___x_163_);
lean_dec(v___x_162_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_mayRead___boxed(lean_object* v_s_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = lp_win_x2dload_WinLoad_mayRead(v_s_165_);
lean_dec_ref(v_s_165_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_mayWrite(lean_object* v_s_168_){
_start:
{
lean_object* v_flags_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v_flags_169_ = lean_ctor_get(v_s_168_, 4);
v___x_170_ = lean_unsigned_to_nat(31u);
v___x_171_ = lean_nat_shiftr(v_flags_169_, v___x_170_);
v___x_172_ = lean_unsigned_to_nat(2u);
v___x_173_ = lean_nat_mod(v___x_171_, v___x_172_);
lean_dec(v___x_171_);
v___x_174_ = lean_unsigned_to_nat(1u);
v___x_175_ = lean_nat_dec_eq(v___x_173_, v___x_174_);
lean_dec(v___x_173_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_mayWrite___boxed(lean_object* v_s_176_){
_start:
{
uint8_t v_res_177_; lean_object* v_r_178_; 
v_res_177_ = lp_win_x2dload_WinLoad_mayWrite(v_s_176_);
lean_dec_ref(v_s_176_);
v_r_178_ = lean_box(v_res_177_);
return v_r_178_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionByte(lean_object* v_file_179_, lean_object* v_s_180_, lean_object* v_o_181_){
_start:
{
lean_object* v_offset_182_; lean_object* v_raw_183_; uint8_t v___x_184_; 
v_offset_182_ = lean_ctor_get(v_s_180_, 2);
v_raw_183_ = lean_ctor_get(v_s_180_, 3);
v___x_184_ = lean_nat_dec_lt(v_o_181_, v_raw_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; 
lean_dec_ref(v_file_179_);
v___x_185_ = lean_unsigned_to_nat(0u);
return v___x_185_;
}
else
{
lean_object* v_byte_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v_byte_186_ = lean_ctor_get(v_file_179_, 1);
lean_inc_ref(v_byte_186_);
lean_dec_ref(v_file_179_);
v___x_187_ = lean_nat_add(v_offset_182_, v_o_181_);
v___x_188_ = lean_apply_1(v_byte_186_, v___x_187_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionByte___boxed(lean_object* v_file_189_, lean_object* v_s_190_, lean_object* v_o_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = lp_win_x2dload_WinLoad_sectionByte(v_file_189_, v_s_190_, v_o_191_);
lean_dec(v_o_191_);
lean_dec_ref(v_s_190_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionAt(lean_object* v_x_193_, lean_object* v_x_194_){
_start:
{
if (lean_obj_tag(v_x_193_) == 0)
{
lean_object* v___x_195_; 
v___x_195_ = lean_box(0);
return v___x_195_;
}
else
{
lean_object* v_head_196_; lean_object* v_tail_197_; lean_object* v_rva_198_; lean_object* v_memory_199_; uint8_t v___x_200_; 
v_head_196_ = lean_ctor_get(v_x_193_, 0);
v_tail_197_ = lean_ctor_get(v_x_193_, 1);
v_rva_198_ = lean_ctor_get(v_head_196_, 0);
v_memory_199_ = lean_ctor_get(v_head_196_, 1);
v___x_200_ = lean_nat_dec_le(v_rva_198_, v_x_194_);
if (v___x_200_ == 0)
{
v_x_193_ = v_tail_197_;
goto _start;
}
else
{
lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_202_ = lean_nat_add(v_rva_198_, v_memory_199_);
v___x_203_ = lean_nat_dec_lt(v_x_194_, v___x_202_);
lean_dec(v___x_202_);
if (v___x_203_ == 0)
{
v_x_193_ = v_tail_197_;
goto _start;
}
else
{
lean_object* v___x_205_; 
lean_inc(v_head_196_);
v___x_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_205_, 0, v_head_196_);
return v___x_205_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_sectionAt___boxed(lean_object* v_x_206_, lean_object* v_x_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = lp_win_x2dload_WinLoad_sectionAt(v_x_206_, v_x_207_);
lean_dec(v_x_207_);
lean_dec(v_x_206_);
return v_res_208_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSlot_decEq(lean_object* v_x_209_, lean_object* v_x_210_){
_start:
{
lean_object* v_rva_211_; lean_object* v_dll_212_; lean_object* v_function_213_; lean_object* v_rva_214_; lean_object* v_dll_215_; lean_object* v_function_216_; uint8_t v___x_217_; 
v_rva_211_ = lean_ctor_get(v_x_209_, 0);
lean_inc(v_rva_211_);
v_dll_212_ = lean_ctor_get(v_x_209_, 1);
lean_inc(v_dll_212_);
v_function_213_ = lean_ctor_get(v_x_209_, 2);
lean_inc(v_function_213_);
lean_dec_ref(v_x_209_);
v_rva_214_ = lean_ctor_get(v_x_210_, 0);
lean_inc(v_rva_214_);
v_dll_215_ = lean_ctor_get(v_x_210_, 1);
lean_inc(v_dll_215_);
v_function_216_ = lean_ctor_get(v_x_210_, 2);
lean_inc(v_function_216_);
lean_dec_ref(v_x_210_);
v___x_217_ = lean_nat_dec_eq(v_rva_211_, v_rva_214_);
lean_dec(v_rva_214_);
lean_dec(v_rva_211_);
if (v___x_217_ == 0)
{
lean_dec(v_function_216_);
lean_dec(v_dll_215_);
lean_dec(v_function_213_);
lean_dec(v_dll_212_);
return v___x_217_;
}
else
{
lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_218_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
lean_inc_ref(v___x_218_);
v___x_219_ = l_instDecidableEqList___redArg(v___x_218_, v_dll_212_, v_dll_215_);
if (v___x_219_ == 0)
{
lean_dec_ref(v___x_218_);
lean_dec(v_function_216_);
lean_dec(v_function_213_);
return v___x_219_;
}
else
{
uint8_t v___x_220_; 
v___x_220_ = l_instDecidableEqList___redArg(v___x_218_, v_function_213_, v_function_216_);
return v___x_220_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSlot_decEq___boxed(lean_object* v_x_221_, lean_object* v_x_222_){
_start:
{
uint8_t v_res_223_; lean_object* v_r_224_; 
v_res_223_ = lp_win_x2dload_WinLoad_instDecidableEqSlot_decEq(v_x_221_, v_x_222_);
v_r_224_ = lean_box(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqSlot(lean_object* v_x_225_, lean_object* v_x_226_){
_start:
{
uint8_t v___x_227_; 
v___x_227_ = lp_win_x2dload_WinLoad_instDecidableEqSlot_decEq(v_x_225_, v_x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqSlot___boxed(lean_object* v_x_228_, lean_object* v_x_229_){
_start:
{
uint8_t v_res_230_; lean_object* v_r_231_; 
v_res_230_ = lp_win_x2dload_WinLoad_instDecidableEqSlot(v_x_228_, v_x_229_);
v_r_231_ = lean_box(v_res_230_);
return v_r_231_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0___lam__0(lean_object* v___y_232_){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_233_ = l_Nat_reprFast(v___y_232_);
v___x_234_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_234_, 0, v___x_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_235_, lean_object* v_x_236_, lean_object* v_x_237_){
_start:
{
if (lean_obj_tag(v_x_237_) == 0)
{
lean_dec(v_x_235_);
return v_x_236_;
}
else
{
lean_object* v_head_238_; lean_object* v_tail_239_; lean_object* v___x_241_; uint8_t v_isShared_242_; uint8_t v_isSharedCheck_250_; 
v_head_238_ = lean_ctor_get(v_x_237_, 0);
v_tail_239_ = lean_ctor_get(v_x_237_, 1);
v_isSharedCheck_250_ = !lean_is_exclusive(v_x_237_);
if (v_isSharedCheck_250_ == 0)
{
v___x_241_ = v_x_237_;
v_isShared_242_ = v_isSharedCheck_250_;
goto v_resetjp_240_;
}
else
{
lean_inc(v_tail_239_);
lean_inc(v_head_238_);
lean_dec(v_x_237_);
v___x_241_ = lean_box(0);
v_isShared_242_ = v_isSharedCheck_250_;
goto v_resetjp_240_;
}
v_resetjp_240_:
{
lean_object* v___x_244_; 
lean_inc(v_x_235_);
if (v_isShared_242_ == 0)
{
lean_ctor_set_tag(v___x_241_, 5);
lean_ctor_set(v___x_241_, 1, v_x_235_);
lean_ctor_set(v___x_241_, 0, v_x_236_);
v___x_244_ = v___x_241_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v_x_236_);
lean_ctor_set(v_reuseFailAlloc_249_, 1, v_x_235_);
v___x_244_ = v_reuseFailAlloc_249_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_245_ = l_Nat_reprFast(v_head_238_);
v___x_246_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_246_, 0, v___x_245_);
v___x_247_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_244_);
lean_ctor_set(v___x_247_, 1, v___x_246_);
v_x_236_ = v___x_247_;
v_x_237_ = v_tail_239_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0_spec__1(lean_object* v_x_251_, lean_object* v_x_252_, lean_object* v_x_253_){
_start:
{
if (lean_obj_tag(v_x_253_) == 0)
{
lean_dec(v_x_251_);
return v_x_252_;
}
else
{
lean_object* v_head_254_; lean_object* v_tail_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_266_; 
v_head_254_ = lean_ctor_get(v_x_253_, 0);
v_tail_255_ = lean_ctor_get(v_x_253_, 1);
v_isSharedCheck_266_ = !lean_is_exclusive(v_x_253_);
if (v_isSharedCheck_266_ == 0)
{
v___x_257_ = v_x_253_;
v_isShared_258_ = v_isSharedCheck_266_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_tail_255_);
lean_inc(v_head_254_);
lean_dec(v_x_253_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_266_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___x_260_; 
lean_inc(v_x_251_);
if (v_isShared_258_ == 0)
{
lean_ctor_set_tag(v___x_257_, 5);
lean_ctor_set(v___x_257_, 1, v_x_251_);
lean_ctor_set(v___x_257_, 0, v_x_252_);
v___x_260_ = v___x_257_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_x_252_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_x_251_);
v___x_260_ = v_reuseFailAlloc_265_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_261_ = l_Nat_reprFast(v_head_254_);
v___x_262_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
v___x_263_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_260_);
lean_ctor_set(v___x_263_, 1, v___x_262_);
v___x_264_ = lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0_spec__1_spec__2(v_x_251_, v___x_263_, v_tail_255_);
return v___x_264_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0(lean_object* v_x_267_, lean_object* v_x_268_){
_start:
{
if (lean_obj_tag(v_x_267_) == 0)
{
lean_object* v___x_269_; 
lean_dec(v_x_268_);
v___x_269_ = lean_box(0);
return v___x_269_;
}
else
{
lean_object* v_tail_270_; 
v_tail_270_ = lean_ctor_get(v_x_267_, 1);
if (lean_obj_tag(v_tail_270_) == 0)
{
lean_object* v_head_271_; lean_object* v___x_272_; 
lean_dec(v_x_268_);
v_head_271_ = lean_ctor_get(v_x_267_, 0);
lean_inc(v_head_271_);
lean_dec_ref_known(v_x_267_, 2);
v___x_272_ = lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0___lam__0(v_head_271_);
return v___x_272_;
}
else
{
lean_object* v_head_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
lean_inc(v_tail_270_);
v_head_273_ = lean_ctor_get(v_x_267_, 0);
lean_inc(v_head_273_);
lean_dec_ref_known(v_x_267_, 2);
v___x_274_ = lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0___lam__0(v_head_273_);
v___x_275_ = lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0_spec__1(v_x_268_, v___x_274_, v_tail_270_);
return v___x_275_;
}
}
}
}
static lean_object* _init_lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_284_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__2));
v___x_285_ = lean_string_length(v___x_284_);
return v___x_285_;
}
}
static lean_object* _init_lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = lean_obj_once(&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__5, &lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__5_once, _init_lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__5);
v___x_287_ = lean_nat_to_int(v___x_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg(lean_object* v_a_292_){
_start:
{
if (lean_obj_tag(v_a_292_) == 0)
{
lean_object* v___x_293_; 
v___x_293_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__1));
return v___x_293_;
}
else
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_294_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__3));
v___x_295_ = lp_win_x2dload_Std_Format_joinSep___at___00List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0_spec__0(v_a_292_, v___x_294_);
v___x_296_ = lean_obj_once(&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6, &lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6_once, _init_lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6);
v___x_297_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__7));
v___x_298_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_297_);
lean_ctor_set(v___x_298_, 1, v___x_295_);
v___x_299_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__8));
v___x_300_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_298_);
lean_ctor_set(v___x_300_, 1, v___x_299_);
v___x_301_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_296_);
lean_ctor_set(v___x_301_, 1, v___x_300_);
v___x_302_ = l_Std_Format_fill(v___x_301_);
return v___x_302_;
}
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_unsigned_to_nat(12u);
v___x_310_ = lean_nat_to_int(v___x_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(lean_object* v_x_311_){
_start:
{
lean_object* v_rva_312_; lean_object* v_dll_313_; lean_object* v_function_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v_rva_312_ = lean_ctor_get(v_x_311_, 0);
lean_inc(v_rva_312_);
v_dll_313_ = lean_ctor_get(v_x_311_, 1);
lean_inc(v_dll_313_);
v_function_314_ = lean_ctor_get(v_x_311_, 2);
lean_inc(v_function_314_);
lean_dec_ref(v_x_311_);
v___x_315_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5));
v___x_316_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__6));
v___x_317_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__7);
v___x_318_ = l_Nat_reprFast(v_rva_312_);
v___x_319_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_319_, 0, v___x_318_);
v___x_320_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_317_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
v___x_321_ = 0;
v___x_322_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_322_, 0, v___x_320_);
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*1, v___x_321_);
v___x_323_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_316_);
lean_ctor_set(v___x_323_, 1, v___x_322_);
v___x_324_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9));
v___x_325_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_325_, 0, v___x_323_);
lean_ctor_set(v___x_325_, 1, v___x_324_);
v___x_326_ = lean_box(1);
v___x_327_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_327_, 0, v___x_325_);
lean_ctor_set(v___x_327_, 1, v___x_326_);
v___x_328_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__1));
v___x_329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_327_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
v___x_330_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
lean_ctor_set(v___x_330_, 1, v___x_315_);
v___x_331_ = lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg(v_dll_313_);
v___x_332_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_332_, 0, v___x_317_);
lean_ctor_set(v___x_332_, 1, v___x_331_);
v___x_333_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set_uint8(v___x_333_, sizeof(void*)*1, v___x_321_);
v___x_334_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_334_, 0, v___x_330_);
lean_ctor_set(v___x_334_, 1, v___x_333_);
v___x_335_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
lean_ctor_set(v___x_335_, 1, v___x_324_);
v___x_336_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___x_326_);
v___x_337_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__3));
v___x_338_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_336_);
lean_ctor_set(v___x_338_, 1, v___x_337_);
v___x_339_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_339_, 0, v___x_338_);
lean_ctor_set(v___x_339_, 1, v___x_315_);
v___x_340_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4, &lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4_once, _init_lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4);
v___x_341_ = lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg(v_function_314_);
v___x_342_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_340_);
lean_ctor_set(v___x_342_, 1, v___x_341_);
v___x_343_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_343_, 0, v___x_342_);
lean_ctor_set_uint8(v___x_343_, sizeof(void*)*1, v___x_321_);
v___x_344_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_339_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
v___x_345_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22);
v___x_346_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__23));
v___x_347_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_346_);
lean_ctor_set(v___x_347_, 1, v___x_344_);
v___x_348_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__24));
v___x_349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_347_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
v___x_350_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_350_, 0, v___x_345_);
lean_ctor_set(v___x_350_, 1, v___x_349_);
v___x_351_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_351_, 0, v___x_350_);
lean_ctor_set_uint8(v___x_351_, sizeof(void*)*1, v___x_321_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr(lean_object* v_x_352_, lean_object* v_prec_353_){
_start:
{
lean_object* v___x_354_; 
v___x_354_ = lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(v_x_352_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprSlot_repr___boxed(lean_object* v_x_355_, lean_object* v_prec_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = lp_win_x2dload_WinLoad_instReprSlot_repr(v_x_355_, v_prec_356_);
lean_dec(v_prec_356_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0(lean_object* v_a_358_, lean_object* v_n_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg(v_a_358_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___boxed(lean_object* v_a_361_, lean_object* v_n_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0(v_a_361_, v_n_362_);
lean_dec(v_n_362_);
return v_res_363_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqImage_decEq(lean_object* v_x_366_, lean_object* v_x_367_){
_start:
{
lean_object* v_entry_368_; lean_object* v_size_369_; lean_object* v_stackReserve_370_; lean_object* v_stackCommit_371_; lean_object* v_sections_372_; lean_object* v_tableAt_373_; lean_object* v_tableSize_374_; lean_object* v_slots_375_; lean_object* v_entry_376_; lean_object* v_size_377_; lean_object* v_stackReserve_378_; lean_object* v_stackCommit_379_; lean_object* v_sections_380_; lean_object* v_tableAt_381_; lean_object* v_tableSize_382_; lean_object* v_slots_383_; uint8_t v___x_384_; 
v_entry_368_ = lean_ctor_get(v_x_366_, 0);
lean_inc(v_entry_368_);
v_size_369_ = lean_ctor_get(v_x_366_, 1);
lean_inc(v_size_369_);
v_stackReserve_370_ = lean_ctor_get(v_x_366_, 2);
lean_inc(v_stackReserve_370_);
v_stackCommit_371_ = lean_ctor_get(v_x_366_, 3);
lean_inc(v_stackCommit_371_);
v_sections_372_ = lean_ctor_get(v_x_366_, 4);
lean_inc(v_sections_372_);
v_tableAt_373_ = lean_ctor_get(v_x_366_, 5);
lean_inc(v_tableAt_373_);
v_tableSize_374_ = lean_ctor_get(v_x_366_, 6);
lean_inc(v_tableSize_374_);
v_slots_375_ = lean_ctor_get(v_x_366_, 7);
lean_inc(v_slots_375_);
lean_dec_ref(v_x_366_);
v_entry_376_ = lean_ctor_get(v_x_367_, 0);
lean_inc(v_entry_376_);
v_size_377_ = lean_ctor_get(v_x_367_, 1);
lean_inc(v_size_377_);
v_stackReserve_378_ = lean_ctor_get(v_x_367_, 2);
lean_inc(v_stackReserve_378_);
v_stackCommit_379_ = lean_ctor_get(v_x_367_, 3);
lean_inc(v_stackCommit_379_);
v_sections_380_ = lean_ctor_get(v_x_367_, 4);
lean_inc(v_sections_380_);
v_tableAt_381_ = lean_ctor_get(v_x_367_, 5);
lean_inc(v_tableAt_381_);
v_tableSize_382_ = lean_ctor_get(v_x_367_, 6);
lean_inc(v_tableSize_382_);
v_slots_383_ = lean_ctor_get(v_x_367_, 7);
lean_inc(v_slots_383_);
lean_dec_ref(v_x_367_);
v___x_384_ = lean_nat_dec_eq(v_entry_368_, v_entry_376_);
lean_dec(v_entry_376_);
lean_dec(v_entry_368_);
if (v___x_384_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_tableSize_382_);
lean_dec(v_tableAt_381_);
lean_dec(v_sections_380_);
lean_dec(v_stackCommit_379_);
lean_dec(v_stackReserve_378_);
lean_dec(v_size_377_);
lean_dec(v_slots_375_);
lean_dec(v_tableSize_374_);
lean_dec(v_tableAt_373_);
lean_dec(v_sections_372_);
lean_dec(v_stackCommit_371_);
lean_dec(v_stackReserve_370_);
lean_dec(v_size_369_);
return v___x_384_;
}
else
{
uint8_t v___x_385_; 
v___x_385_ = lean_nat_dec_eq(v_size_369_, v_size_377_);
lean_dec(v_size_377_);
lean_dec(v_size_369_);
if (v___x_385_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_tableSize_382_);
lean_dec(v_tableAt_381_);
lean_dec(v_sections_380_);
lean_dec(v_stackCommit_379_);
lean_dec(v_stackReserve_378_);
lean_dec(v_slots_375_);
lean_dec(v_tableSize_374_);
lean_dec(v_tableAt_373_);
lean_dec(v_sections_372_);
lean_dec(v_stackCommit_371_);
lean_dec(v_stackReserve_370_);
return v___x_385_;
}
else
{
uint8_t v___x_386_; 
v___x_386_ = lean_nat_dec_eq(v_stackReserve_370_, v_stackReserve_378_);
lean_dec(v_stackReserve_378_);
lean_dec(v_stackReserve_370_);
if (v___x_386_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_tableSize_382_);
lean_dec(v_tableAt_381_);
lean_dec(v_sections_380_);
lean_dec(v_stackCommit_379_);
lean_dec(v_slots_375_);
lean_dec(v_tableSize_374_);
lean_dec(v_tableAt_373_);
lean_dec(v_sections_372_);
lean_dec(v_stackCommit_371_);
return v___x_386_;
}
else
{
uint8_t v___x_387_; 
v___x_387_ = lean_nat_dec_eq(v_stackCommit_371_, v_stackCommit_379_);
lean_dec(v_stackCommit_379_);
lean_dec(v_stackCommit_371_);
if (v___x_387_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_tableSize_382_);
lean_dec(v_tableAt_381_);
lean_dec(v_sections_380_);
lean_dec(v_slots_375_);
lean_dec(v_tableSize_374_);
lean_dec(v_tableAt_373_);
lean_dec(v_sections_372_);
return v___x_387_;
}
else
{
lean_object* v___x_388_; uint8_t v___x_389_; 
v___x_388_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_instDecidableEqSection___boxed), 2, 0);
v___x_389_ = l_instDecidableEqList___redArg(v___x_388_, v_sections_372_, v_sections_380_);
if (v___x_389_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_tableSize_382_);
lean_dec(v_tableAt_381_);
lean_dec(v_slots_375_);
lean_dec(v_tableSize_374_);
lean_dec(v_tableAt_373_);
return v___x_389_;
}
else
{
uint8_t v___x_390_; 
v___x_390_ = lean_nat_dec_eq(v_tableAt_373_, v_tableAt_381_);
lean_dec(v_tableAt_381_);
lean_dec(v_tableAt_373_);
if (v___x_390_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_tableSize_382_);
lean_dec(v_slots_375_);
lean_dec(v_tableSize_374_);
return v___x_390_;
}
else
{
uint8_t v___x_391_; 
v___x_391_ = lean_nat_dec_eq(v_tableSize_374_, v_tableSize_382_);
lean_dec(v_tableSize_382_);
lean_dec(v_tableSize_374_);
if (v___x_391_ == 0)
{
lean_dec(v_slots_383_);
lean_dec(v_slots_375_);
return v___x_391_;
}
else
{
lean_object* v___x_392_; uint8_t v___x_393_; 
v___x_392_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_instDecidableEqSlot___boxed), 2, 0);
v___x_393_ = l_instDecidableEqList___redArg(v___x_392_, v_slots_375_, v_slots_383_);
return v___x_393_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqImage_decEq___boxed(lean_object* v_x_394_, lean_object* v_x_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = lp_win_x2dload_WinLoad_instDecidableEqImage_decEq(v_x_394_, v_x_395_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqImage(lean_object* v_x_398_, lean_object* v_x_399_){
_start:
{
uint8_t v___x_400_; 
v___x_400_ = lp_win_x2dload_WinLoad_instDecidableEqImage_decEq(v_x_398_, v_x_399_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqImage___boxed(lean_object* v_x_401_, lean_object* v_x_402_){
_start:
{
uint8_t v_res_403_; lean_object* v_r_404_; 
v_res_403_ = lp_win_x2dload_WinLoad_instDecidableEqImage(v_x_401_, v_x_402_);
v_r_404_ = lean_box(v_res_403_);
return v_r_404_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_405_, lean_object* v_x_406_, lean_object* v_x_407_){
_start:
{
if (lean_obj_tag(v_x_407_) == 0)
{
lean_dec(v_x_405_);
return v_x_406_;
}
else
{
lean_object* v_head_408_; lean_object* v_tail_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_419_; 
v_head_408_ = lean_ctor_get(v_x_407_, 0);
v_tail_409_ = lean_ctor_get(v_x_407_, 1);
v_isSharedCheck_419_ = !lean_is_exclusive(v_x_407_);
if (v_isSharedCheck_419_ == 0)
{
v___x_411_ = v_x_407_;
v_isShared_412_ = v_isSharedCheck_419_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_tail_409_);
lean_inc(v_head_408_);
lean_dec(v_x_407_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_419_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_414_; 
lean_inc(v_x_405_);
if (v_isShared_412_ == 0)
{
lean_ctor_set_tag(v___x_411_, 5);
lean_ctor_set(v___x_411_, 1, v_x_405_);
lean_ctor_set(v___x_411_, 0, v_x_406_);
v___x_414_ = v___x_411_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_x_406_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v_x_405_);
v___x_414_ = v_reuseFailAlloc_418_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = lp_win_x2dload_WinLoad_instReprSection_repr___redArg(v_head_408_);
v___x_416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_414_);
lean_ctor_set(v___x_416_, 1, v___x_415_);
v_x_406_ = v___x_416_;
v_x_407_ = v_tail_409_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0_spec__1(lean_object* v_x_420_, lean_object* v_x_421_, lean_object* v_x_422_){
_start:
{
if (lean_obj_tag(v_x_422_) == 0)
{
lean_dec(v_x_420_);
return v_x_421_;
}
else
{
lean_object* v_head_423_; lean_object* v_tail_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_434_; 
v_head_423_ = lean_ctor_get(v_x_422_, 0);
v_tail_424_ = lean_ctor_get(v_x_422_, 1);
v_isSharedCheck_434_ = !lean_is_exclusive(v_x_422_);
if (v_isSharedCheck_434_ == 0)
{
v___x_426_ = v_x_422_;
v_isShared_427_ = v_isSharedCheck_434_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_tail_424_);
lean_inc(v_head_423_);
lean_dec(v_x_422_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_434_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_429_; 
lean_inc(v_x_420_);
if (v_isShared_427_ == 0)
{
lean_ctor_set_tag(v___x_426_, 5);
lean_ctor_set(v___x_426_, 1, v_x_420_);
lean_ctor_set(v___x_426_, 0, v_x_421_);
v___x_429_ = v___x_426_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_x_421_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_x_420_);
v___x_429_ = v_reuseFailAlloc_433_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_430_ = lp_win_x2dload_WinLoad_instReprSection_repr___redArg(v_head_423_);
v___x_431_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_429_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0_spec__1_spec__3(v_x_420_, v___x_431_, v_tail_424_);
return v___x_432_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0(lean_object* v_x_435_, lean_object* v_x_436_){
_start:
{
if (lean_obj_tag(v_x_435_) == 0)
{
lean_object* v___x_437_; 
lean_dec(v_x_436_);
v___x_437_ = lean_box(0);
return v___x_437_;
}
else
{
lean_object* v_tail_438_; 
v_tail_438_ = lean_ctor_get(v_x_435_, 1);
if (lean_obj_tag(v_tail_438_) == 0)
{
lean_object* v_head_439_; lean_object* v___x_440_; 
lean_dec(v_x_436_);
v_head_439_ = lean_ctor_get(v_x_435_, 0);
lean_inc(v_head_439_);
lean_dec_ref_known(v_x_435_, 2);
v___x_440_ = lp_win_x2dload_WinLoad_instReprSection_repr___redArg(v_head_439_);
return v___x_440_;
}
else
{
lean_object* v_head_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
lean_inc(v_tail_438_);
v_head_441_ = lean_ctor_get(v_x_435_, 0);
lean_inc(v_head_441_);
lean_dec_ref_known(v_x_435_, 2);
v___x_442_ = lp_win_x2dload_WinLoad_instReprSection_repr___redArg(v_head_441_);
v___x_443_ = lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0_spec__1(v_x_436_, v___x_442_, v_tail_438_);
return v___x_443_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0___redArg(lean_object* v_a_444_){
_start:
{
if (lean_obj_tag(v_a_444_) == 0)
{
lean_object* v___x_445_; 
v___x_445_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__1));
return v___x_445_;
}
else
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; uint8_t v___x_454_; lean_object* v___x_455_; 
v___x_446_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__3));
v___x_447_ = lp_win_x2dload_Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__0_spec__0(v_a_444_, v___x_446_);
v___x_448_ = lean_obj_once(&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6, &lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6_once, _init_lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6);
v___x_449_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__7));
v___x_450_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_450_, 0, v___x_449_);
lean_ctor_set(v___x_450_, 1, v___x_447_);
v___x_451_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__8));
v___x_452_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_452_, 0, v___x_450_);
lean_ctor_set(v___x_452_, 1, v___x_451_);
v___x_453_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_448_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
v___x_454_ = 0;
v___x_455_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_455_, 0, v___x_453_);
lean_ctor_set_uint8(v___x_455_, sizeof(void*)*1, v___x_454_);
return v___x_455_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_456_, lean_object* v_x_457_, lean_object* v_x_458_){
_start:
{
if (lean_obj_tag(v_x_458_) == 0)
{
lean_dec(v_x_456_);
return v_x_457_;
}
else
{
lean_object* v_head_459_; lean_object* v_tail_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_470_; 
v_head_459_ = lean_ctor_get(v_x_458_, 0);
v_tail_460_ = lean_ctor_get(v_x_458_, 1);
v_isSharedCheck_470_ = !lean_is_exclusive(v_x_458_);
if (v_isSharedCheck_470_ == 0)
{
v___x_462_ = v_x_458_;
v_isShared_463_ = v_isSharedCheck_470_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_tail_460_);
lean_inc(v_head_459_);
lean_dec(v_x_458_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_470_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
lean_inc(v_x_456_);
if (v_isShared_463_ == 0)
{
lean_ctor_set_tag(v___x_462_, 5);
lean_ctor_set(v___x_462_, 1, v_x_456_);
lean_ctor_set(v___x_462_, 0, v_x_457_);
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_x_457_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_x_456_);
v___x_465_ = v_reuseFailAlloc_469_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
lean_object* v___x_466_; lean_object* v___x_467_; 
v___x_466_ = lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(v_head_459_);
v___x_467_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_467_, 0, v___x_465_);
lean_ctor_set(v___x_467_, 1, v___x_466_);
v_x_457_ = v___x_467_;
v_x_458_ = v_tail_460_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2_spec__4(lean_object* v_x_471_, lean_object* v_x_472_, lean_object* v_x_473_){
_start:
{
if (lean_obj_tag(v_x_473_) == 0)
{
lean_dec(v_x_471_);
return v_x_472_;
}
else
{
lean_object* v_head_474_; lean_object* v_tail_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_485_; 
v_head_474_ = lean_ctor_get(v_x_473_, 0);
v_tail_475_ = lean_ctor_get(v_x_473_, 1);
v_isSharedCheck_485_ = !lean_is_exclusive(v_x_473_);
if (v_isSharedCheck_485_ == 0)
{
v___x_477_ = v_x_473_;
v_isShared_478_ = v_isSharedCheck_485_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_tail_475_);
lean_inc(v_head_474_);
lean_dec(v_x_473_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_485_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_480_; 
lean_inc(v_x_471_);
if (v_isShared_478_ == 0)
{
lean_ctor_set_tag(v___x_477_, 5);
lean_ctor_set(v___x_477_, 1, v_x_471_);
lean_ctor_set(v___x_477_, 0, v_x_472_);
v___x_480_ = v___x_477_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v_x_472_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_x_471_);
v___x_480_ = v_reuseFailAlloc_484_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_481_ = lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(v_head_474_);
v___x_482_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_482_, 0, v___x_480_);
lean_ctor_set(v___x_482_, 1, v___x_481_);
v___x_483_ = lp_win_x2dload_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2_spec__4_spec__6(v_x_471_, v___x_482_, v_tail_475_);
return v___x_483_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2(lean_object* v_x_486_, lean_object* v_x_487_){
_start:
{
if (lean_obj_tag(v_x_486_) == 0)
{
lean_object* v___x_488_; 
lean_dec(v_x_487_);
v___x_488_ = lean_box(0);
return v___x_488_;
}
else
{
lean_object* v_tail_489_; 
v_tail_489_ = lean_ctor_get(v_x_486_, 1);
if (lean_obj_tag(v_tail_489_) == 0)
{
lean_object* v_head_490_; lean_object* v___x_491_; 
lean_dec(v_x_487_);
v_head_490_ = lean_ctor_get(v_x_486_, 0);
lean_inc(v_head_490_);
lean_dec_ref_known(v_x_486_, 2);
v___x_491_ = lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(v_head_490_);
return v___x_491_;
}
else
{
lean_object* v_head_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
lean_inc(v_tail_489_);
v_head_492_ = lean_ctor_get(v_x_486_, 0);
lean_inc(v_head_492_);
lean_dec_ref_known(v_x_486_, 2);
v___x_493_ = lp_win_x2dload_WinLoad_instReprSlot_repr___redArg(v_head_492_);
v___x_494_ = lp_win_x2dload_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2_spec__4(v_x_487_, v___x_493_, v_tail_489_);
return v___x_494_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1___redArg(lean_object* v_a_495_){
_start:
{
if (lean_obj_tag(v_a_495_) == 0)
{
lean_object* v___x_496_; 
v___x_496_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__1));
return v___x_496_;
}
else
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; lean_object* v___x_506_; 
v___x_497_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__3));
v___x_498_ = lp_win_x2dload_Std_Format_joinSep___at___00List_repr___at___00WinLoad_instReprImage_repr_spec__1_spec__2(v_a_495_, v___x_497_);
v___x_499_ = lean_obj_once(&lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6, &lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6_once, _init_lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__6);
v___x_500_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__7));
v___x_501_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_501_, 0, v___x_500_);
lean_ctor_set(v___x_501_, 1, v___x_498_);
v___x_502_ = ((lean_object*)(lp_win_x2dload_List_repr_x27___at___00WinLoad_instReprSlot_repr_spec__0___redArg___closed__8));
v___x_503_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_503_, 0, v___x_501_);
lean_ctor_set(v___x_503_, 1, v___x_502_);
v___x_504_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_504_, 0, v___x_499_);
lean_ctor_set(v___x_504_, 1, v___x_503_);
v___x_505_ = 0;
v___x_506_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_506_, 0, v___x_504_);
lean_ctor_set_uint8(v___x_506_, sizeof(void*)*1, v___x_505_);
return v___x_506_;
}
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_519_ = lean_unsigned_to_nat(8u);
v___x_520_ = lean_nat_to_int(v___x_519_);
return v___x_520_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_524_; lean_object* v___x_525_; 
v___x_524_ = lean_unsigned_to_nat(16u);
v___x_525_ = lean_nat_to_int(v___x_524_);
return v___x_525_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_529_; lean_object* v___x_530_; 
v___x_529_ = lean_unsigned_to_nat(15u);
v___x_530_ = lean_nat_to_int(v___x_529_);
return v___x_530_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_537_ = lean_unsigned_to_nat(11u);
v___x_538_ = lean_nat_to_int(v___x_537_);
return v___x_538_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_542_ = lean_unsigned_to_nat(13u);
v___x_543_ = lean_nat_to_int(v___x_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___redArg(lean_object* v_x_547_){
_start:
{
lean_object* v_entry_548_; lean_object* v_size_549_; lean_object* v_stackReserve_550_; lean_object* v_stackCommit_551_; lean_object* v_sections_552_; lean_object* v_tableAt_553_; lean_object* v_tableSize_554_; lean_object* v_slots_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; uint8_t v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
v_entry_548_ = lean_ctor_get(v_x_547_, 0);
lean_inc(v_entry_548_);
v_size_549_ = lean_ctor_get(v_x_547_, 1);
lean_inc(v_size_549_);
v_stackReserve_550_ = lean_ctor_get(v_x_547_, 2);
lean_inc(v_stackReserve_550_);
v_stackCommit_551_ = lean_ctor_get(v_x_547_, 3);
lean_inc(v_stackCommit_551_);
v_sections_552_ = lean_ctor_get(v_x_547_, 4);
lean_inc(v_sections_552_);
v_tableAt_553_ = lean_ctor_get(v_x_547_, 5);
lean_inc(v_tableAt_553_);
v_tableSize_554_ = lean_ctor_get(v_x_547_, 6);
lean_inc(v_tableSize_554_);
v_slots_555_ = lean_ctor_get(v_x_547_, 7);
lean_inc(v_slots_555_);
lean_dec_ref(v_x_547_);
v___x_556_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__5));
v___x_557_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__3));
v___x_558_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__19);
v___x_559_ = l_Nat_reprFast(v_entry_548_);
v___x_560_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
v___x_561_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_561_, 0, v___x_558_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
v___x_562_ = 0;
v___x_563_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_563_, 0, v___x_561_);
lean_ctor_set_uint8(v___x_563_, sizeof(void*)*1, v___x_562_);
v___x_564_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_564_, 0, v___x_557_);
lean_ctor_set(v___x_564_, 1, v___x_563_);
v___x_565_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__9));
v___x_566_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_564_);
lean_ctor_set(v___x_566_, 1, v___x_565_);
v___x_567_ = lean_box(1);
v___x_568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_566_);
lean_ctor_set(v___x_568_, 1, v___x_567_);
v___x_569_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__5));
v___x_570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_568_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
v___x_571_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_570_);
lean_ctor_set(v___x_571_, 1, v___x_556_);
v___x_572_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__6, &lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__6_once, _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__6);
v___x_573_ = l_Nat_reprFast(v_size_549_);
v___x_574_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
v___x_575_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_575_, 0, v___x_572_);
lean_ctor_set(v___x_575_, 1, v___x_574_);
v___x_576_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_576_, 0, v___x_575_);
lean_ctor_set_uint8(v___x_576_, sizeof(void*)*1, v___x_562_);
v___x_577_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_577_, 0, v___x_571_);
lean_ctor_set(v___x_577_, 1, v___x_576_);
v___x_578_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
lean_ctor_set(v___x_578_, 1, v___x_565_);
v___x_579_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
lean_ctor_set(v___x_579_, 1, v___x_567_);
v___x_580_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__8));
v___x_581_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_581_, 0, v___x_579_);
lean_ctor_set(v___x_581_, 1, v___x_580_);
v___x_582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_581_);
lean_ctor_set(v___x_582_, 1, v___x_556_);
v___x_583_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__9, &lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__9_once, _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__9);
v___x_584_ = l_Nat_reprFast(v_stackReserve_550_);
v___x_585_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_585_, 0, v___x_584_);
v___x_586_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_583_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
v___x_587_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_587_, 0, v___x_586_);
lean_ctor_set_uint8(v___x_587_, sizeof(void*)*1, v___x_562_);
v___x_588_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_582_);
lean_ctor_set(v___x_588_, 1, v___x_587_);
v___x_589_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
lean_ctor_set(v___x_589_, 1, v___x_565_);
v___x_590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
lean_ctor_set(v___x_590_, 1, v___x_567_);
v___x_591_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__11));
v___x_592_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_592_, 0, v___x_590_);
lean_ctor_set(v___x_592_, 1, v___x_591_);
v___x_593_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_593_, 0, v___x_592_);
lean_ctor_set(v___x_593_, 1, v___x_556_);
v___x_594_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__12, &lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__12_once, _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__12);
v___x_595_ = l_Nat_reprFast(v_stackCommit_551_);
v___x_596_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_596_, 0, v___x_595_);
v___x_597_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_597_, 0, v___x_594_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
v___x_598_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_598_, 0, v___x_597_);
lean_ctor_set_uint8(v___x_598_, sizeof(void*)*1, v___x_562_);
v___x_599_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_599_, 0, v___x_593_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
v___x_600_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_600_, 0, v___x_599_);
lean_ctor_set(v___x_600_, 1, v___x_565_);
v___x_601_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
lean_ctor_set(v___x_601_, 1, v___x_567_);
v___x_602_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__14));
v___x_603_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_601_);
lean_ctor_set(v___x_603_, 1, v___x_602_);
v___x_604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
lean_ctor_set(v___x_604_, 1, v___x_556_);
v___x_605_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4, &lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4_once, _init_lp_win_x2dload_WinLoad_instReprSlot_repr___redArg___closed__4);
v___x_606_ = lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0___redArg(v_sections_552_);
v___x_607_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_605_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
v___x_608_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_608_, 0, v___x_607_);
lean_ctor_set_uint8(v___x_608_, sizeof(void*)*1, v___x_562_);
v___x_609_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_609_, 0, v___x_604_);
lean_ctor_set(v___x_609_, 1, v___x_608_);
v___x_610_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
lean_ctor_set(v___x_610_, 1, v___x_565_);
v___x_611_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_611_, 0, v___x_610_);
lean_ctor_set(v___x_611_, 1, v___x_567_);
v___x_612_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__16));
v___x_613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_611_);
lean_ctor_set(v___x_613_, 1, v___x_612_);
v___x_614_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
lean_ctor_set(v___x_614_, 1, v___x_556_);
v___x_615_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__17, &lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__17_once, _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__17);
v___x_616_ = l_Nat_reprFast(v_tableAt_553_);
v___x_617_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_617_, 0, v___x_616_);
v___x_618_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_618_, 0, v___x_615_);
lean_ctor_set(v___x_618_, 1, v___x_617_);
v___x_619_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_619_, 0, v___x_618_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*1, v___x_562_);
v___x_620_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_620_, 0, v___x_614_);
lean_ctor_set(v___x_620_, 1, v___x_619_);
v___x_621_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_620_);
lean_ctor_set(v___x_621_, 1, v___x_565_);
v___x_622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_567_);
v___x_623_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__19));
v___x_624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_624_, 0, v___x_622_);
lean_ctor_set(v___x_624_, 1, v___x_623_);
v___x_625_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
lean_ctor_set(v___x_625_, 1, v___x_556_);
v___x_626_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__20, &lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__20_once, _init_lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__20);
v___x_627_ = l_Nat_reprFast(v_tableSize_554_);
v___x_628_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_628_, 0, v___x_627_);
v___x_629_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_629_, 0, v___x_626_);
lean_ctor_set(v___x_629_, 1, v___x_628_);
v___x_630_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_630_, 0, v___x_629_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*1, v___x_562_);
v___x_631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_625_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
v___x_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_631_);
lean_ctor_set(v___x_632_, 1, v___x_565_);
v___x_633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_633_, 0, v___x_632_);
lean_ctor_set(v___x_633_, 1, v___x_567_);
v___x_634_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprImage_repr___redArg___closed__22));
v___x_635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_633_);
lean_ctor_set(v___x_635_, 1, v___x_634_);
v___x_636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_636_, 0, v___x_635_);
lean_ctor_set(v___x_636_, 1, v___x_556_);
v___x_637_ = lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1___redArg(v_slots_555_);
v___x_638_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_558_);
lean_ctor_set(v___x_638_, 1, v___x_637_);
v___x_639_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_639_, 0, v___x_638_);
lean_ctor_set_uint8(v___x_639_, sizeof(void*)*1, v___x_562_);
v___x_640_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_640_, 0, v___x_636_);
lean_ctor_set(v___x_640_, 1, v___x_639_);
v___x_641_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22, &lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22_once, _init_lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__22);
v___x_642_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__23));
v___x_643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v___x_640_);
v___x_644_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprSection_repr___redArg___closed__24));
v___x_645_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_643_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
v___x_646_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_641_);
lean_ctor_set(v___x_646_, 1, v___x_645_);
v___x_647_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set_uint8(v___x_647_, sizeof(void*)*1, v___x_562_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprImage_repr(lean_object* v_x_648_, lean_object* v_prec_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = lp_win_x2dload_WinLoad_instReprImage_repr___redArg(v_x_648_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprImage_repr___boxed(lean_object* v_x_651_, lean_object* v_prec_652_){
_start:
{
lean_object* v_res_653_; 
v_res_653_ = lp_win_x2dload_WinLoad_instReprImage_repr(v_x_651_, v_prec_652_);
lean_dec(v_prec_652_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0(lean_object* v_a_654_, lean_object* v_n_655_){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0___redArg(v_a_654_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0___boxed(lean_object* v_a_657_, lean_object* v_n_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__0(v_a_657_, v_n_658_);
lean_dec(v_n_658_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1(lean_object* v_a_660_, lean_object* v_n_661_){
_start:
{
lean_object* v___x_662_; 
v___x_662_ = lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1___redArg(v_a_660_);
return v___x_662_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1___boxed(lean_object* v_a_663_, lean_object* v_n_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = lp_win_x2dload_List_repr___at___00WinLoad_instReprImage_repr_spec__1(v_a_663_, v_n_664_);
lean_dec(v_n_664_);
return v_res_665_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_within(lean_object* v_start_668_, lean_object* v_size_669_, lean_object* v_a_670_){
_start:
{
uint8_t v___x_671_; 
v___x_671_ = lean_nat_dec_le(v_start_668_, v_a_670_);
if (v___x_671_ == 0)
{
return v___x_671_;
}
else
{
lean_object* v___x_672_; uint8_t v___x_673_; 
v___x_672_ = lean_nat_add(v_start_668_, v_size_669_);
v___x_673_ = lean_nat_dec_lt(v_a_670_, v___x_672_);
lean_dec(v___x_672_);
return v___x_673_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_within___boxed(lean_object* v_start_674_, lean_object* v_size_675_, lean_object* v_a_676_){
_start:
{
uint8_t v_res_677_; lean_object* v_r_678_; 
v_res_677_ = lp_win_x2dload_WinLoad_within(v_start_674_, v_size_675_, v_a_676_);
lean_dec(v_a_676_);
lean_dec(v_size_675_);
lean_dec(v_start_674_);
v_r_678_ = lean_box(v_res_677_);
return v_r_678_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_inTable(lean_object* v_image_679_, lean_object* v_a_680_){
_start:
{
lean_object* v_tableAt_681_; lean_object* v_tableSize_682_; uint8_t v___x_683_; 
v_tableAt_681_ = lean_ctor_get(v_image_679_, 5);
v_tableSize_682_ = lean_ctor_get(v_image_679_, 6);
v___x_683_ = lp_win_x2dload_WinLoad_within(v_tableAt_681_, v_tableSize_682_, v_a_680_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inTable___boxed(lean_object* v_image_684_, lean_object* v_a_685_){
_start:
{
uint8_t v_res_686_; lean_object* v_r_687_; 
v_res_686_ = lp_win_x2dload_WinLoad_inTable(v_image_684_, v_a_685_);
lean_dec(v_a_685_);
lean_dec_ref(v_image_684_);
v_r_687_ = lean_box(v_res_686_);
return v_r_687_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dload_WinLoad_Bytes(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dload_WinLoad_Image(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dload_WinLoad_Bytes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
