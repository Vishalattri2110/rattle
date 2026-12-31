// Lean compiler output
// Module: WinLoad.Parse
// Imports: public import Init public meta import Init public import WinLoad.Image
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lp_win_x2dload_WinLoad_sectionAt(lean_object*, lean_object*);
uint8_t lp_win_x2dload_WinLoad_mayExecute(lean_object*);
lean_object* lp_win_x2dload_WinLoad_uint(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lp_win_x2dload_WinLoad_mayWrite(lean_object*);
lean_object* lp_win_x2dload_WinLoad_roundUp(lean_object*, lean_object*);
uint8_t lp_win_x2dload_WinLoad_inTable(lean_object*, lean_object*);
uint8_t lp_win_x2dload_WinLoad_every___redArg(lean_object*, lean_object*);
lean_object* lp_win_x2dload_WinLoad_sectionByte(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_Reason_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqReason(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqReason___boxed(lean_object*, lean_object*);
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "WinLoad.Reason.tooShort"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__1_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "WinLoad.Reason.header"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__3_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "WinLoad.Reason.sectionCount"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__5_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "WinLoad.Reason.writableCode"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__7_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "WinLoad.Reason.sectionFlags"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__9_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "WinLoad.Reason.sectionSize"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__11_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "WinLoad.Reason.beyondFile"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__12 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__12_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__12_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__13 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__13_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "WinLoad.Reason.sectionPlace"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__14 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__14_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__14_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__15 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__15_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "WinLoad.Reason.filePlace"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__16 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__16_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__16_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__17 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__17_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "WinLoad.Reason.imageSize"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__18 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__18_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__18_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__19 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__19_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "WinLoad.Reason.entryPoint"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__20 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__20_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__20_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__21 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__21_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "WinLoad.Reason.stackSize"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__22 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__22_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__22_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__23 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__23_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "WinLoad.Reason.directory"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__24 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__24_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__24_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__25 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__25_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "WinLoad.Reason.tableAlignment"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__26 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__26_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__26_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__27 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__27_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "WinLoad.Reason.tablePlace"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__28 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__28_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__28_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__29 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__29_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "WinLoad.Reason.relocations"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__30 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__30_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__30_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__31 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__31_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "WinLoad.Reason.buildId"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__32 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__32_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__32_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__33 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__33_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "WinLoad.Reason.imports"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__34 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__34_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__34_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__35 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__35_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "WinLoad.Reason.noImportName"};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__36 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__36_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprReason_repr___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__36_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__37 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason_repr___closed__37_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__38;
static lean_once_cell_t lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___closed__39;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprReason_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_win_x2dload_WinLoad_instReprReason___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_instReprReason_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_instReprReason___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason___closed__0_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_instReprReason = (const lean_object*)&lp_win_x2dload_WinLoad_instReprReason___closed__0_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_accepted_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_accepted_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_refused_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_refused_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult_decEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "WinLoad.Result.accepted"};
static const lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__2_value;
static const lean_string_object lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "WinLoad.Result.refused"};
static const lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__5_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand___redArg(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_andThen___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_andThen(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(23117) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(128) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(128) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(17744) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(132) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(34404) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(148) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(240) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(150) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(34) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(152) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(523) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__6_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__7;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(184) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(188) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__9_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(192) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(200) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__11_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(204) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__12 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__12_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(212) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(4096) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__13 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__13_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(220) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__14 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__14_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(222) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(352) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__15 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__15_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(256) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__16 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__16_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(260) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__17 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__17_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__17_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__18 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__18_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__16_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__18_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__19 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__19_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__15_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__19_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__20 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__20_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__14_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__20_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__21 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__21_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__13_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__21_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__22 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__22_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__12_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__22_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__23 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__23_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__11_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__23_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__24 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__24_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__10_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__24_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__25 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__25_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__9_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__25_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__26 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__26_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_fixed___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__8_value),((lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__26_value)}};
static const lean_object* lp_win_x2dload_WinLoad_fixed___closed__27 = (const lean_object*)&lp_win_x2dload_WinLoad_fixed___closed__27_value;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__28;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__29;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__30;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__31;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__32;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__33;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__34;
static lean_once_cell_t lp_win_x2dload_WinLoad_fixed___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dload_WinLoad_fixed___closed__35;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_fixed;
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_fieldHolds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_fieldHolds___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directoryAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directoryAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directorySize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directorySize___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(15) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(14) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__0_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__1_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(13) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__1_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__2_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__2_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__3 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__3_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__3_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__4 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__4_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__4_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__5 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__5_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__5_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__6 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__6_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__6_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__7 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__7_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__7_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__8 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__8_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__8_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__9 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__9_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__9_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__10 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__10_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_absent___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dload_WinLoad_absent___closed__10_value)}};
static const lean_object* lp_win_x2dload_WinLoad_absent___closed__11 = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__11_value;
LEAN_EXPORT const lean_object* lp_win_x2dload_WinLoad_absent = (const lean_object*)&lp_win_x2dload_WinLoad_absent___closed__11_value;
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isAbsent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isAbsent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSections(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSections___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isWritableCode(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isWritableCode___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_hasKnownFlags(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_hasKnownFlags___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isPaged(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isPaged___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isInFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isInFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_adjacent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_adjacent___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_inFileOrder(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inFileOrder___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_endOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_endOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isCode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageByte(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageByte___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_between(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_between___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_number___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_number___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_number___closed__0_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_number(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_number___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isNumber(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isNumber___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_need___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(17, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_win_x2dload_WinLoad_need___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_need___closed__0_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_need(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_text___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(17, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_win_x2dload_WinLoad_text___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_text___closed__0_value;
static const lean_ctor_object lp_win_x2dload_WinLoad_text___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_text___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_text___closed__1_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_name___lam__0(lean_object*);
static const lean_closure_object lp_win_x2dload_WinLoad_name___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_name___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_name___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_name___closed__0_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_name(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_readSlots___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dload_WinLoad_readSlots___lam__2___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_readSlots___lam__2___closed__0_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_win_x2dload_WinLoad_readSlots___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(17, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_win_x2dload_WinLoad_readSlots___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_readSlots___closed__0_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_namesAt(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_areAligned(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_areAligned___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_areInOrder(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_areInOrder___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isData___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_noRelocations(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_noRelocations___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_placeInFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_placeInFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_hasBuildId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_hasBuildId___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isStack(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isStack___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isInTable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isInTable___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageOf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_imageChecks___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageChecks___lam__0___boxed(lean_object*);
static const lean_closure_object lp_win_x2dload_WinLoad_imageChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_imageChecks___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_imageChecks___closed__0 = (const lean_object*)&lp_win_x2dload_WinLoad_imageChecks___closed__0_value;
static const lean_closure_object lp_win_x2dload_WinLoad_imageChecks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_hasKnownFlags___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_imageChecks___closed__1 = (const lean_object*)&lp_win_x2dload_WinLoad_imageChecks___closed__1_value;
static const lean_closure_object lp_win_x2dload_WinLoad_imageChecks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_win_x2dload_WinLoad_isPaged___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_win_x2dload_WinLoad_imageChecks___closed__2 = (const lean_object*)&lp_win_x2dload_WinLoad_imageChecks___closed__2_value;
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageChecks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readImage___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readImage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_parse(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorIdx(uint8_t v_x_1_){
_start:
{
switch(v_x_1_)
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
case 2:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
case 3:
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(3u);
return v___x_5_;
}
case 4:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(4u);
return v___x_6_;
}
case 5:
{
lean_object* v___x_7_; 
v___x_7_ = lean_unsigned_to_nat(5u);
return v___x_7_;
}
case 6:
{
lean_object* v___x_8_; 
v___x_8_ = lean_unsigned_to_nat(6u);
return v___x_8_;
}
case 7:
{
lean_object* v___x_9_; 
v___x_9_ = lean_unsigned_to_nat(7u);
return v___x_9_;
}
case 8:
{
lean_object* v___x_10_; 
v___x_10_ = lean_unsigned_to_nat(8u);
return v___x_10_;
}
case 9:
{
lean_object* v___x_11_; 
v___x_11_ = lean_unsigned_to_nat(9u);
return v___x_11_;
}
case 10:
{
lean_object* v___x_12_; 
v___x_12_ = lean_unsigned_to_nat(10u);
return v___x_12_;
}
case 11:
{
lean_object* v___x_13_; 
v___x_13_ = lean_unsigned_to_nat(11u);
return v___x_13_;
}
case 12:
{
lean_object* v___x_14_; 
v___x_14_ = lean_unsigned_to_nat(12u);
return v___x_14_;
}
case 13:
{
lean_object* v___x_15_; 
v___x_15_ = lean_unsigned_to_nat(13u);
return v___x_15_;
}
case 14:
{
lean_object* v___x_16_; 
v___x_16_ = lean_unsigned_to_nat(14u);
return v___x_16_;
}
case 15:
{
lean_object* v___x_17_; 
v___x_17_ = lean_unsigned_to_nat(15u);
return v___x_17_;
}
case 16:
{
lean_object* v___x_18_; 
v___x_18_ = lean_unsigned_to_nat(16u);
return v___x_18_;
}
case 17:
{
lean_object* v___x_19_; 
v___x_19_ = lean_unsigned_to_nat(17u);
return v___x_19_;
}
default: 
{
lean_object* v___x_20_; 
v___x_20_ = lean_unsigned_to_nat(18u);
return v___x_20_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorIdx___boxed(lean_object* v_x_21_){
_start:
{
uint8_t v_x_boxed_22_; lean_object* v_res_23_; 
v_x_boxed_22_ = lean_unbox(v_x_21_);
v_res_23_ = lp_win_x2dload_WinLoad_Reason_ctorIdx(v_x_boxed_22_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_toCtorIdx(uint8_t v_x_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = lp_win_x2dload_WinLoad_Reason_ctorIdx(v_x_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_toCtorIdx___boxed(lean_object* v_x_26_){
_start:
{
uint8_t v_x_4__boxed_27_; lean_object* v_res_28_; 
v_x_4__boxed_27_ = lean_unbox(v_x_26_);
v_res_28_ = lp_win_x2dload_WinLoad_Reason_toCtorIdx(v_x_4__boxed_27_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim___redArg(lean_object* v_k_29_){
_start:
{
lean_inc(v_k_29_);
return v_k_29_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim___redArg___boxed(lean_object* v_k_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = lp_win_x2dload_WinLoad_Reason_ctorElim___redArg(v_k_30_);
lean_dec(v_k_30_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim(lean_object* v_motive_32_, lean_object* v_ctorIdx_33_, uint8_t v_t_34_, lean_object* v_h_35_, lean_object* v_k_36_){
_start:
{
lean_inc(v_k_36_);
return v_k_36_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ctorElim___boxed(lean_object* v_motive_37_, lean_object* v_ctorIdx_38_, lean_object* v_t_39_, lean_object* v_h_40_, lean_object* v_k_41_){
_start:
{
uint8_t v_t_boxed_42_; lean_object* v_res_43_; 
v_t_boxed_42_ = lean_unbox(v_t_39_);
v_res_43_ = lp_win_x2dload_WinLoad_Reason_ctorElim(v_motive_37_, v_ctorIdx_38_, v_t_boxed_42_, v_h_40_, v_k_41_);
lean_dec(v_k_41_);
lean_dec(v_ctorIdx_38_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim___redArg(lean_object* v_tooShort_44_){
_start:
{
lean_inc(v_tooShort_44_);
return v_tooShort_44_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim___redArg___boxed(lean_object* v_tooShort_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = lp_win_x2dload_WinLoad_Reason_tooShort_elim___redArg(v_tooShort_45_);
lean_dec(v_tooShort_45_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim(lean_object* v_motive_47_, uint8_t v_t_48_, lean_object* v_h_49_, lean_object* v_tooShort_50_){
_start:
{
lean_inc(v_tooShort_50_);
return v_tooShort_50_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tooShort_elim___boxed(lean_object* v_motive_51_, lean_object* v_t_52_, lean_object* v_h_53_, lean_object* v_tooShort_54_){
_start:
{
uint8_t v_t_boxed_55_; lean_object* v_res_56_; 
v_t_boxed_55_ = lean_unbox(v_t_52_);
v_res_56_ = lp_win_x2dload_WinLoad_Reason_tooShort_elim(v_motive_51_, v_t_boxed_55_, v_h_53_, v_tooShort_54_);
lean_dec(v_tooShort_54_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim___redArg(lean_object* v_header_57_){
_start:
{
lean_inc(v_header_57_);
return v_header_57_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim___redArg___boxed(lean_object* v_header_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = lp_win_x2dload_WinLoad_Reason_header_elim___redArg(v_header_58_);
lean_dec(v_header_58_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim(lean_object* v_motive_60_, uint8_t v_t_61_, lean_object* v_h_62_, lean_object* v_header_63_){
_start:
{
lean_inc(v_header_63_);
return v_header_63_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_header_elim___boxed(lean_object* v_motive_64_, lean_object* v_t_65_, lean_object* v_h_66_, lean_object* v_header_67_){
_start:
{
uint8_t v_t_boxed_68_; lean_object* v_res_69_; 
v_t_boxed_68_ = lean_unbox(v_t_65_);
v_res_69_ = lp_win_x2dload_WinLoad_Reason_header_elim(v_motive_64_, v_t_boxed_68_, v_h_66_, v_header_67_);
lean_dec(v_header_67_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim___redArg(lean_object* v_sectionCount_70_){
_start:
{
lean_inc(v_sectionCount_70_);
return v_sectionCount_70_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim___redArg___boxed(lean_object* v_sectionCount_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = lp_win_x2dload_WinLoad_Reason_sectionCount_elim___redArg(v_sectionCount_71_);
lean_dec(v_sectionCount_71_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim(lean_object* v_motive_73_, uint8_t v_t_74_, lean_object* v_h_75_, lean_object* v_sectionCount_76_){
_start:
{
lean_inc(v_sectionCount_76_);
return v_sectionCount_76_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionCount_elim___boxed(lean_object* v_motive_77_, lean_object* v_t_78_, lean_object* v_h_79_, lean_object* v_sectionCount_80_){
_start:
{
uint8_t v_t_boxed_81_; lean_object* v_res_82_; 
v_t_boxed_81_ = lean_unbox(v_t_78_);
v_res_82_ = lp_win_x2dload_WinLoad_Reason_sectionCount_elim(v_motive_77_, v_t_boxed_81_, v_h_79_, v_sectionCount_80_);
lean_dec(v_sectionCount_80_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim___redArg(lean_object* v_writableCode_83_){
_start:
{
lean_inc(v_writableCode_83_);
return v_writableCode_83_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim___redArg___boxed(lean_object* v_writableCode_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = lp_win_x2dload_WinLoad_Reason_writableCode_elim___redArg(v_writableCode_84_);
lean_dec(v_writableCode_84_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim(lean_object* v_motive_86_, uint8_t v_t_87_, lean_object* v_h_88_, lean_object* v_writableCode_89_){
_start:
{
lean_inc(v_writableCode_89_);
return v_writableCode_89_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_writableCode_elim___boxed(lean_object* v_motive_90_, lean_object* v_t_91_, lean_object* v_h_92_, lean_object* v_writableCode_93_){
_start:
{
uint8_t v_t_boxed_94_; lean_object* v_res_95_; 
v_t_boxed_94_ = lean_unbox(v_t_91_);
v_res_95_ = lp_win_x2dload_WinLoad_Reason_writableCode_elim(v_motive_90_, v_t_boxed_94_, v_h_92_, v_writableCode_93_);
lean_dec(v_writableCode_93_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___redArg(lean_object* v_sectionFlags_96_){
_start:
{
lean_inc(v_sectionFlags_96_);
return v_sectionFlags_96_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___redArg___boxed(lean_object* v_sectionFlags_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___redArg(v_sectionFlags_97_);
lean_dec(v_sectionFlags_97_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim(lean_object* v_motive_99_, uint8_t v_t_100_, lean_object* v_h_101_, lean_object* v_sectionFlags_102_){
_start:
{
lean_inc(v_sectionFlags_102_);
return v_sectionFlags_102_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionFlags_elim___boxed(lean_object* v_motive_103_, lean_object* v_t_104_, lean_object* v_h_105_, lean_object* v_sectionFlags_106_){
_start:
{
uint8_t v_t_boxed_107_; lean_object* v_res_108_; 
v_t_boxed_107_ = lean_unbox(v_t_104_);
v_res_108_ = lp_win_x2dload_WinLoad_Reason_sectionFlags_elim(v_motive_103_, v_t_boxed_107_, v_h_105_, v_sectionFlags_106_);
lean_dec(v_sectionFlags_106_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim___redArg(lean_object* v_sectionSize_109_){
_start:
{
lean_inc(v_sectionSize_109_);
return v_sectionSize_109_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim___redArg___boxed(lean_object* v_sectionSize_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = lp_win_x2dload_WinLoad_Reason_sectionSize_elim___redArg(v_sectionSize_110_);
lean_dec(v_sectionSize_110_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim(lean_object* v_motive_112_, uint8_t v_t_113_, lean_object* v_h_114_, lean_object* v_sectionSize_115_){
_start:
{
lean_inc(v_sectionSize_115_);
return v_sectionSize_115_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionSize_elim___boxed(lean_object* v_motive_116_, lean_object* v_t_117_, lean_object* v_h_118_, lean_object* v_sectionSize_119_){
_start:
{
uint8_t v_t_boxed_120_; lean_object* v_res_121_; 
v_t_boxed_120_ = lean_unbox(v_t_117_);
v_res_121_ = lp_win_x2dload_WinLoad_Reason_sectionSize_elim(v_motive_116_, v_t_boxed_120_, v_h_118_, v_sectionSize_119_);
lean_dec(v_sectionSize_119_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim___redArg(lean_object* v_beyondFile_122_){
_start:
{
lean_inc(v_beyondFile_122_);
return v_beyondFile_122_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim___redArg___boxed(lean_object* v_beyondFile_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = lp_win_x2dload_WinLoad_Reason_beyondFile_elim___redArg(v_beyondFile_123_);
lean_dec(v_beyondFile_123_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim(lean_object* v_motive_125_, uint8_t v_t_126_, lean_object* v_h_127_, lean_object* v_beyondFile_128_){
_start:
{
lean_inc(v_beyondFile_128_);
return v_beyondFile_128_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_beyondFile_elim___boxed(lean_object* v_motive_129_, lean_object* v_t_130_, lean_object* v_h_131_, lean_object* v_beyondFile_132_){
_start:
{
uint8_t v_t_boxed_133_; lean_object* v_res_134_; 
v_t_boxed_133_ = lean_unbox(v_t_130_);
v_res_134_ = lp_win_x2dload_WinLoad_Reason_beyondFile_elim(v_motive_129_, v_t_boxed_133_, v_h_131_, v_beyondFile_132_);
lean_dec(v_beyondFile_132_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___redArg(lean_object* v_sectionPlace_135_){
_start:
{
lean_inc(v_sectionPlace_135_);
return v_sectionPlace_135_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___redArg___boxed(lean_object* v_sectionPlace_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___redArg(v_sectionPlace_136_);
lean_dec(v_sectionPlace_136_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim(lean_object* v_motive_138_, uint8_t v_t_139_, lean_object* v_h_140_, lean_object* v_sectionPlace_141_){
_start:
{
lean_inc(v_sectionPlace_141_);
return v_sectionPlace_141_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_sectionPlace_elim___boxed(lean_object* v_motive_142_, lean_object* v_t_143_, lean_object* v_h_144_, lean_object* v_sectionPlace_145_){
_start:
{
uint8_t v_t_boxed_146_; lean_object* v_res_147_; 
v_t_boxed_146_ = lean_unbox(v_t_143_);
v_res_147_ = lp_win_x2dload_WinLoad_Reason_sectionPlace_elim(v_motive_142_, v_t_boxed_146_, v_h_144_, v_sectionPlace_145_);
lean_dec(v_sectionPlace_145_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim___redArg(lean_object* v_filePlace_148_){
_start:
{
lean_inc(v_filePlace_148_);
return v_filePlace_148_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim___redArg___boxed(lean_object* v_filePlace_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = lp_win_x2dload_WinLoad_Reason_filePlace_elim___redArg(v_filePlace_149_);
lean_dec(v_filePlace_149_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim(lean_object* v_motive_151_, uint8_t v_t_152_, lean_object* v_h_153_, lean_object* v_filePlace_154_){
_start:
{
lean_inc(v_filePlace_154_);
return v_filePlace_154_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_filePlace_elim___boxed(lean_object* v_motive_155_, lean_object* v_t_156_, lean_object* v_h_157_, lean_object* v_filePlace_158_){
_start:
{
uint8_t v_t_boxed_159_; lean_object* v_res_160_; 
v_t_boxed_159_ = lean_unbox(v_t_156_);
v_res_160_ = lp_win_x2dload_WinLoad_Reason_filePlace_elim(v_motive_155_, v_t_boxed_159_, v_h_157_, v_filePlace_158_);
lean_dec(v_filePlace_158_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim___redArg(lean_object* v_imageSize_161_){
_start:
{
lean_inc(v_imageSize_161_);
return v_imageSize_161_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim___redArg___boxed(lean_object* v_imageSize_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = lp_win_x2dload_WinLoad_Reason_imageSize_elim___redArg(v_imageSize_162_);
lean_dec(v_imageSize_162_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim(lean_object* v_motive_164_, uint8_t v_t_165_, lean_object* v_h_166_, lean_object* v_imageSize_167_){
_start:
{
lean_inc(v_imageSize_167_);
return v_imageSize_167_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imageSize_elim___boxed(lean_object* v_motive_168_, lean_object* v_t_169_, lean_object* v_h_170_, lean_object* v_imageSize_171_){
_start:
{
uint8_t v_t_boxed_172_; lean_object* v_res_173_; 
v_t_boxed_172_ = lean_unbox(v_t_169_);
v_res_173_ = lp_win_x2dload_WinLoad_Reason_imageSize_elim(v_motive_168_, v_t_boxed_172_, v_h_170_, v_imageSize_171_);
lean_dec(v_imageSize_171_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim___redArg(lean_object* v_entryPoint_174_){
_start:
{
lean_inc(v_entryPoint_174_);
return v_entryPoint_174_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim___redArg___boxed(lean_object* v_entryPoint_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = lp_win_x2dload_WinLoad_Reason_entryPoint_elim___redArg(v_entryPoint_175_);
lean_dec(v_entryPoint_175_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim(lean_object* v_motive_177_, uint8_t v_t_178_, lean_object* v_h_179_, lean_object* v_entryPoint_180_){
_start:
{
lean_inc(v_entryPoint_180_);
return v_entryPoint_180_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_entryPoint_elim___boxed(lean_object* v_motive_181_, lean_object* v_t_182_, lean_object* v_h_183_, lean_object* v_entryPoint_184_){
_start:
{
uint8_t v_t_boxed_185_; lean_object* v_res_186_; 
v_t_boxed_185_ = lean_unbox(v_t_182_);
v_res_186_ = lp_win_x2dload_WinLoad_Reason_entryPoint_elim(v_motive_181_, v_t_boxed_185_, v_h_183_, v_entryPoint_184_);
lean_dec(v_entryPoint_184_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim___redArg(lean_object* v_stackSize_187_){
_start:
{
lean_inc(v_stackSize_187_);
return v_stackSize_187_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim___redArg___boxed(lean_object* v_stackSize_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = lp_win_x2dload_WinLoad_Reason_stackSize_elim___redArg(v_stackSize_188_);
lean_dec(v_stackSize_188_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim(lean_object* v_motive_190_, uint8_t v_t_191_, lean_object* v_h_192_, lean_object* v_stackSize_193_){
_start:
{
lean_inc(v_stackSize_193_);
return v_stackSize_193_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_stackSize_elim___boxed(lean_object* v_motive_194_, lean_object* v_t_195_, lean_object* v_h_196_, lean_object* v_stackSize_197_){
_start:
{
uint8_t v_t_boxed_198_; lean_object* v_res_199_; 
v_t_boxed_198_ = lean_unbox(v_t_195_);
v_res_199_ = lp_win_x2dload_WinLoad_Reason_stackSize_elim(v_motive_194_, v_t_boxed_198_, v_h_196_, v_stackSize_197_);
lean_dec(v_stackSize_197_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim___redArg(lean_object* v_directory_200_){
_start:
{
lean_inc(v_directory_200_);
return v_directory_200_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim___redArg___boxed(lean_object* v_directory_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = lp_win_x2dload_WinLoad_Reason_directory_elim___redArg(v_directory_201_);
lean_dec(v_directory_201_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim(lean_object* v_motive_203_, uint8_t v_t_204_, lean_object* v_h_205_, lean_object* v_directory_206_){
_start:
{
lean_inc(v_directory_206_);
return v_directory_206_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_directory_elim___boxed(lean_object* v_motive_207_, lean_object* v_t_208_, lean_object* v_h_209_, lean_object* v_directory_210_){
_start:
{
uint8_t v_t_boxed_211_; lean_object* v_res_212_; 
v_t_boxed_211_ = lean_unbox(v_t_208_);
v_res_212_ = lp_win_x2dload_WinLoad_Reason_directory_elim(v_motive_207_, v_t_boxed_211_, v_h_209_, v_directory_210_);
lean_dec(v_directory_210_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___redArg(lean_object* v_tableAlignment_213_){
_start:
{
lean_inc(v_tableAlignment_213_);
return v_tableAlignment_213_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___redArg___boxed(lean_object* v_tableAlignment_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___redArg(v_tableAlignment_214_);
lean_dec(v_tableAlignment_214_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim(lean_object* v_motive_216_, uint8_t v_t_217_, lean_object* v_h_218_, lean_object* v_tableAlignment_219_){
_start:
{
lean_inc(v_tableAlignment_219_);
return v_tableAlignment_219_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tableAlignment_elim___boxed(lean_object* v_motive_220_, lean_object* v_t_221_, lean_object* v_h_222_, lean_object* v_tableAlignment_223_){
_start:
{
uint8_t v_t_boxed_224_; lean_object* v_res_225_; 
v_t_boxed_224_ = lean_unbox(v_t_221_);
v_res_225_ = lp_win_x2dload_WinLoad_Reason_tableAlignment_elim(v_motive_220_, v_t_boxed_224_, v_h_222_, v_tableAlignment_223_);
lean_dec(v_tableAlignment_223_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim___redArg(lean_object* v_tablePlace_226_){
_start:
{
lean_inc(v_tablePlace_226_);
return v_tablePlace_226_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim___redArg___boxed(lean_object* v_tablePlace_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = lp_win_x2dload_WinLoad_Reason_tablePlace_elim___redArg(v_tablePlace_227_);
lean_dec(v_tablePlace_227_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim(lean_object* v_motive_229_, uint8_t v_t_230_, lean_object* v_h_231_, lean_object* v_tablePlace_232_){
_start:
{
lean_inc(v_tablePlace_232_);
return v_tablePlace_232_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_tablePlace_elim___boxed(lean_object* v_motive_233_, lean_object* v_t_234_, lean_object* v_h_235_, lean_object* v_tablePlace_236_){
_start:
{
uint8_t v_t_boxed_237_; lean_object* v_res_238_; 
v_t_boxed_237_ = lean_unbox(v_t_234_);
v_res_238_ = lp_win_x2dload_WinLoad_Reason_tablePlace_elim(v_motive_233_, v_t_boxed_237_, v_h_235_, v_tablePlace_236_);
lean_dec(v_tablePlace_236_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim___redArg(lean_object* v_relocations_239_){
_start:
{
lean_inc(v_relocations_239_);
return v_relocations_239_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim___redArg___boxed(lean_object* v_relocations_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = lp_win_x2dload_WinLoad_Reason_relocations_elim___redArg(v_relocations_240_);
lean_dec(v_relocations_240_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim(lean_object* v_motive_242_, uint8_t v_t_243_, lean_object* v_h_244_, lean_object* v_relocations_245_){
_start:
{
lean_inc(v_relocations_245_);
return v_relocations_245_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_relocations_elim___boxed(lean_object* v_motive_246_, lean_object* v_t_247_, lean_object* v_h_248_, lean_object* v_relocations_249_){
_start:
{
uint8_t v_t_boxed_250_; lean_object* v_res_251_; 
v_t_boxed_250_ = lean_unbox(v_t_247_);
v_res_251_ = lp_win_x2dload_WinLoad_Reason_relocations_elim(v_motive_246_, v_t_boxed_250_, v_h_248_, v_relocations_249_);
lean_dec(v_relocations_249_);
return v_res_251_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim___redArg(lean_object* v_buildId_252_){
_start:
{
lean_inc(v_buildId_252_);
return v_buildId_252_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim___redArg___boxed(lean_object* v_buildId_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = lp_win_x2dload_WinLoad_Reason_buildId_elim___redArg(v_buildId_253_);
lean_dec(v_buildId_253_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim(lean_object* v_motive_255_, uint8_t v_t_256_, lean_object* v_h_257_, lean_object* v_buildId_258_){
_start:
{
lean_inc(v_buildId_258_);
return v_buildId_258_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_buildId_elim___boxed(lean_object* v_motive_259_, lean_object* v_t_260_, lean_object* v_h_261_, lean_object* v_buildId_262_){
_start:
{
uint8_t v_t_boxed_263_; lean_object* v_res_264_; 
v_t_boxed_263_ = lean_unbox(v_t_260_);
v_res_264_ = lp_win_x2dload_WinLoad_Reason_buildId_elim(v_motive_259_, v_t_boxed_263_, v_h_261_, v_buildId_262_);
lean_dec(v_buildId_262_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim___redArg(lean_object* v_imports_265_){
_start:
{
lean_inc(v_imports_265_);
return v_imports_265_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim___redArg___boxed(lean_object* v_imports_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = lp_win_x2dload_WinLoad_Reason_imports_elim___redArg(v_imports_266_);
lean_dec(v_imports_266_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim(lean_object* v_motive_268_, uint8_t v_t_269_, lean_object* v_h_270_, lean_object* v_imports_271_){
_start:
{
lean_inc(v_imports_271_);
return v_imports_271_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_imports_elim___boxed(lean_object* v_motive_272_, lean_object* v_t_273_, lean_object* v_h_274_, lean_object* v_imports_275_){
_start:
{
uint8_t v_t_boxed_276_; lean_object* v_res_277_; 
v_t_boxed_276_ = lean_unbox(v_t_273_);
v_res_277_ = lp_win_x2dload_WinLoad_Reason_imports_elim(v_motive_272_, v_t_boxed_276_, v_h_274_, v_imports_275_);
lean_dec(v_imports_275_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim___redArg(lean_object* v_noImportName_278_){
_start:
{
lean_inc(v_noImportName_278_);
return v_noImportName_278_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim___redArg___boxed(lean_object* v_noImportName_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = lp_win_x2dload_WinLoad_Reason_noImportName_elim___redArg(v_noImportName_279_);
lean_dec(v_noImportName_279_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim(lean_object* v_motive_281_, uint8_t v_t_282_, lean_object* v_h_283_, lean_object* v_noImportName_284_){
_start:
{
lean_inc(v_noImportName_284_);
return v_noImportName_284_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_noImportName_elim___boxed(lean_object* v_motive_285_, lean_object* v_t_286_, lean_object* v_h_287_, lean_object* v_noImportName_288_){
_start:
{
uint8_t v_t_boxed_289_; lean_object* v_res_290_; 
v_t_boxed_289_ = lean_unbox(v_t_286_);
v_res_290_ = lp_win_x2dload_WinLoad_Reason_noImportName_elim(v_motive_285_, v_t_boxed_289_, v_h_287_, v_noImportName_288_);
lean_dec(v_noImportName_288_);
return v_res_290_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_Reason_ofNat(lean_object* v_n_291_){
_start:
{
lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_292_ = lean_unsigned_to_nat(8u);
v___x_293_ = lean_nat_dec_le(v_n_291_, v___x_292_);
if (v___x_293_ == 0)
{
lean_object* v___x_294_; uint8_t v___x_295_; 
v___x_294_ = lean_unsigned_to_nat(13u);
v___x_295_ = lean_nat_dec_le(v_n_291_, v___x_294_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_296_ = lean_unsigned_to_nat(15u);
v___x_297_ = lean_nat_dec_le(v_n_291_, v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_298_ = lean_unsigned_to_nat(16u);
v___x_299_ = lean_nat_dec_le(v_n_291_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_300_ = lean_unsigned_to_nat(17u);
v___x_301_ = lean_nat_dec_le(v_n_291_, v___x_300_);
if (v___x_301_ == 0)
{
uint8_t v___x_302_; 
v___x_302_ = 18;
return v___x_302_;
}
else
{
uint8_t v___x_303_; 
v___x_303_ = 17;
return v___x_303_;
}
}
else
{
uint8_t v___x_304_; 
v___x_304_ = 16;
return v___x_304_;
}
}
else
{
lean_object* v___x_305_; uint8_t v___x_306_; 
v___x_305_ = lean_unsigned_to_nat(14u);
v___x_306_ = lean_nat_dec_le(v_n_291_, v___x_305_);
if (v___x_306_ == 0)
{
uint8_t v___x_307_; 
v___x_307_ = 15;
return v___x_307_;
}
else
{
uint8_t v___x_308_; 
v___x_308_ = 14;
return v___x_308_;
}
}
}
else
{
lean_object* v___x_309_; uint8_t v___x_310_; 
v___x_309_ = lean_unsigned_to_nat(10u);
v___x_310_ = lean_nat_dec_le(v_n_291_, v___x_309_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_311_ = lean_unsigned_to_nat(11u);
v___x_312_ = lean_nat_dec_le(v_n_291_, v___x_311_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_313_ = lean_unsigned_to_nat(12u);
v___x_314_ = lean_nat_dec_le(v_n_291_, v___x_313_);
if (v___x_314_ == 0)
{
uint8_t v___x_315_; 
v___x_315_ = 13;
return v___x_315_;
}
else
{
uint8_t v___x_316_; 
v___x_316_ = 12;
return v___x_316_;
}
}
else
{
uint8_t v___x_317_; 
v___x_317_ = 11;
return v___x_317_;
}
}
else
{
lean_object* v___x_318_; uint8_t v___x_319_; 
v___x_318_ = lean_unsigned_to_nat(9u);
v___x_319_ = lean_nat_dec_le(v_n_291_, v___x_318_);
if (v___x_319_ == 0)
{
uint8_t v___x_320_; 
v___x_320_ = 10;
return v___x_320_;
}
else
{
uint8_t v___x_321_; 
v___x_321_ = 9;
return v___x_321_;
}
}
}
}
else
{
lean_object* v___x_322_; uint8_t v___x_323_; 
v___x_322_ = lean_unsigned_to_nat(3u);
v___x_323_ = lean_nat_dec_le(v_n_291_, v___x_322_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; uint8_t v___x_325_; 
v___x_324_ = lean_unsigned_to_nat(5u);
v___x_325_ = lean_nat_dec_le(v_n_291_, v___x_324_);
if (v___x_325_ == 0)
{
lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_326_ = lean_unsigned_to_nat(6u);
v___x_327_ = lean_nat_dec_le(v_n_291_, v___x_326_);
if (v___x_327_ == 0)
{
lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_unsigned_to_nat(7u);
v___x_329_ = lean_nat_dec_le(v_n_291_, v___x_328_);
if (v___x_329_ == 0)
{
uint8_t v___x_330_; 
v___x_330_ = 8;
return v___x_330_;
}
else
{
uint8_t v___x_331_; 
v___x_331_ = 7;
return v___x_331_;
}
}
else
{
uint8_t v___x_332_; 
v___x_332_ = 6;
return v___x_332_;
}
}
else
{
lean_object* v___x_333_; uint8_t v___x_334_; 
v___x_333_ = lean_unsigned_to_nat(4u);
v___x_334_ = lean_nat_dec_le(v_n_291_, v___x_333_);
if (v___x_334_ == 0)
{
uint8_t v___x_335_; 
v___x_335_ = 5;
return v___x_335_;
}
else
{
uint8_t v___x_336_; 
v___x_336_ = 4;
return v___x_336_;
}
}
}
else
{
lean_object* v___x_337_; uint8_t v___x_338_; 
v___x_337_ = lean_unsigned_to_nat(1u);
v___x_338_ = lean_nat_dec_le(v_n_291_, v___x_337_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_339_ = lean_unsigned_to_nat(2u);
v___x_340_ = lean_nat_dec_le(v_n_291_, v___x_339_);
if (v___x_340_ == 0)
{
uint8_t v___x_341_; 
v___x_341_ = 3;
return v___x_341_;
}
else
{
uint8_t v___x_342_; 
v___x_342_ = 2;
return v___x_342_;
}
}
else
{
lean_object* v___x_343_; uint8_t v___x_344_; 
v___x_343_ = lean_unsigned_to_nat(0u);
v___x_344_ = lean_nat_dec_le(v_n_291_, v___x_343_);
if (v___x_344_ == 0)
{
uint8_t v___x_345_; 
v___x_345_ = 1;
return v___x_345_;
}
else
{
uint8_t v___x_346_; 
v___x_346_ = 0;
return v___x_346_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Reason_ofNat___boxed(lean_object* v_n_347_){
_start:
{
uint8_t v_res_348_; lean_object* v_r_349_; 
v_res_348_ = lp_win_x2dload_WinLoad_Reason_ofNat(v_n_347_);
lean_dec(v_n_347_);
v_r_349_ = lean_box(v_res_348_);
return v_r_349_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqReason(uint8_t v_x_350_, uint8_t v_y_351_){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_352_ = lp_win_x2dload_WinLoad_Reason_ctorIdx(v_x_350_);
v___x_353_ = lp_win_x2dload_WinLoad_Reason_ctorIdx(v_y_351_);
v___x_354_ = lean_nat_dec_eq(v___x_352_, v___x_353_);
lean_dec(v___x_353_);
lean_dec(v___x_352_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqReason___boxed(lean_object* v_x_355_, lean_object* v_y_356_){
_start:
{
uint8_t v_x_13__boxed_357_; uint8_t v_y_14__boxed_358_; uint8_t v_res_359_; lean_object* v_r_360_; 
v_x_13__boxed_357_ = lean_unbox(v_x_355_);
v_y_14__boxed_358_ = lean_unbox(v_y_356_);
v_res_359_ = lp_win_x2dload_WinLoad_instDecidableEqReason(v_x_13__boxed_357_, v_y_14__boxed_358_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38(void){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = lean_unsigned_to_nat(2u);
v___x_419_ = lean_nat_to_int(v___x_418_);
return v___x_419_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39(void){
_start:
{
lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_420_ = lean_unsigned_to_nat(1u);
v___x_421_ = lean_nat_to_int(v___x_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprReason_repr(uint8_t v_x_422_, lean_object* v_prec_423_){
_start:
{
lean_object* v___y_425_; lean_object* v___y_432_; lean_object* v___y_439_; lean_object* v___y_446_; lean_object* v___y_453_; lean_object* v___y_460_; lean_object* v___y_467_; lean_object* v___y_474_; lean_object* v___y_481_; lean_object* v___y_488_; lean_object* v___y_495_; lean_object* v___y_502_; lean_object* v___y_509_; lean_object* v___y_516_; lean_object* v___y_523_; lean_object* v___y_530_; lean_object* v___y_537_; lean_object* v___y_544_; lean_object* v___y_551_; 
switch(v_x_422_)
{
case 0:
{
lean_object* v___x_557_; uint8_t v___x_558_; 
v___x_557_ = lean_unsigned_to_nat(1024u);
v___x_558_ = lean_nat_dec_le(v___x_557_, v_prec_423_);
if (v___x_558_ == 0)
{
lean_object* v___x_559_; 
v___x_559_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_425_ = v___x_559_;
goto v___jp_424_;
}
else
{
lean_object* v___x_560_; 
v___x_560_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_425_ = v___x_560_;
goto v___jp_424_;
}
}
case 1:
{
lean_object* v___x_561_; uint8_t v___x_562_; 
v___x_561_ = lean_unsigned_to_nat(1024u);
v___x_562_ = lean_nat_dec_le(v___x_561_, v_prec_423_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; 
v___x_563_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_432_ = v___x_563_;
goto v___jp_431_;
}
else
{
lean_object* v___x_564_; 
v___x_564_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_432_ = v___x_564_;
goto v___jp_431_;
}
}
case 2:
{
lean_object* v___x_565_; uint8_t v___x_566_; 
v___x_565_ = lean_unsigned_to_nat(1024u);
v___x_566_ = lean_nat_dec_le(v___x_565_, v_prec_423_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; 
v___x_567_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_439_ = v___x_567_;
goto v___jp_438_;
}
else
{
lean_object* v___x_568_; 
v___x_568_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_439_ = v___x_568_;
goto v___jp_438_;
}
}
case 3:
{
lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_569_ = lean_unsigned_to_nat(1024u);
v___x_570_ = lean_nat_dec_le(v___x_569_, v_prec_423_);
if (v___x_570_ == 0)
{
lean_object* v___x_571_; 
v___x_571_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_446_ = v___x_571_;
goto v___jp_445_;
}
else
{
lean_object* v___x_572_; 
v___x_572_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_446_ = v___x_572_;
goto v___jp_445_;
}
}
case 4:
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = lean_unsigned_to_nat(1024u);
v___x_574_ = lean_nat_dec_le(v___x_573_, v_prec_423_);
if (v___x_574_ == 0)
{
lean_object* v___x_575_; 
v___x_575_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_453_ = v___x_575_;
goto v___jp_452_;
}
else
{
lean_object* v___x_576_; 
v___x_576_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_453_ = v___x_576_;
goto v___jp_452_;
}
}
case 5:
{
lean_object* v___x_577_; uint8_t v___x_578_; 
v___x_577_ = lean_unsigned_to_nat(1024u);
v___x_578_ = lean_nat_dec_le(v___x_577_, v_prec_423_);
if (v___x_578_ == 0)
{
lean_object* v___x_579_; 
v___x_579_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_460_ = v___x_579_;
goto v___jp_459_;
}
else
{
lean_object* v___x_580_; 
v___x_580_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_460_ = v___x_580_;
goto v___jp_459_;
}
}
case 6:
{
lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_581_ = lean_unsigned_to_nat(1024u);
v___x_582_ = lean_nat_dec_le(v___x_581_, v_prec_423_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; 
v___x_583_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_467_ = v___x_583_;
goto v___jp_466_;
}
else
{
lean_object* v___x_584_; 
v___x_584_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_467_ = v___x_584_;
goto v___jp_466_;
}
}
case 7:
{
lean_object* v___x_585_; uint8_t v___x_586_; 
v___x_585_ = lean_unsigned_to_nat(1024u);
v___x_586_ = lean_nat_dec_le(v___x_585_, v_prec_423_);
if (v___x_586_ == 0)
{
lean_object* v___x_587_; 
v___x_587_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_474_ = v___x_587_;
goto v___jp_473_;
}
else
{
lean_object* v___x_588_; 
v___x_588_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_474_ = v___x_588_;
goto v___jp_473_;
}
}
case 8:
{
lean_object* v___x_589_; uint8_t v___x_590_; 
v___x_589_ = lean_unsigned_to_nat(1024u);
v___x_590_ = lean_nat_dec_le(v___x_589_, v_prec_423_);
if (v___x_590_ == 0)
{
lean_object* v___x_591_; 
v___x_591_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_481_ = v___x_591_;
goto v___jp_480_;
}
else
{
lean_object* v___x_592_; 
v___x_592_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_481_ = v___x_592_;
goto v___jp_480_;
}
}
case 9:
{
lean_object* v___x_593_; uint8_t v___x_594_; 
v___x_593_ = lean_unsigned_to_nat(1024u);
v___x_594_ = lean_nat_dec_le(v___x_593_, v_prec_423_);
if (v___x_594_ == 0)
{
lean_object* v___x_595_; 
v___x_595_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_488_ = v___x_595_;
goto v___jp_487_;
}
else
{
lean_object* v___x_596_; 
v___x_596_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_488_ = v___x_596_;
goto v___jp_487_;
}
}
case 10:
{
lean_object* v___x_597_; uint8_t v___x_598_; 
v___x_597_ = lean_unsigned_to_nat(1024u);
v___x_598_ = lean_nat_dec_le(v___x_597_, v_prec_423_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; 
v___x_599_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_495_ = v___x_599_;
goto v___jp_494_;
}
else
{
lean_object* v___x_600_; 
v___x_600_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_495_ = v___x_600_;
goto v___jp_494_;
}
}
case 11:
{
lean_object* v___x_601_; uint8_t v___x_602_; 
v___x_601_ = lean_unsigned_to_nat(1024u);
v___x_602_ = lean_nat_dec_le(v___x_601_, v_prec_423_);
if (v___x_602_ == 0)
{
lean_object* v___x_603_; 
v___x_603_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_502_ = v___x_603_;
goto v___jp_501_;
}
else
{
lean_object* v___x_604_; 
v___x_604_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_502_ = v___x_604_;
goto v___jp_501_;
}
}
case 12:
{
lean_object* v___x_605_; uint8_t v___x_606_; 
v___x_605_ = lean_unsigned_to_nat(1024u);
v___x_606_ = lean_nat_dec_le(v___x_605_, v_prec_423_);
if (v___x_606_ == 0)
{
lean_object* v___x_607_; 
v___x_607_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_509_ = v___x_607_;
goto v___jp_508_;
}
else
{
lean_object* v___x_608_; 
v___x_608_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_509_ = v___x_608_;
goto v___jp_508_;
}
}
case 13:
{
lean_object* v___x_609_; uint8_t v___x_610_; 
v___x_609_ = lean_unsigned_to_nat(1024u);
v___x_610_ = lean_nat_dec_le(v___x_609_, v_prec_423_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; 
v___x_611_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_516_ = v___x_611_;
goto v___jp_515_;
}
else
{
lean_object* v___x_612_; 
v___x_612_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_516_ = v___x_612_;
goto v___jp_515_;
}
}
case 14:
{
lean_object* v___x_613_; uint8_t v___x_614_; 
v___x_613_ = lean_unsigned_to_nat(1024u);
v___x_614_ = lean_nat_dec_le(v___x_613_, v_prec_423_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; 
v___x_615_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_523_ = v___x_615_;
goto v___jp_522_;
}
else
{
lean_object* v___x_616_; 
v___x_616_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_523_ = v___x_616_;
goto v___jp_522_;
}
}
case 15:
{
lean_object* v___x_617_; uint8_t v___x_618_; 
v___x_617_ = lean_unsigned_to_nat(1024u);
v___x_618_ = lean_nat_dec_le(v___x_617_, v_prec_423_);
if (v___x_618_ == 0)
{
lean_object* v___x_619_; 
v___x_619_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_530_ = v___x_619_;
goto v___jp_529_;
}
else
{
lean_object* v___x_620_; 
v___x_620_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_530_ = v___x_620_;
goto v___jp_529_;
}
}
case 16:
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = lean_unsigned_to_nat(1024u);
v___x_622_ = lean_nat_dec_le(v___x_621_, v_prec_423_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; 
v___x_623_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_537_ = v___x_623_;
goto v___jp_536_;
}
else
{
lean_object* v___x_624_; 
v___x_624_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_537_ = v___x_624_;
goto v___jp_536_;
}
}
case 17:
{
lean_object* v___x_625_; uint8_t v___x_626_; 
v___x_625_ = lean_unsigned_to_nat(1024u);
v___x_626_ = lean_nat_dec_le(v___x_625_, v_prec_423_);
if (v___x_626_ == 0)
{
lean_object* v___x_627_; 
v___x_627_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_544_ = v___x_627_;
goto v___jp_543_;
}
else
{
lean_object* v___x_628_; 
v___x_628_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_544_ = v___x_628_;
goto v___jp_543_;
}
}
default: 
{
lean_object* v___x_629_; uint8_t v___x_630_; 
v___x_629_ = lean_unsigned_to_nat(1024u);
v___x_630_ = lean_nat_dec_le(v___x_629_, v_prec_423_);
if (v___x_630_ == 0)
{
lean_object* v___x_631_; 
v___x_631_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_551_ = v___x_631_;
goto v___jp_550_;
}
else
{
lean_object* v___x_632_; 
v___x_632_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_551_ = v___x_632_;
goto v___jp_550_;
}
}
}
v___jp_424_:
{
lean_object* v___x_426_; lean_object* v___x_427_; uint8_t v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_426_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__1));
lean_inc(v___y_425_);
v___x_427_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_427_, 0, v___y_425_);
lean_ctor_set(v___x_427_, 1, v___x_426_);
v___x_428_ = 0;
v___x_429_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_429_, 0, v___x_427_);
lean_ctor_set_uint8(v___x_429_, sizeof(void*)*1, v___x_428_);
v___x_430_ = l_Repr_addAppParen(v___x_429_, v_prec_423_);
return v___x_430_;
}
v___jp_431_:
{
lean_object* v___x_433_; lean_object* v___x_434_; uint8_t v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_433_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__3));
lean_inc(v___y_432_);
v___x_434_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_434_, 0, v___y_432_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
v___x_435_ = 0;
v___x_436_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_436_, 0, v___x_434_);
lean_ctor_set_uint8(v___x_436_, sizeof(void*)*1, v___x_435_);
v___x_437_ = l_Repr_addAppParen(v___x_436_, v_prec_423_);
return v___x_437_;
}
v___jp_438_:
{
lean_object* v___x_440_; lean_object* v___x_441_; uint8_t v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; 
v___x_440_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__5));
lean_inc(v___y_439_);
v___x_441_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_441_, 0, v___y_439_);
lean_ctor_set(v___x_441_, 1, v___x_440_);
v___x_442_ = 0;
v___x_443_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_443_, 0, v___x_441_);
lean_ctor_set_uint8(v___x_443_, sizeof(void*)*1, v___x_442_);
v___x_444_ = l_Repr_addAppParen(v___x_443_, v_prec_423_);
return v___x_444_;
}
v___jp_445_:
{
lean_object* v___x_447_; lean_object* v___x_448_; uint8_t v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_447_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__7));
lean_inc(v___y_446_);
v___x_448_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_448_, 0, v___y_446_);
lean_ctor_set(v___x_448_, 1, v___x_447_);
v___x_449_ = 0;
v___x_450_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_450_, 0, v___x_448_);
lean_ctor_set_uint8(v___x_450_, sizeof(void*)*1, v___x_449_);
v___x_451_ = l_Repr_addAppParen(v___x_450_, v_prec_423_);
return v___x_451_;
}
v___jp_452_:
{
lean_object* v___x_454_; lean_object* v___x_455_; uint8_t v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
v___x_454_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__9));
lean_inc(v___y_453_);
v___x_455_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_455_, 0, v___y_453_);
lean_ctor_set(v___x_455_, 1, v___x_454_);
v___x_456_ = 0;
v___x_457_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_457_, 0, v___x_455_);
lean_ctor_set_uint8(v___x_457_, sizeof(void*)*1, v___x_456_);
v___x_458_ = l_Repr_addAppParen(v___x_457_, v_prec_423_);
return v___x_458_;
}
v___jp_459_:
{
lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_461_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__11));
lean_inc(v___y_460_);
v___x_462_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_462_, 0, v___y_460_);
lean_ctor_set(v___x_462_, 1, v___x_461_);
v___x_463_ = 0;
v___x_464_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_464_, 0, v___x_462_);
lean_ctor_set_uint8(v___x_464_, sizeof(void*)*1, v___x_463_);
v___x_465_ = l_Repr_addAppParen(v___x_464_, v_prec_423_);
return v___x_465_;
}
v___jp_466_:
{
lean_object* v___x_468_; lean_object* v___x_469_; uint8_t v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_468_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__13));
lean_inc(v___y_467_);
v___x_469_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_469_, 0, v___y_467_);
lean_ctor_set(v___x_469_, 1, v___x_468_);
v___x_470_ = 0;
v___x_471_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_471_, 0, v___x_469_);
lean_ctor_set_uint8(v___x_471_, sizeof(void*)*1, v___x_470_);
v___x_472_ = l_Repr_addAppParen(v___x_471_, v_prec_423_);
return v___x_472_;
}
v___jp_473_:
{
lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_475_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__15));
lean_inc(v___y_474_);
v___x_476_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_476_, 0, v___y_474_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
v___x_477_ = 0;
v___x_478_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_478_, 0, v___x_476_);
lean_ctor_set_uint8(v___x_478_, sizeof(void*)*1, v___x_477_);
v___x_479_ = l_Repr_addAppParen(v___x_478_, v_prec_423_);
return v___x_479_;
}
v___jp_480_:
{
lean_object* v___x_482_; lean_object* v___x_483_; uint8_t v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v___x_482_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__17));
lean_inc(v___y_481_);
v___x_483_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_483_, 0, v___y_481_);
lean_ctor_set(v___x_483_, 1, v___x_482_);
v___x_484_ = 0;
v___x_485_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_485_, 0, v___x_483_);
lean_ctor_set_uint8(v___x_485_, sizeof(void*)*1, v___x_484_);
v___x_486_ = l_Repr_addAppParen(v___x_485_, v_prec_423_);
return v___x_486_;
}
v___jp_487_:
{
lean_object* v___x_489_; lean_object* v___x_490_; uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_489_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__19));
lean_inc(v___y_488_);
v___x_490_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_490_, 0, v___y_488_);
lean_ctor_set(v___x_490_, 1, v___x_489_);
v___x_491_ = 0;
v___x_492_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_492_, 0, v___x_490_);
lean_ctor_set_uint8(v___x_492_, sizeof(void*)*1, v___x_491_);
v___x_493_ = l_Repr_addAppParen(v___x_492_, v_prec_423_);
return v___x_493_;
}
v___jp_494_:
{
lean_object* v___x_496_; lean_object* v___x_497_; uint8_t v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_496_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__21));
lean_inc(v___y_495_);
v___x_497_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_497_, 0, v___y_495_);
lean_ctor_set(v___x_497_, 1, v___x_496_);
v___x_498_ = 0;
v___x_499_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_499_, 0, v___x_497_);
lean_ctor_set_uint8(v___x_499_, sizeof(void*)*1, v___x_498_);
v___x_500_ = l_Repr_addAppParen(v___x_499_, v_prec_423_);
return v___x_500_;
}
v___jp_501_:
{
lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_503_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__23));
lean_inc(v___y_502_);
v___x_504_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_504_, 0, v___y_502_);
lean_ctor_set(v___x_504_, 1, v___x_503_);
v___x_505_ = 0;
v___x_506_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_506_, 0, v___x_504_);
lean_ctor_set_uint8(v___x_506_, sizeof(void*)*1, v___x_505_);
v___x_507_ = l_Repr_addAppParen(v___x_506_, v_prec_423_);
return v___x_507_;
}
v___jp_508_:
{
lean_object* v___x_510_; lean_object* v___x_511_; uint8_t v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_510_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__25));
lean_inc(v___y_509_);
v___x_511_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_511_, 0, v___y_509_);
lean_ctor_set(v___x_511_, 1, v___x_510_);
v___x_512_ = 0;
v___x_513_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_513_, 0, v___x_511_);
lean_ctor_set_uint8(v___x_513_, sizeof(void*)*1, v___x_512_);
v___x_514_ = l_Repr_addAppParen(v___x_513_, v_prec_423_);
return v___x_514_;
}
v___jp_515_:
{
lean_object* v___x_517_; lean_object* v___x_518_; uint8_t v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; 
v___x_517_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__27));
lean_inc(v___y_516_);
v___x_518_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_518_, 0, v___y_516_);
lean_ctor_set(v___x_518_, 1, v___x_517_);
v___x_519_ = 0;
v___x_520_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_520_, 0, v___x_518_);
lean_ctor_set_uint8(v___x_520_, sizeof(void*)*1, v___x_519_);
v___x_521_ = l_Repr_addAppParen(v___x_520_, v_prec_423_);
return v___x_521_;
}
v___jp_522_:
{
lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_524_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__29));
lean_inc(v___y_523_);
v___x_525_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_525_, 0, v___y_523_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
v___x_526_ = 0;
v___x_527_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_527_, 0, v___x_525_);
lean_ctor_set_uint8(v___x_527_, sizeof(void*)*1, v___x_526_);
v___x_528_ = l_Repr_addAppParen(v___x_527_, v_prec_423_);
return v___x_528_;
}
v___jp_529_:
{
lean_object* v___x_531_; lean_object* v___x_532_; uint8_t v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_531_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__31));
lean_inc(v___y_530_);
v___x_532_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_532_, 0, v___y_530_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
v___x_533_ = 0;
v___x_534_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_534_, 0, v___x_532_);
lean_ctor_set_uint8(v___x_534_, sizeof(void*)*1, v___x_533_);
v___x_535_ = l_Repr_addAppParen(v___x_534_, v_prec_423_);
return v___x_535_;
}
v___jp_536_:
{
lean_object* v___x_538_; lean_object* v___x_539_; uint8_t v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_538_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__33));
lean_inc(v___y_537_);
v___x_539_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_539_, 0, v___y_537_);
lean_ctor_set(v___x_539_, 1, v___x_538_);
v___x_540_ = 0;
v___x_541_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_541_, 0, v___x_539_);
lean_ctor_set_uint8(v___x_541_, sizeof(void*)*1, v___x_540_);
v___x_542_ = l_Repr_addAppParen(v___x_541_, v_prec_423_);
return v___x_542_;
}
v___jp_543_:
{
lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_545_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__35));
lean_inc(v___y_544_);
v___x_546_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_546_, 0, v___y_544_);
lean_ctor_set(v___x_546_, 1, v___x_545_);
v___x_547_ = 0;
v___x_548_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_548_, 0, v___x_546_);
lean_ctor_set_uint8(v___x_548_, sizeof(void*)*1, v___x_547_);
v___x_549_ = l_Repr_addAppParen(v___x_548_, v_prec_423_);
return v___x_549_;
}
v___jp_550_:
{
lean_object* v___x_552_; lean_object* v___x_553_; uint8_t v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_552_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprReason_repr___closed__37));
lean_inc(v___y_551_);
v___x_553_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_553_, 0, v___y_551_);
lean_ctor_set(v___x_553_, 1, v___x_552_);
v___x_554_ = 0;
v___x_555_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_555_, 0, v___x_553_);
lean_ctor_set_uint8(v___x_555_, sizeof(void*)*1, v___x_554_);
v___x_556_ = l_Repr_addAppParen(v___x_555_, v_prec_423_);
return v___x_556_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprReason_repr___boxed(lean_object* v_x_633_, lean_object* v_prec_634_){
_start:
{
uint8_t v_x_1073__boxed_635_; lean_object* v_res_636_; 
v_x_1073__boxed_635_ = lean_unbox(v_x_633_);
v_res_636_ = lp_win_x2dload_WinLoad_instReprReason_repr(v_x_1073__boxed_635_, v_prec_634_);
lean_dec(v_prec_634_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx___redArg(lean_object* v_x_639_){
_start:
{
if (lean_obj_tag(v_x_639_) == 0)
{
lean_object* v___x_640_; 
v___x_640_ = lean_unsigned_to_nat(0u);
return v___x_640_;
}
else
{
lean_object* v___x_641_; 
v___x_641_ = lean_unsigned_to_nat(1u);
return v___x_641_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx___redArg___boxed(lean_object* v_x_642_){
_start:
{
lean_object* v_res_643_; 
v_res_643_ = lp_win_x2dload_WinLoad_Result_ctorIdx___redArg(v_x_642_);
lean_dec_ref(v_x_642_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx(lean_object* v_00_u03b1_644_, lean_object* v_x_645_){
_start:
{
lean_object* v___x_646_; 
v___x_646_ = lp_win_x2dload_WinLoad_Result_ctorIdx___redArg(v_x_645_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorIdx___boxed(lean_object* v_00_u03b1_647_, lean_object* v_x_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = lp_win_x2dload_WinLoad_Result_ctorIdx(v_00_u03b1_647_, v_x_648_);
lean_dec_ref(v_x_648_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorElim___redArg(lean_object* v_t_650_, lean_object* v_k_651_){
_start:
{
if (lean_obj_tag(v_t_650_) == 0)
{
lean_object* v_x_652_; lean_object* v___x_653_; 
v_x_652_ = lean_ctor_get(v_t_650_, 0);
lean_inc(v_x_652_);
lean_dec_ref_known(v_t_650_, 1);
v___x_653_ = lean_apply_1(v_k_651_, v_x_652_);
return v___x_653_;
}
else
{
uint8_t v_why_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v_why_654_ = lean_ctor_get_uint8(v_t_650_, 0);
lean_dec_ref_known(v_t_650_, 0);
v___x_655_ = lean_box(v_why_654_);
v___x_656_ = lean_apply_1(v_k_651_, v___x_655_);
return v___x_656_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorElim(lean_object* v_00_u03b1_657_, lean_object* v_motive_658_, lean_object* v_ctorIdx_659_, lean_object* v_t_660_, lean_object* v_h_661_, lean_object* v_k_662_){
_start:
{
lean_object* v___x_663_; 
v___x_663_ = lp_win_x2dload_WinLoad_Result_ctorElim___redArg(v_t_660_, v_k_662_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_ctorElim___boxed(lean_object* v_00_u03b1_664_, lean_object* v_motive_665_, lean_object* v_ctorIdx_666_, lean_object* v_t_667_, lean_object* v_h_668_, lean_object* v_k_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = lp_win_x2dload_WinLoad_Result_ctorElim(v_00_u03b1_664_, v_motive_665_, v_ctorIdx_666_, v_t_667_, v_h_668_, v_k_669_);
lean_dec(v_ctorIdx_666_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_accepted_elim___redArg(lean_object* v_t_671_, lean_object* v_accepted_672_){
_start:
{
lean_object* v___x_673_; 
v___x_673_ = lp_win_x2dload_WinLoad_Result_ctorElim___redArg(v_t_671_, v_accepted_672_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_accepted_elim(lean_object* v_00_u03b1_674_, lean_object* v_motive_675_, lean_object* v_t_676_, lean_object* v_h_677_, lean_object* v_accepted_678_){
_start:
{
lean_object* v___x_679_; 
v___x_679_ = lp_win_x2dload_WinLoad_Result_ctorElim___redArg(v_t_676_, v_accepted_678_);
return v___x_679_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_refused_elim___redArg(lean_object* v_t_680_, lean_object* v_refused_681_){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = lp_win_x2dload_WinLoad_Result_ctorElim___redArg(v_t_680_, v_refused_681_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_Result_refused_elim(lean_object* v_00_u03b1_683_, lean_object* v_motive_684_, lean_object* v_t_685_, lean_object* v_h_686_, lean_object* v_refused_687_){
_start:
{
lean_object* v___x_688_; 
v___x_688_ = lp_win_x2dload_WinLoad_Result_ctorElim___redArg(v_t_685_, v_refused_687_);
return v___x_688_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg(lean_object* v_inst_689_, lean_object* v_x_690_, lean_object* v_x_691_){
_start:
{
if (lean_obj_tag(v_x_690_) == 0)
{
if (lean_obj_tag(v_x_691_) == 0)
{
lean_object* v_x_692_; lean_object* v_x_693_; lean_object* v___x_694_; uint8_t v___x_695_; 
v_x_692_ = lean_ctor_get(v_x_690_, 0);
lean_inc(v_x_692_);
lean_dec_ref_known(v_x_690_, 1);
v_x_693_ = lean_ctor_get(v_x_691_, 0);
lean_inc(v_x_693_);
lean_dec_ref_known(v_x_691_, 1);
v___x_694_ = lean_apply_2(v_inst_689_, v_x_692_, v_x_693_);
v___x_695_ = lean_unbox(v___x_694_);
return v___x_695_;
}
else
{
uint8_t v___x_696_; 
lean_dec_ref_known(v_x_691_, 0);
lean_dec_ref_known(v_x_690_, 1);
lean_dec_ref(v_inst_689_);
v___x_696_ = 0;
return v___x_696_;
}
}
else
{
lean_dec_ref(v_inst_689_);
if (lean_obj_tag(v_x_691_) == 0)
{
uint8_t v___x_697_; 
lean_dec_ref_known(v_x_691_, 1);
lean_dec_ref_known(v_x_690_, 0);
v___x_697_ = 0;
return v___x_697_;
}
else
{
uint8_t v_why_698_; uint8_t v_why_699_; uint8_t v___x_700_; 
v_why_698_ = lean_ctor_get_uint8(v_x_690_, 0);
lean_dec_ref_known(v_x_690_, 0);
v_why_699_ = lean_ctor_get_uint8(v_x_691_, 0);
lean_dec_ref_known(v_x_691_, 0);
v___x_700_ = lp_win_x2dload_WinLoad_instDecidableEqReason(v_why_698_, v_why_699_);
return v___x_700_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg___boxed(lean_object* v_inst_701_, lean_object* v_x_702_, lean_object* v_x_703_){
_start:
{
uint8_t v_res_704_; lean_object* v_r_705_; 
v_res_704_ = lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg(v_inst_701_, v_x_702_, v_x_703_);
v_r_705_ = lean_box(v_res_704_);
return v_r_705_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult_decEq(lean_object* v_00_u03b1_706_, lean_object* v_inst_707_, lean_object* v_x_708_, lean_object* v_x_709_){
_start:
{
uint8_t v___x_710_; 
v___x_710_ = lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg(v_inst_707_, v_x_708_, v_x_709_);
return v___x_710_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___boxed(lean_object* v_00_u03b1_711_, lean_object* v_inst_712_, lean_object* v_x_713_, lean_object* v_x_714_){
_start:
{
uint8_t v_res_715_; lean_object* v_r_716_; 
v_res_715_ = lp_win_x2dload_WinLoad_instDecidableEqResult_decEq(v_00_u03b1_711_, v_inst_712_, v_x_713_, v_x_714_);
v_r_716_ = lean_box(v_res_715_);
return v_r_716_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult___redArg(lean_object* v_inst_717_, lean_object* v_x_718_, lean_object* v_x_719_){
_start:
{
uint8_t v___x_720_; 
v___x_720_ = lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg(v_inst_717_, v_x_718_, v_x_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult___redArg___boxed(lean_object* v_inst_721_, lean_object* v_x_722_, lean_object* v_x_723_){
_start:
{
uint8_t v_res_724_; lean_object* v_r_725_; 
v_res_724_ = lp_win_x2dload_WinLoad_instDecidableEqResult___redArg(v_inst_721_, v_x_722_, v_x_723_);
v_r_725_ = lean_box(v_res_724_);
return v_r_725_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_instDecidableEqResult(lean_object* v_00_u03b1_726_, lean_object* v_inst_727_, lean_object* v_x_728_, lean_object* v_x_729_){
_start:
{
uint8_t v___x_730_; 
v___x_730_ = lp_win_x2dload_WinLoad_instDecidableEqResult_decEq___redArg(v_inst_727_, v_x_728_, v_x_729_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instDecidableEqResult___boxed(lean_object* v_00_u03b1_731_, lean_object* v_inst_732_, lean_object* v_x_733_, lean_object* v_x_734_){
_start:
{
uint8_t v_res_735_; lean_object* v_r_736_; 
v_res_735_ = lp_win_x2dload_WinLoad_instDecidableEqResult(v_00_u03b1_731_, v_inst_732_, v_x_733_, v_x_734_);
v_r_736_ = lean_box(v_res_735_);
return v_r_736_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg(lean_object* v_inst_749_, lean_object* v_x_750_, lean_object* v_prec_751_){
_start:
{
if (lean_obj_tag(v_x_750_) == 0)
{
lean_object* v_x_752_; lean_object* v___y_754_; lean_object* v___x_763_; uint8_t v___x_764_; 
v_x_752_ = lean_ctor_get(v_x_750_, 0);
lean_inc(v_x_752_);
lean_dec_ref_known(v_x_750_, 1);
v___x_763_ = lean_unsigned_to_nat(1024u);
v___x_764_ = lean_nat_dec_le(v___x_763_, v_prec_751_);
if (v___x_764_ == 0)
{
lean_object* v___x_765_; 
v___x_765_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_754_ = v___x_765_;
goto v___jp_753_;
}
else
{
lean_object* v___x_766_; 
v___x_766_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_754_ = v___x_766_;
goto v___jp_753_;
}
v___jp_753_:
{
lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_755_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__2));
v___x_756_ = lean_unsigned_to_nat(1024u);
v___x_757_ = lean_apply_2(v_inst_749_, v_x_752_, v___x_756_);
v___x_758_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_758_, 0, v___x_755_);
lean_ctor_set(v___x_758_, 1, v___x_757_);
lean_inc(v___y_754_);
v___x_759_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_759_, 0, v___y_754_);
lean_ctor_set(v___x_759_, 1, v___x_758_);
v___x_760_ = 0;
v___x_761_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_761_, 0, v___x_759_);
lean_ctor_set_uint8(v___x_761_, sizeof(void*)*1, v___x_760_);
v___x_762_ = l_Repr_addAppParen(v___x_761_, v_prec_751_);
return v___x_762_;
}
}
else
{
uint8_t v_why_767_; lean_object* v___y_769_; lean_object* v___x_778_; uint8_t v___x_779_; 
lean_dec_ref(v_inst_749_);
v_why_767_ = lean_ctor_get_uint8(v_x_750_, 0);
lean_dec_ref_known(v_x_750_, 0);
v___x_778_ = lean_unsigned_to_nat(1024u);
v___x_779_ = lean_nat_dec_le(v___x_778_, v_prec_751_);
if (v___x_779_ == 0)
{
lean_object* v___x_780_; 
v___x_780_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__38, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__38_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__38);
v___y_769_ = v___x_780_;
goto v___jp_768_;
}
else
{
lean_object* v___x_781_; 
v___x_781_ = lean_obj_once(&lp_win_x2dload_WinLoad_instReprReason_repr___closed__39, &lp_win_x2dload_WinLoad_instReprReason_repr___closed__39_once, _init_lp_win_x2dload_WinLoad_instReprReason_repr___closed__39);
v___y_769_ = v___x_781_;
goto v___jp_768_;
}
v___jp_768_:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_770_ = ((lean_object*)(lp_win_x2dload_WinLoad_instReprResult_repr___redArg___closed__5));
v___x_771_ = lean_unsigned_to_nat(1024u);
v___x_772_ = lp_win_x2dload_WinLoad_instReprReason_repr(v_why_767_, v___x_771_);
v___x_773_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_773_, 0, v___x_770_);
lean_ctor_set(v___x_773_, 1, v___x_772_);
lean_inc(v___y_769_);
v___x_774_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_774_, 0, v___y_769_);
lean_ctor_set(v___x_774_, 1, v___x_773_);
v___x_775_ = 0;
v___x_776_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_776_, 0, v___x_774_);
lean_ctor_set_uint8(v___x_776_, sizeof(void*)*1, v___x_775_);
v___x_777_ = l_Repr_addAppParen(v___x_776_, v_prec_751_);
return v___x_777_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___redArg___boxed(lean_object* v_inst_782_, lean_object* v_x_783_, lean_object* v_prec_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = lp_win_x2dload_WinLoad_instReprResult_repr___redArg(v_inst_782_, v_x_783_, v_prec_784_);
lean_dec(v_prec_784_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr(lean_object* v_00_u03b1_786_, lean_object* v_inst_787_, lean_object* v_x_788_, lean_object* v_prec_789_){
_start:
{
lean_object* v___x_790_; 
v___x_790_ = lp_win_x2dload_WinLoad_instReprResult_repr___redArg(v_inst_787_, v_x_788_, v_prec_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult_repr___boxed(lean_object* v_00_u03b1_791_, lean_object* v_inst_792_, lean_object* v_x_793_, lean_object* v_prec_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = lp_win_x2dload_WinLoad_instReprResult_repr(v_00_u03b1_791_, v_inst_792_, v_x_793_, v_prec_794_);
lean_dec(v_prec_794_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult___redArg(lean_object* v_inst_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_instReprResult_repr___boxed), 4, 2);
lean_closure_set(v___x_797_, 0, lean_box(0));
lean_closure_set(v___x_797_, 1, v_inst_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_instReprResult(lean_object* v_00_u03b1_798_, lean_object* v_inst_799_){
_start:
{
lean_object* v___x_800_; 
v___x_800_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_instReprResult_repr___boxed), 4, 2);
lean_closure_set(v___x_800_, 0, lean_box(0));
lean_closure_set(v___x_800_, 1, v_inst_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand___redArg(uint8_t v_holds_801_, uint8_t v_why_802_, lean_object* v_next_803_){
_start:
{
if (v_holds_801_ == 0)
{
lean_object* v___x_804_; 
v___x_804_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_804_, 0, v_why_802_);
return v___x_804_;
}
else
{
lean_inc_ref(v_next_803_);
return v_next_803_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand___redArg___boxed(lean_object* v_holds_805_, lean_object* v_why_806_, lean_object* v_next_807_){
_start:
{
uint8_t v_holds_boxed_808_; uint8_t v_why_boxed_809_; lean_object* v_res_810_; 
v_holds_boxed_808_ = lean_unbox(v_holds_805_);
v_why_boxed_809_ = lean_unbox(v_why_806_);
v_res_810_ = lp_win_x2dload_WinLoad_demand___redArg(v_holds_boxed_808_, v_why_boxed_809_, v_next_807_);
lean_dec_ref(v_next_807_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand(lean_object* v_00_u03b1_811_, uint8_t v_holds_812_, uint8_t v_why_813_, lean_object* v_next_814_){
_start:
{
lean_object* v___x_815_; 
v___x_815_ = lp_win_x2dload_WinLoad_demand___redArg(v_holds_812_, v_why_813_, v_next_814_);
return v___x_815_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demand___boxed(lean_object* v_00_u03b1_816_, lean_object* v_holds_817_, lean_object* v_why_818_, lean_object* v_next_819_){
_start:
{
uint8_t v_holds_boxed_820_; uint8_t v_why_boxed_821_; lean_object* v_res_822_; 
v_holds_boxed_820_ = lean_unbox(v_holds_817_);
v_why_boxed_821_ = lean_unbox(v_why_818_);
v_res_822_ = lp_win_x2dload_WinLoad_demand(v_00_u03b1_816_, v_holds_boxed_820_, v_why_boxed_821_, v_next_819_);
lean_dec_ref(v_next_819_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_andThen___redArg(lean_object* v_r_823_, lean_object* v_next_824_){
_start:
{
if (lean_obj_tag(v_r_823_) == 0)
{
lean_object* v_x_825_; lean_object* v___x_826_; 
v_x_825_ = lean_ctor_get(v_r_823_, 0);
lean_inc(v_x_825_);
lean_dec_ref_known(v_r_823_, 1);
v___x_826_ = lean_apply_1(v_next_824_, v_x_825_);
return v___x_826_;
}
else
{
uint8_t v_why_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_834_; 
lean_dec_ref(v_next_824_);
v_why_827_ = lean_ctor_get_uint8(v_r_823_, 0);
v_isSharedCheck_834_ = !lean_is_exclusive(v_r_823_);
if (v_isSharedCheck_834_ == 0)
{
v___x_829_ = v_r_823_;
v_isShared_830_ = v_isSharedCheck_834_;
goto v_resetjp_828_;
}
else
{
lean_dec(v_r_823_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_834_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_832_; 
if (v_isShared_830_ == 0)
{
v___x_832_ = v___x_829_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_833_, 0, v_why_827_);
v___x_832_ = v_reuseFailAlloc_833_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
return v___x_832_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_andThen(lean_object* v_00_u03b1_835_, lean_object* v_00_u03b2_836_, lean_object* v_r_837_, lean_object* v_next_838_){
_start:
{
lean_object* v___x_839_; 
v___x_839_ = lp_win_x2dload_WinLoad_andThen___redArg(v_r_837_, v_next_838_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll___redArg(lean_object* v_x_840_, lean_object* v_x_841_){
_start:
{
if (lean_obj_tag(v_x_840_) == 0)
{
lean_inc_ref(v_x_841_);
return v_x_841_;
}
else
{
lean_object* v_head_842_; lean_object* v_tail_843_; uint8_t v_why_844_; uint8_t v_holds_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v_head_842_ = lean_ctor_get(v_x_840_, 0);
v_tail_843_ = lean_ctor_get(v_x_840_, 1);
v_why_844_ = lean_ctor_get_uint8(v_head_842_, 0);
v_holds_845_ = lean_ctor_get_uint8(v_head_842_, 1);
v___x_846_ = lp_win_x2dload_WinLoad_demandAll___redArg(v_tail_843_, v_x_841_);
v___x_847_ = lp_win_x2dload_WinLoad_demand___redArg(v_holds_845_, v_why_844_, v___x_846_);
lean_dec_ref(v___x_846_);
return v___x_847_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll___redArg___boxed(lean_object* v_x_848_, lean_object* v_x_849_){
_start:
{
lean_object* v_res_850_; 
v_res_850_ = lp_win_x2dload_WinLoad_demandAll___redArg(v_x_848_, v_x_849_);
lean_dec_ref(v_x_849_);
lean_dec(v_x_848_);
return v_res_850_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll(lean_object* v_00_u03b1_851_, lean_object* v_x_852_, lean_object* v_x_853_){
_start:
{
lean_object* v___x_854_; 
v___x_854_ = lp_win_x2dload_WinLoad_demandAll___redArg(v_x_852_, v_x_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_demandAll___boxed(lean_object* v_00_u03b1_855_, lean_object* v_x_856_, lean_object* v_x_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = lp_win_x2dload_WinLoad_demandAll(v_00_u03b1_855_, v_x_856_, v_x_857_);
lean_dec_ref(v_x_857_);
lean_dec(v_x_856_);
return v_res_858_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__7(void){
_start:
{
lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; 
v___x_887_ = lean_cstr_to_nat("5368709120");
v___x_888_ = lean_unsigned_to_nat(8u);
v___x_889_ = lean_unsigned_to_nat(176u);
v___x_890_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_890_, 0, v___x_889_);
lean_ctor_set(v___x_890_, 1, v___x_888_);
lean_ctor_set(v___x_890_, 2, v___x_887_);
return v___x_890_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__28(void){
_start:
{
lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
v___x_961_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__27));
v___x_962_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__7, &lp_win_x2dload_WinLoad_fixed___closed__7_once, _init_lp_win_x2dload_WinLoad_fixed___closed__7);
v___x_963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_963_, 0, v___x_962_);
lean_ctor_set(v___x_963_, 1, v___x_961_);
return v___x_963_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__29(void){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_964_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__28, &lp_win_x2dload_WinLoad_fixed___closed__28_once, _init_lp_win_x2dload_WinLoad_fixed___closed__28);
v___x_965_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__6));
v___x_966_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_966_, 0, v___x_965_);
lean_ctor_set(v___x_966_, 1, v___x_964_);
return v___x_966_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__30(void){
_start:
{
lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v___x_967_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__29, &lp_win_x2dload_WinLoad_fixed___closed__29_once, _init_lp_win_x2dload_WinLoad_fixed___closed__29);
v___x_968_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__5));
v___x_969_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_969_, 0, v___x_968_);
lean_ctor_set(v___x_969_, 1, v___x_967_);
return v___x_969_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__31(void){
_start:
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_970_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__30, &lp_win_x2dload_WinLoad_fixed___closed__30_once, _init_lp_win_x2dload_WinLoad_fixed___closed__30);
v___x_971_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__4));
v___x_972_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_971_);
lean_ctor_set(v___x_972_, 1, v___x_970_);
return v___x_972_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__32(void){
_start:
{
lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_973_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__31, &lp_win_x2dload_WinLoad_fixed___closed__31_once, _init_lp_win_x2dload_WinLoad_fixed___closed__31);
v___x_974_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__3));
v___x_975_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_975_, 0, v___x_974_);
lean_ctor_set(v___x_975_, 1, v___x_973_);
return v___x_975_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__33(void){
_start:
{
lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_976_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__32, &lp_win_x2dload_WinLoad_fixed___closed__32_once, _init_lp_win_x2dload_WinLoad_fixed___closed__32);
v___x_977_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__2));
v___x_978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
lean_ctor_set(v___x_978_, 1, v___x_976_);
return v___x_978_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__34(void){
_start:
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_979_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__33, &lp_win_x2dload_WinLoad_fixed___closed__33_once, _init_lp_win_x2dload_WinLoad_fixed___closed__33);
v___x_980_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__1));
v___x_981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
lean_ctor_set(v___x_981_, 1, v___x_979_);
return v___x_981_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed___closed__35(void){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_982_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__34, &lp_win_x2dload_WinLoad_fixed___closed__34_once, _init_lp_win_x2dload_WinLoad_fixed___closed__34);
v___x_983_ = ((lean_object*)(lp_win_x2dload_WinLoad_fixed___closed__0));
v___x_984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_984_, 0, v___x_983_);
lean_ctor_set(v___x_984_, 1, v___x_982_);
return v___x_984_;
}
}
static lean_object* _init_lp_win_x2dload_WinLoad_fixed(void){
_start:
{
lean_object* v___x_985_; 
v___x_985_ = lean_obj_once(&lp_win_x2dload_WinLoad_fixed___closed__35, &lp_win_x2dload_WinLoad_fixed___closed__35_once, _init_lp_win_x2dload_WinLoad_fixed___closed__35);
return v___x_985_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_fieldHolds(lean_object* v_file_986_, lean_object* v_f_987_){
_start:
{
lean_object* v_byte_988_; lean_object* v_start_989_; lean_object* v_width_990_; lean_object* v_value_991_; lean_object* v___x_992_; uint8_t v___x_993_; 
v_byte_988_ = lean_ctor_get(v_file_986_, 1);
lean_inc_ref(v_byte_988_);
lean_dec_ref(v_file_986_);
v_start_989_ = lean_ctor_get(v_f_987_, 0);
lean_inc(v_start_989_);
v_width_990_ = lean_ctor_get(v_f_987_, 1);
lean_inc(v_width_990_);
v_value_991_ = lean_ctor_get(v_f_987_, 2);
lean_inc(v_value_991_);
lean_dec_ref(v_f_987_);
v___x_992_ = lp_win_x2dload_WinLoad_uint(v_byte_988_, v_width_990_, v_start_989_);
lean_dec(v_width_990_);
v___x_993_ = lean_nat_dec_eq(v___x_992_, v_value_991_);
lean_dec(v_value_991_);
lean_dec(v___x_992_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_fieldHolds___boxed(lean_object* v_file_994_, lean_object* v_f_995_){
_start:
{
uint8_t v_res_996_; lean_object* v_r_997_; 
v_res_996_ = lp_win_x2dload_WinLoad_fieldHolds(v_file_994_, v_f_995_);
v_r_997_ = lean_box(v_res_996_);
return v_r_997_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directoryAt(lean_object* v_file_998_, lean_object* v_i_999_){
_start:
{
lean_object* v_byte_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v_byte_1000_ = lean_ctor_get(v_file_998_, 1);
lean_inc_ref(v_byte_1000_);
lean_dec_ref(v_file_998_);
v___x_1001_ = lean_unsigned_to_nat(4u);
v___x_1002_ = lean_unsigned_to_nat(264u);
v___x_1003_ = lean_unsigned_to_nat(8u);
v___x_1004_ = lean_nat_mul(v___x_1003_, v_i_999_);
v___x_1005_ = lean_nat_add(v___x_1002_, v___x_1004_);
lean_dec(v___x_1004_);
v___x_1006_ = lp_win_x2dload_WinLoad_uint(v_byte_1000_, v___x_1001_, v___x_1005_);
return v___x_1006_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directoryAt___boxed(lean_object* v_file_1007_, lean_object* v_i_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1007_, v_i_1008_);
lean_dec(v_i_1008_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directorySize(lean_object* v_file_1010_, lean_object* v_i_1011_){
_start:
{
lean_object* v_byte_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v_byte_1012_ = lean_ctor_get(v_file_1010_, 1);
lean_inc_ref(v_byte_1012_);
lean_dec_ref(v_file_1010_);
v___x_1013_ = lean_unsigned_to_nat(4u);
v___x_1014_ = lean_unsigned_to_nat(268u);
v___x_1015_ = lean_unsigned_to_nat(8u);
v___x_1016_ = lean_nat_mul(v___x_1015_, v_i_1011_);
v___x_1017_ = lean_nat_add(v___x_1014_, v___x_1016_);
lean_dec(v___x_1016_);
v___x_1018_ = lp_win_x2dload_WinLoad_uint(v_byte_1012_, v___x_1013_, v___x_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_directorySize___boxed(lean_object* v_file_1019_, lean_object* v_i_1020_){
_start:
{
lean_object* v_res_1021_; 
v_res_1021_ = lp_win_x2dload_WinLoad_directorySize(v_file_1019_, v_i_1020_);
lean_dec(v_i_1020_);
return v_res_1021_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isAbsent(lean_object* v_file_1059_, lean_object* v_i_1060_){
_start:
{
lean_object* v_byte_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; uint8_t v___x_1068_; 
v_byte_1061_ = lean_ctor_get(v_file_1059_, 1);
lean_inc_ref(v_byte_1061_);
lean_dec_ref(v_file_1059_);
v___x_1062_ = lean_unsigned_to_nat(8u);
v___x_1063_ = lean_unsigned_to_nat(264u);
v___x_1064_ = lean_nat_mul(v___x_1062_, v_i_1060_);
v___x_1065_ = lean_nat_add(v___x_1063_, v___x_1064_);
lean_dec(v___x_1064_);
v___x_1066_ = lp_win_x2dload_WinLoad_uint(v_byte_1061_, v___x_1062_, v___x_1065_);
v___x_1067_ = lean_unsigned_to_nat(0u);
v___x_1068_ = lean_nat_dec_eq(v___x_1066_, v___x_1067_);
lean_dec(v___x_1066_);
return v___x_1068_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isAbsent___boxed(lean_object* v_file_1069_, lean_object* v_i_1070_){
_start:
{
uint8_t v_res_1071_; lean_object* v_r_1072_; 
v_res_1071_ = lp_win_x2dload_WinLoad_isAbsent(v_file_1069_, v_i_1070_);
lean_dec(v_i_1070_);
v_r_1072_ = lean_box(v_res_1071_);
return v_r_1072_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSections(lean_object* v_file_1073_, lean_object* v_x_1074_, lean_object* v_x_1075_){
_start:
{
lean_object* v_zero_1076_; uint8_t v_isZero_1077_; 
v_zero_1076_ = lean_unsigned_to_nat(0u);
v_isZero_1077_ = lean_nat_dec_eq(v_x_1074_, v_zero_1076_);
if (v_isZero_1077_ == 1)
{
lean_object* v___x_1078_; 
lean_dec_ref(v_file_1073_);
v___x_1078_ = lean_box(0);
return v___x_1078_;
}
else
{
lean_object* v_byte_1079_; lean_object* v_one_1080_; lean_object* v_n_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; 
v_byte_1079_ = lean_ctor_get(v_file_1073_, 1);
v_one_1080_ = lean_unsigned_to_nat(1u);
v_n_1081_ = lean_nat_sub(v_x_1074_, v_one_1080_);
v___x_1082_ = lean_unsigned_to_nat(4u);
v___x_1083_ = lean_unsigned_to_nat(12u);
v___x_1084_ = lean_nat_add(v_x_1075_, v___x_1083_);
lean_inc_ref_n(v_byte_1079_, 5);
v___x_1085_ = lp_win_x2dload_WinLoad_uint(v_byte_1079_, v___x_1082_, v___x_1084_);
v___x_1086_ = lean_unsigned_to_nat(8u);
v___x_1087_ = lean_nat_add(v_x_1075_, v___x_1086_);
v___x_1088_ = lp_win_x2dload_WinLoad_uint(v_byte_1079_, v___x_1082_, v___x_1087_);
v___x_1089_ = lean_unsigned_to_nat(20u);
v___x_1090_ = lean_nat_add(v_x_1075_, v___x_1089_);
v___x_1091_ = lp_win_x2dload_WinLoad_uint(v_byte_1079_, v___x_1082_, v___x_1090_);
v___x_1092_ = lean_unsigned_to_nat(16u);
v___x_1093_ = lean_nat_add(v_x_1075_, v___x_1092_);
v___x_1094_ = lp_win_x2dload_WinLoad_uint(v_byte_1079_, v___x_1082_, v___x_1093_);
v___x_1095_ = lean_unsigned_to_nat(36u);
v___x_1096_ = lean_nat_add(v_x_1075_, v___x_1095_);
v___x_1097_ = lp_win_x2dload_WinLoad_uint(v_byte_1079_, v___x_1082_, v___x_1096_);
v___x_1098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1085_);
lean_ctor_set(v___x_1098_, 1, v___x_1088_);
lean_ctor_set(v___x_1098_, 2, v___x_1091_);
lean_ctor_set(v___x_1098_, 3, v___x_1094_);
lean_ctor_set(v___x_1098_, 4, v___x_1097_);
v___x_1099_ = lean_unsigned_to_nat(40u);
v___x_1100_ = lean_nat_add(v_x_1075_, v___x_1099_);
v___x_1101_ = lp_win_x2dload_WinLoad_readSections(v_file_1073_, v_n_1081_, v___x_1100_);
lean_dec(v___x_1100_);
lean_dec(v_n_1081_);
v___x_1102_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1102_, 0, v___x_1098_);
lean_ctor_set(v___x_1102_, 1, v___x_1101_);
return v___x_1102_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSections___boxed(lean_object* v_file_1103_, lean_object* v_x_1104_, lean_object* v_x_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = lp_win_x2dload_WinLoad_readSections(v_file_1103_, v_x_1104_, v_x_1105_);
lean_dec(v_x_1105_);
lean_dec(v_x_1104_);
return v_res_1106_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isWritableCode(lean_object* v_s_1107_){
_start:
{
uint8_t v___x_1108_; 
v___x_1108_ = lp_win_x2dload_WinLoad_mayWrite(v_s_1107_);
if (v___x_1108_ == 0)
{
return v___x_1108_;
}
else
{
uint8_t v___x_1109_; 
v___x_1109_ = lp_win_x2dload_WinLoad_mayExecute(v_s_1107_);
return v___x_1109_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isWritableCode___boxed(lean_object* v_s_1110_){
_start:
{
uint8_t v_res_1111_; lean_object* v_r_1112_; 
v_res_1111_ = lp_win_x2dload_WinLoad_isWritableCode(v_s_1110_);
lean_dec_ref(v_s_1110_);
v_r_1112_ = lean_box(v_res_1111_);
return v_r_1112_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_hasKnownFlags(lean_object* v_s_1113_){
_start:
{
lean_object* v_flags_1114_; uint8_t v___y_1116_; lean_object* v___x_1119_; uint8_t v___x_1120_; 
v_flags_1114_ = lean_ctor_get(v_s_1113_, 4);
v___x_1119_ = lean_unsigned_to_nat(1610612768u);
v___x_1120_ = lean_nat_dec_eq(v_flags_1114_, v___x_1119_);
if (v___x_1120_ == 0)
{
lean_object* v___x_1121_; uint8_t v___x_1122_; 
v___x_1121_ = lean_unsigned_to_nat(1073741888u);
v___x_1122_ = lean_nat_dec_eq(v_flags_1114_, v___x_1121_);
v___y_1116_ = v___x_1122_;
goto v___jp_1115_;
}
else
{
v___y_1116_ = v___x_1120_;
goto v___jp_1115_;
}
v___jp_1115_:
{
if (v___y_1116_ == 0)
{
lean_object* v___x_1117_; uint8_t v___x_1118_; 
v___x_1117_ = lean_unsigned_to_nat(3221225536u);
v___x_1118_ = lean_nat_dec_eq(v_flags_1114_, v___x_1117_);
return v___x_1118_;
}
else
{
return v___y_1116_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_hasKnownFlags___boxed(lean_object* v_s_1123_){
_start:
{
uint8_t v_res_1124_; lean_object* v_r_1125_; 
v_res_1124_ = lp_win_x2dload_WinLoad_hasKnownFlags(v_s_1123_);
lean_dec_ref(v_s_1123_);
v_r_1125_ = lean_box(v_res_1124_);
return v_r_1125_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isPaged(lean_object* v_s_1126_){
_start:
{
lean_object* v_memory_1127_; lean_object* v_offset_1128_; lean_object* v_raw_1129_; uint8_t v___y_1131_; lean_object* v___x_1139_; uint8_t v___x_1140_; 
v_memory_1127_ = lean_ctor_get(v_s_1126_, 1);
v_offset_1128_ = lean_ctor_get(v_s_1126_, 2);
v_raw_1129_ = lean_ctor_get(v_s_1126_, 3);
v___x_1139_ = lean_unsigned_to_nat(0u);
v___x_1140_ = lean_nat_dec_lt(v___x_1139_, v_memory_1127_);
if (v___x_1140_ == 0)
{
v___y_1131_ = v___x_1140_;
goto v___jp_1130_;
}
else
{
lean_object* v___x_1141_; lean_object* v___x_1142_; uint8_t v___x_1143_; 
v___x_1141_ = lean_unsigned_to_nat(4096u);
v___x_1142_ = lean_nat_mod(v_offset_1128_, v___x_1141_);
v___x_1143_ = lean_nat_dec_eq(v___x_1142_, v___x_1139_);
lean_dec(v___x_1142_);
v___y_1131_ = v___x_1143_;
goto v___jp_1130_;
}
v___jp_1130_:
{
if (v___y_1131_ == 0)
{
return v___y_1131_;
}
else
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1132_ = lean_unsigned_to_nat(4096u);
v___x_1133_ = lean_nat_mod(v_raw_1129_, v___x_1132_);
v___x_1134_ = lean_unsigned_to_nat(0u);
v___x_1135_ = lean_nat_dec_eq(v___x_1133_, v___x_1134_);
lean_dec(v___x_1133_);
if (v___x_1135_ == 0)
{
return v___x_1135_;
}
else
{
uint8_t v___x_1136_; 
v___x_1136_ = lean_nat_dec_lt(v___x_1134_, v_raw_1129_);
if (v___x_1136_ == 0)
{
return v___x_1136_;
}
else
{
lean_object* v___x_1137_; uint8_t v___x_1138_; 
v___x_1137_ = lp_win_x2dload_WinLoad_roundUp(v___x_1132_, v_memory_1127_);
v___x_1138_ = lean_nat_dec_le(v_raw_1129_, v___x_1137_);
lean_dec(v___x_1137_);
return v___x_1138_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isPaged___boxed(lean_object* v_s_1144_){
_start:
{
uint8_t v_res_1145_; lean_object* v_r_1146_; 
v_res_1145_ = lp_win_x2dload_WinLoad_isPaged(v_s_1144_);
lean_dec_ref(v_s_1144_);
v_r_1146_ = lean_box(v_res_1145_);
return v_r_1146_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isInFile(lean_object* v_file_1147_, lean_object* v_s_1148_){
_start:
{
lean_object* v_offset_1149_; lean_object* v_raw_1150_; lean_object* v___x_1151_; uint8_t v___x_1152_; 
v_offset_1149_ = lean_ctor_get(v_s_1148_, 2);
v_raw_1150_ = lean_ctor_get(v_s_1148_, 3);
v___x_1151_ = lean_unsigned_to_nat(4096u);
v___x_1152_ = lean_nat_dec_le(v___x_1151_, v_offset_1149_);
if (v___x_1152_ == 0)
{
return v___x_1152_;
}
else
{
lean_object* v_size_1153_; lean_object* v___x_1154_; uint8_t v___x_1155_; 
v_size_1153_ = lean_ctor_get(v_file_1147_, 0);
v___x_1154_ = lean_nat_add(v_offset_1149_, v_raw_1150_);
v___x_1155_ = lean_nat_dec_le(v___x_1154_, v_size_1153_);
lean_dec(v___x_1154_);
return v___x_1155_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isInFile___boxed(lean_object* v_file_1156_, lean_object* v_s_1157_){
_start:
{
uint8_t v_res_1158_; lean_object* v_r_1159_; 
v_res_1158_ = lp_win_x2dload_WinLoad_isInFile(v_file_1156_, v_s_1157_);
lean_dec_ref(v_s_1157_);
lean_dec_ref(v_file_1156_);
v_r_1159_ = lean_box(v_res_1158_);
return v_r_1159_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_adjacent(lean_object* v_start_1160_, lean_object* v_x_1161_){
_start:
{
if (lean_obj_tag(v_x_1161_) == 0)
{
uint8_t v___x_1162_; 
lean_dec(v_start_1160_);
v___x_1162_ = 1;
return v___x_1162_;
}
else
{
lean_object* v_head_1163_; lean_object* v_tail_1164_; lean_object* v_rva_1165_; lean_object* v_memory_1166_; uint8_t v___x_1167_; 
v_head_1163_ = lean_ctor_get(v_x_1161_, 0);
v_tail_1164_ = lean_ctor_get(v_x_1161_, 1);
v_rva_1165_ = lean_ctor_get(v_head_1163_, 0);
v_memory_1166_ = lean_ctor_get(v_head_1163_, 1);
v___x_1167_ = lean_nat_dec_eq(v_rva_1165_, v_start_1160_);
if (v___x_1167_ == 0)
{
lean_dec(v_start_1160_);
return v___x_1167_;
}
else
{
lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1168_ = lean_unsigned_to_nat(4096u);
v___x_1169_ = lp_win_x2dload_WinLoad_roundUp(v___x_1168_, v_memory_1166_);
v___x_1170_ = lean_nat_add(v_start_1160_, v___x_1169_);
lean_dec(v___x_1169_);
lean_dec(v_start_1160_);
v_start_1160_ = v___x_1170_;
v_x_1161_ = v_tail_1164_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_adjacent___boxed(lean_object* v_start_1172_, lean_object* v_x_1173_){
_start:
{
uint8_t v_res_1174_; lean_object* v_r_1175_; 
v_res_1174_ = lp_win_x2dload_WinLoad_adjacent(v_start_1172_, v_x_1173_);
lean_dec(v_x_1173_);
v_r_1175_ = lean_box(v_res_1174_);
return v_r_1175_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_inFileOrder(lean_object* v_start_1176_, lean_object* v_x_1177_){
_start:
{
if (lean_obj_tag(v_x_1177_) == 0)
{
uint8_t v___x_1178_; 
lean_dec(v_start_1176_);
v___x_1178_ = 1;
return v___x_1178_;
}
else
{
lean_object* v_head_1179_; lean_object* v_tail_1180_; lean_object* v_offset_1181_; lean_object* v_raw_1182_; uint8_t v___x_1183_; 
v_head_1179_ = lean_ctor_get(v_x_1177_, 0);
v_tail_1180_ = lean_ctor_get(v_x_1177_, 1);
v_offset_1181_ = lean_ctor_get(v_head_1179_, 2);
v_raw_1182_ = lean_ctor_get(v_head_1179_, 3);
v___x_1183_ = lean_nat_dec_eq(v_offset_1181_, v_start_1176_);
if (v___x_1183_ == 0)
{
lean_dec(v_start_1176_);
return v___x_1183_;
}
else
{
lean_object* v___x_1184_; 
v___x_1184_ = lean_nat_add(v_start_1176_, v_raw_1182_);
lean_dec(v_start_1176_);
v_start_1176_ = v___x_1184_;
v_x_1177_ = v_tail_1180_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inFileOrder___boxed(lean_object* v_start_1186_, lean_object* v_x_1187_){
_start:
{
uint8_t v_res_1188_; lean_object* v_r_1189_; 
v_res_1188_ = lp_win_x2dload_WinLoad_inFileOrder(v_start_1186_, v_x_1187_);
lean_dec(v_x_1187_);
v_r_1189_ = lean_box(v_res_1188_);
return v_r_1189_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_endOf(lean_object* v_start_1190_, lean_object* v_x_1191_){
_start:
{
if (lean_obj_tag(v_x_1191_) == 0)
{
return v_start_1190_;
}
else
{
lean_object* v_head_1192_; lean_object* v_tail_1193_; lean_object* v_memory_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; 
v_head_1192_ = lean_ctor_get(v_x_1191_, 0);
v_tail_1193_ = lean_ctor_get(v_x_1191_, 1);
v_memory_1194_ = lean_ctor_get(v_head_1192_, 1);
v___x_1195_ = lean_unsigned_to_nat(4096u);
v___x_1196_ = lp_win_x2dload_WinLoad_roundUp(v___x_1195_, v_memory_1194_);
v___x_1197_ = lean_nat_add(v_start_1190_, v___x_1196_);
lean_dec(v___x_1196_);
lean_dec(v_start_1190_);
v_start_1190_ = v___x_1197_;
v_x_1191_ = v_tail_1193_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_endOf___boxed(lean_object* v_start_1199_, lean_object* v_x_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = lp_win_x2dload_WinLoad_endOf(v_start_1199_, v_x_1200_);
lean_dec(v_x_1200_);
return v_res_1201_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isCode(lean_object* v_sections_1202_, lean_object* v_a_1203_){
_start:
{
lean_object* v___x_1204_; 
v___x_1204_ = lp_win_x2dload_WinLoad_sectionAt(v_sections_1202_, v_a_1203_);
if (lean_obj_tag(v___x_1204_) == 0)
{
uint8_t v___x_1205_; 
v___x_1205_ = 0;
return v___x_1205_;
}
else
{
lean_object* v_val_1206_; uint8_t v___x_1207_; 
v_val_1206_ = lean_ctor_get(v___x_1204_, 0);
lean_inc(v_val_1206_);
lean_dec_ref_known(v___x_1204_, 1);
v___x_1207_ = lp_win_x2dload_WinLoad_mayExecute(v_val_1206_);
if (v___x_1207_ == 0)
{
lean_dec(v_val_1206_);
return v___x_1207_;
}
else
{
lean_object* v_rva_1208_; lean_object* v_raw_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v_rva_1208_ = lean_ctor_get(v_val_1206_, 0);
lean_inc(v_rva_1208_);
v_raw_1209_ = lean_ctor_get(v_val_1206_, 3);
lean_inc(v_raw_1209_);
lean_dec(v_val_1206_);
v___x_1210_ = lean_nat_sub(v_a_1203_, v_rva_1208_);
lean_dec(v_rva_1208_);
v___x_1211_ = lean_nat_dec_lt(v___x_1210_, v_raw_1209_);
lean_dec(v_raw_1209_);
lean_dec(v___x_1210_);
return v___x_1211_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isCode___boxed(lean_object* v_sections_1212_, lean_object* v_a_1213_){
_start:
{
uint8_t v_res_1214_; lean_object* v_r_1215_; 
v_res_1214_ = lp_win_x2dload_WinLoad_isCode(v_sections_1212_, v_a_1213_);
lean_dec(v_a_1213_);
lean_dec(v_sections_1212_);
v_r_1215_ = lean_box(v_res_1214_);
return v_r_1215_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageByte(lean_object* v_file_1216_, lean_object* v_sections_1217_, lean_object* v_a_1218_){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = lp_win_x2dload_WinLoad_sectionAt(v_sections_1217_, v_a_1218_);
if (lean_obj_tag(v___x_1219_) == 0)
{
lean_object* v___x_1220_; 
lean_dec_ref(v_file_1216_);
v___x_1220_ = lean_box(0);
return v___x_1220_;
}
else
{
lean_object* v_val_1221_; lean_object* v___x_1223_; uint8_t v_isShared_1224_; uint8_t v_isSharedCheck_1231_; 
v_val_1221_ = lean_ctor_get(v___x_1219_, 0);
v_isSharedCheck_1231_ = !lean_is_exclusive(v___x_1219_);
if (v_isSharedCheck_1231_ == 0)
{
v___x_1223_ = v___x_1219_;
v_isShared_1224_ = v_isSharedCheck_1231_;
goto v_resetjp_1222_;
}
else
{
lean_inc(v_val_1221_);
lean_dec(v___x_1219_);
v___x_1223_ = lean_box(0);
v_isShared_1224_ = v_isSharedCheck_1231_;
goto v_resetjp_1222_;
}
v_resetjp_1222_:
{
lean_object* v_rva_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1229_; 
v_rva_1225_ = lean_ctor_get(v_val_1221_, 0);
v___x_1226_ = lean_nat_sub(v_a_1218_, v_rva_1225_);
v___x_1227_ = lp_win_x2dload_WinLoad_sectionByte(v_file_1216_, v_val_1221_, v___x_1226_);
lean_dec(v___x_1226_);
lean_dec(v_val_1221_);
if (v_isShared_1224_ == 0)
{
lean_ctor_set(v___x_1223_, 0, v___x_1227_);
v___x_1229_ = v___x_1223_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v___x_1227_);
v___x_1229_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
return v___x_1229_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageByte___boxed(lean_object* v_file_1232_, lean_object* v_sections_1233_, lean_object* v_a_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = lp_win_x2dload_WinLoad_imageByte(v_file_1232_, v_sections_1233_, v_a_1234_);
lean_dec(v_a_1234_);
lean_dec(v_sections_1233_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_between(lean_object* v_low_1236_, lean_object* v_high_1237_, lean_object* v_byte_1238_, lean_object* v_a_1239_){
_start:
{
uint8_t v___x_1240_; 
v___x_1240_ = lean_nat_dec_le(v_low_1236_, v_a_1239_);
if (v___x_1240_ == 0)
{
lean_object* v___x_1241_; 
lean_dec(v_a_1239_);
lean_dec_ref(v_byte_1238_);
v___x_1241_ = lean_box(0);
return v___x_1241_;
}
else
{
uint8_t v___x_1242_; 
v___x_1242_ = lean_nat_dec_lt(v_a_1239_, v_high_1237_);
if (v___x_1242_ == 0)
{
lean_object* v___x_1243_; 
lean_dec(v_a_1239_);
lean_dec_ref(v_byte_1238_);
v___x_1243_ = lean_box(0);
return v___x_1243_;
}
else
{
lean_object* v___x_1244_; 
v___x_1244_ = lean_apply_1(v_byte_1238_, v_a_1239_);
return v___x_1244_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_between___boxed(lean_object* v_low_1245_, lean_object* v_high_1246_, lean_object* v_byte_1247_, lean_object* v_a_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = lp_win_x2dload_WinLoad_between(v_low_1245_, v_high_1246_, v_byte_1247_, v_a_1248_);
lean_dec(v_high_1246_);
lean_dec(v_low_1245_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_number(lean_object* v_byte_1252_, lean_object* v_x_1253_, lean_object* v_x_1254_){
_start:
{
lean_object* v_zero_1255_; uint8_t v_isZero_1256_; 
v_zero_1255_ = lean_unsigned_to_nat(0u);
v_isZero_1256_ = lean_nat_dec_eq(v_x_1253_, v_zero_1255_);
if (v_isZero_1256_ == 1)
{
lean_object* v___x_1257_; 
lean_dec(v_x_1254_);
lean_dec_ref(v_byte_1252_);
v___x_1257_ = ((lean_object*)(lp_win_x2dload_WinLoad_number___closed__0));
return v___x_1257_;
}
else
{
lean_object* v___x_1258_; 
lean_inc_ref(v_byte_1252_);
lean_inc(v_x_1254_);
v___x_1258_ = lean_apply_1(v_byte_1252_, v_x_1254_);
if (lean_obj_tag(v___x_1258_) == 0)
{
lean_dec(v_x_1254_);
lean_dec_ref(v_byte_1252_);
return v___x_1258_;
}
else
{
lean_object* v_val_1259_; lean_object* v_one_1260_; lean_object* v_n_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v_val_1259_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_val_1259_);
lean_dec_ref_known(v___x_1258_, 1);
v_one_1260_ = lean_unsigned_to_nat(1u);
v_n_1261_ = lean_nat_sub(v_x_1253_, v_one_1260_);
v___x_1262_ = lean_nat_add(v_x_1254_, v_one_1260_);
lean_dec(v_x_1254_);
v___x_1263_ = lp_win_x2dload_WinLoad_number(v_byte_1252_, v_n_1261_, v___x_1262_);
lean_dec(v_n_1261_);
if (lean_obj_tag(v___x_1263_) == 0)
{
lean_dec(v_val_1259_);
return v___x_1263_;
}
else
{
lean_object* v_val_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1274_; 
v_val_1264_ = lean_ctor_get(v___x_1263_, 0);
v_isSharedCheck_1274_ = !lean_is_exclusive(v___x_1263_);
if (v_isSharedCheck_1274_ == 0)
{
v___x_1266_ = v___x_1263_;
v_isShared_1267_ = v_isSharedCheck_1274_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_val_1264_);
lean_dec(v___x_1263_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1274_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1272_; 
v___x_1268_ = lean_unsigned_to_nat(256u);
v___x_1269_ = lean_nat_mul(v___x_1268_, v_val_1264_);
lean_dec(v_val_1264_);
v___x_1270_ = lean_nat_add(v_val_1259_, v___x_1269_);
lean_dec(v___x_1269_);
lean_dec(v_val_1259_);
if (v_isShared_1267_ == 0)
{
lean_ctor_set(v___x_1266_, 0, v___x_1270_);
v___x_1272_ = v___x_1266_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v___x_1270_);
v___x_1272_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
return v___x_1272_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_number___boxed(lean_object* v_byte_1275_, lean_object* v_x_1276_, lean_object* v_x_1277_){
_start:
{
lean_object* v_res_1278_; 
v_res_1278_ = lp_win_x2dload_WinLoad_number(v_byte_1275_, v_x_1276_, v_x_1277_);
lean_dec(v_x_1276_);
return v_res_1278_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isNumber(lean_object* v_byte_1279_, lean_object* v_width_1280_, lean_object* v_start_1281_, lean_object* v_value_1282_){
_start:
{
lean_object* v___x_1283_; 
v___x_1283_ = lp_win_x2dload_WinLoad_number(v_byte_1279_, v_width_1280_, v_start_1281_);
if (lean_obj_tag(v___x_1283_) == 0)
{
uint8_t v___x_1284_; 
v___x_1284_ = 0;
return v___x_1284_;
}
else
{
lean_object* v_val_1285_; uint8_t v___x_1286_; 
v_val_1285_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_val_1285_);
lean_dec_ref_known(v___x_1283_, 1);
v___x_1286_ = lean_nat_dec_eq(v_val_1285_, v_value_1282_);
lean_dec(v_val_1285_);
return v___x_1286_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isNumber___boxed(lean_object* v_byte_1287_, lean_object* v_width_1288_, lean_object* v_start_1289_, lean_object* v_value_1290_){
_start:
{
uint8_t v_res_1291_; lean_object* v_r_1292_; 
v_res_1291_ = lp_win_x2dload_WinLoad_isNumber(v_byte_1287_, v_width_1288_, v_start_1289_, v_value_1290_);
lean_dec(v_value_1290_);
lean_dec(v_width_1288_);
v_r_1292_ = lean_box(v_res_1291_);
return v_r_1292_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_need(lean_object* v_x_1295_){
_start:
{
if (lean_obj_tag(v_x_1295_) == 0)
{
lean_object* v___x_1296_; 
v___x_1296_ = ((lean_object*)(lp_win_x2dload_WinLoad_need___closed__0));
return v___x_1296_;
}
else
{
lean_object* v_val_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1304_; 
v_val_1297_ = lean_ctor_get(v_x_1295_, 0);
v_isSharedCheck_1304_ = !lean_is_exclusive(v_x_1295_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1299_ = v_x_1295_;
v_isShared_1300_ = v_isSharedCheck_1304_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_val_1297_);
lean_dec(v_x_1295_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1304_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1302_; 
if (v_isShared_1300_ == 0)
{
lean_ctor_set_tag(v___x_1299_, 0);
v___x_1302_ = v___x_1299_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1303_; 
v_reuseFailAlloc_1303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1303_, 0, v_val_1297_);
v___x_1302_ = v_reuseFailAlloc_1303_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
return v___x_1302_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text___lam__0(lean_object* v_n_1305_, lean_object* v___x_1306_, lean_object* v_rest_1307_){
_start:
{
lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1308_ = lean_nat_add(v_n_1305_, v___x_1306_);
v___x_1309_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1309_, 0, v___x_1308_);
lean_ctor_set(v___x_1309_, 1, v_rest_1307_);
v___x_1310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1310_, 0, v___x_1309_);
return v___x_1310_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text___lam__0___boxed(lean_object* v_n_1311_, lean_object* v___x_1312_, lean_object* v_rest_1313_){
_start:
{
lean_object* v_res_1314_; 
v_res_1314_ = lp_win_x2dload_WinLoad_text___lam__0(v_n_1311_, v___x_1312_, v_rest_1313_);
lean_dec(v___x_1312_);
lean_dec(v_n_1311_);
return v_res_1314_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text(lean_object* v_byte_1319_, lean_object* v_x_1320_, lean_object* v_x_1321_){
_start:
{
lean_object* v_zero_1322_; uint8_t v_isZero_1323_; 
v_zero_1322_ = lean_unsigned_to_nat(0u);
v_isZero_1323_ = lean_nat_dec_eq(v_x_1320_, v_zero_1322_);
if (v_isZero_1323_ == 1)
{
lean_object* v___x_1324_; 
lean_dec(v_x_1321_);
lean_dec_ref(v_byte_1319_);
v___x_1324_ = ((lean_object*)(lp_win_x2dload_WinLoad_text___closed__0));
return v___x_1324_;
}
else
{
lean_object* v___x_1325_; 
lean_inc_ref(v_byte_1319_);
lean_inc(v_x_1321_);
v___x_1325_ = lean_apply_1(v_byte_1319_, v_x_1321_);
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_object* v___x_1326_; 
lean_dec(v_x_1321_);
lean_dec_ref(v_byte_1319_);
v___x_1326_ = ((lean_object*)(lp_win_x2dload_WinLoad_text___closed__0));
return v___x_1326_;
}
else
{
lean_object* v_val_1327_; uint8_t v_isZero_1328_; 
v_val_1327_ = lean_ctor_get(v___x_1325_, 0);
lean_inc(v_val_1327_);
lean_dec_ref_known(v___x_1325_, 1);
v_isZero_1328_ = lean_nat_dec_eq(v_val_1327_, v_zero_1322_);
if (v_isZero_1328_ == 1)
{
lean_object* v___x_1329_; 
lean_dec(v_val_1327_);
lean_dec(v_x_1321_);
lean_dec_ref(v_byte_1319_);
v___x_1329_ = ((lean_object*)(lp_win_x2dload_WinLoad_text___closed__1));
return v___x_1329_;
}
else
{
lean_object* v_one_1330_; lean_object* v_n_1331_; lean_object* v_n_1332_; lean_object* v___f_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; 
v_one_1330_ = lean_unsigned_to_nat(1u);
v_n_1331_ = lean_nat_sub(v_x_1320_, v_one_1330_);
v_n_1332_ = lean_nat_sub(v_val_1327_, v_one_1330_);
lean_dec(v_val_1327_);
v___f_1333_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_text___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1333_, 0, v_n_1332_);
lean_closure_set(v___f_1333_, 1, v_one_1330_);
v___x_1334_ = lean_nat_add(v_x_1321_, v_one_1330_);
lean_dec(v_x_1321_);
v___x_1335_ = lp_win_x2dload_WinLoad_text(v_byte_1319_, v_n_1331_, v___x_1334_);
lean_dec(v_n_1331_);
v___x_1336_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1335_, v___f_1333_);
return v___x_1336_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_text___boxed(lean_object* v_byte_1337_, lean_object* v_x_1338_, lean_object* v_x_1339_){
_start:
{
lean_object* v_res_1340_; 
v_res_1340_ = lp_win_x2dload_WinLoad_text(v_byte_1337_, v_x_1338_, v_x_1339_);
lean_dec(v_x_1338_);
return v_res_1340_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_name___lam__0(lean_object* v_found_1341_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; uint8_t v___x_1344_; uint8_t v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; 
v___x_1342_ = lean_unsigned_to_nat(0u);
v___x_1343_ = l_List_lengthTR___redArg(v_found_1341_);
v___x_1344_ = lean_nat_dec_lt(v___x_1342_, v___x_1343_);
lean_dec(v___x_1343_);
v___x_1345_ = 18;
v___x_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1346_, 0, v_found_1341_);
v___x_1347_ = lp_win_x2dload_WinLoad_demand___redArg(v___x_1344_, v___x_1345_, v___x_1346_);
lean_dec_ref_known(v___x_1346_, 1);
return v___x_1347_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_name(lean_object* v_byte_1349_, lean_object* v_start_1350_){
_start:
{
lean_object* v___f_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___f_1351_ = ((lean_object*)(lp_win_x2dload_WinLoad_name___closed__0));
v___x_1352_ = lean_unsigned_to_nat(1024u);
v___x_1353_ = lp_win_x2dload_WinLoad_text(v_byte_1349_, v___x_1352_, v_start_1350_);
v___x_1354_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1353_, v___f_1351_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__0(lean_object* v_x_1355_, lean_object* v_dll_1356_, lean_object* v_function_1357_, lean_object* v_rest_1358_){
_start:
{
lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1359_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1359_, 0, v_x_1355_);
lean_ctor_set(v___x_1359_, 1, v_dll_1356_);
lean_ctor_set(v___x_1359_, 2, v_function_1357_);
v___x_1360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1360_, 0, v___x_1359_);
lean_ctor_set(v___x_1360_, 1, v_rest_1358_);
v___x_1361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1361_, 0, v___x_1360_);
return v___x_1361_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__2(lean_object* v_x_1364_, lean_object* v_shift_1365_, lean_object* v_all_1366_, lean_object* v___x_1367_, lean_object* v_names_1368_, lean_object* v___f_1369_, lean_object* v_entry_1370_){
_start:
{
lean_object* v___x_1371_; uint8_t v___x_1372_; uint8_t v___x_1373_; uint8_t v___y_1375_; lean_object* v___x_1382_; uint8_t v___x_1383_; 
v___x_1371_ = lean_nat_add(v_x_1364_, v_shift_1365_);
v___x_1372_ = lp_win_x2dload_WinLoad_isNumber(v_all_1366_, v___x_1367_, v___x_1371_, v_entry_1370_);
v___x_1373_ = 17;
v___x_1382_ = lean_unsigned_to_nat(0u);
v___x_1383_ = lean_nat_dec_eq(v_entry_1370_, v___x_1382_);
if (v___x_1383_ == 0)
{
lean_object* v___x_1384_; uint8_t v___x_1385_; 
v___x_1384_ = lean_unsigned_to_nat(2147483648u);
v___x_1385_ = lean_nat_dec_lt(v_entry_1370_, v___x_1384_);
if (v___x_1385_ == 0)
{
v___y_1375_ = v___x_1385_;
goto v___jp_1374_;
}
else
{
lean_object* v___x_1386_; lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1386_ = lean_unsigned_to_nat(2u);
v___x_1387_ = lean_nat_mod(v_entry_1370_, v___x_1386_);
v___x_1388_ = lean_nat_dec_eq(v___x_1387_, v___x_1382_);
lean_dec(v___x_1387_);
v___y_1375_ = v___x_1388_;
goto v___jp_1374_;
}
}
else
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
lean_dec_ref(v___f_1369_);
lean_dec_ref(v_names_1368_);
v___x_1389_ = ((lean_object*)(lp_win_x2dload_WinLoad_readSlots___lam__2___closed__0));
v___x_1390_ = lp_win_x2dload_WinLoad_demand___redArg(v___x_1372_, v___x_1373_, v___x_1389_);
return v___x_1390_;
}
v___jp_1374_:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1376_ = lean_unsigned_to_nat(2u);
v___x_1377_ = lean_nat_add(v_entry_1370_, v___x_1376_);
v___x_1378_ = lp_win_x2dload_WinLoad_name(v_names_1368_, v___x_1377_);
v___x_1379_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1378_, v___f_1369_);
v___x_1380_ = lp_win_x2dload_WinLoad_demand___redArg(v___y_1375_, v___x_1373_, v___x_1379_);
lean_dec_ref(v___x_1379_);
v___x_1381_ = lp_win_x2dload_WinLoad_demand___redArg(v___x_1372_, v___x_1373_, v___x_1380_);
lean_dec_ref(v___x_1380_);
return v___x_1381_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__2___boxed(lean_object* v_x_1391_, lean_object* v_shift_1392_, lean_object* v_all_1393_, lean_object* v___x_1394_, lean_object* v_names_1395_, lean_object* v___f_1396_, lean_object* v_entry_1397_){
_start:
{
lean_object* v_res_1398_; 
v_res_1398_ = lp_win_x2dload_WinLoad_readSlots___lam__2(v_x_1391_, v_shift_1392_, v_all_1393_, v___x_1394_, v_names_1395_, v___f_1396_, v_entry_1397_);
lean_dec(v_entry_1397_);
lean_dec(v___x_1394_);
lean_dec(v_shift_1392_);
lean_dec(v_x_1391_);
return v_res_1398_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__1___boxed(lean_object* v_x_1401_, lean_object* v_dll_1402_, lean_object* v___x_1403_, lean_object* v_all_1404_, lean_object* v_names_1405_, lean_object* v_shift_1406_, lean_object* v_n_1407_, lean_object* v_function_1408_){
_start:
{
lean_object* v_res_1409_; 
v_res_1409_ = lp_win_x2dload_WinLoad_readSlots___lam__1(v_x_1401_, v_dll_1402_, v___x_1403_, v_all_1404_, v_names_1405_, v_shift_1406_, v_n_1407_, v_function_1408_);
lean_dec(v_n_1407_);
lean_dec(v___x_1403_);
return v_res_1409_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots(lean_object* v_all_1410_, lean_object* v_names_1411_, lean_object* v_dll_1412_, lean_object* v_shift_1413_, lean_object* v_x_1414_, lean_object* v_x_1415_){
_start:
{
lean_object* v_zero_1416_; uint8_t v_isZero_1417_; 
v_zero_1416_ = lean_unsigned_to_nat(0u);
v_isZero_1417_ = lean_nat_dec_eq(v_x_1414_, v_zero_1416_);
if (v_isZero_1417_ == 1)
{
lean_object* v___x_1418_; 
lean_dec(v_x_1415_);
lean_dec(v_shift_1413_);
lean_dec(v_dll_1412_);
lean_dec_ref(v_names_1411_);
lean_dec_ref(v_all_1410_);
v___x_1418_ = ((lean_object*)(lp_win_x2dload_WinLoad_readSlots___closed__0));
return v___x_1418_;
}
else
{
lean_object* v_one_1419_; lean_object* v_n_1420_; lean_object* v___x_1421_; lean_object* v___f_1422_; lean_object* v___f_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
v_one_1419_ = lean_unsigned_to_nat(1u);
v_n_1420_ = lean_nat_sub(v_x_1414_, v_one_1419_);
v___x_1421_ = lean_unsigned_to_nat(8u);
lean_inc(v_shift_1413_);
lean_inc_ref(v_names_1411_);
lean_inc_ref_n(v_all_1410_, 2);
lean_inc_n(v_x_1415_, 2);
v___f_1422_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readSlots___lam__1___boxed), 8, 7);
lean_closure_set(v___f_1422_, 0, v_x_1415_);
lean_closure_set(v___f_1422_, 1, v_dll_1412_);
lean_closure_set(v___f_1422_, 2, v___x_1421_);
lean_closure_set(v___f_1422_, 3, v_all_1410_);
lean_closure_set(v___f_1422_, 4, v_names_1411_);
lean_closure_set(v___f_1422_, 5, v_shift_1413_);
lean_closure_set(v___f_1422_, 6, v_n_1420_);
v___f_1423_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readSlots___lam__2___boxed), 7, 6);
lean_closure_set(v___f_1423_, 0, v_x_1415_);
lean_closure_set(v___f_1423_, 1, v_shift_1413_);
lean_closure_set(v___f_1423_, 2, v_all_1410_);
lean_closure_set(v___f_1423_, 3, v___x_1421_);
lean_closure_set(v___f_1423_, 4, v_names_1411_);
lean_closure_set(v___f_1423_, 5, v___f_1422_);
v___x_1424_ = lp_win_x2dload_WinLoad_number(v_all_1410_, v___x_1421_, v_x_1415_);
v___x_1425_ = lp_win_x2dload_WinLoad_need(v___x_1424_);
v___x_1426_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1425_, v___f_1423_);
return v___x_1426_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___lam__1(lean_object* v_x_1427_, lean_object* v_dll_1428_, lean_object* v___x_1429_, lean_object* v_all_1430_, lean_object* v_names_1431_, lean_object* v_shift_1432_, lean_object* v_n_1433_, lean_object* v_function_1434_){
_start:
{
lean_object* v___f_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; 
lean_inc(v_dll_1428_);
lean_inc(v_x_1427_);
v___f_1435_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readSlots___lam__0), 4, 3);
lean_closure_set(v___f_1435_, 0, v_x_1427_);
lean_closure_set(v___f_1435_, 1, v_dll_1428_);
lean_closure_set(v___f_1435_, 2, v_function_1434_);
v___x_1436_ = lean_nat_add(v_x_1427_, v___x_1429_);
lean_dec(v_x_1427_);
v___x_1437_ = lp_win_x2dload_WinLoad_readSlots(v_all_1430_, v_names_1431_, v_dll_1428_, v_shift_1432_, v_n_1433_, v___x_1436_);
v___x_1438_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1437_, v___f_1435_);
return v___x_1438_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readSlots___boxed(lean_object* v_all_1439_, lean_object* v_names_1440_, lean_object* v_dll_1441_, lean_object* v_shift_1442_, lean_object* v_x_1443_, lean_object* v_x_1444_){
_start:
{
lean_object* v_res_1445_; 
v_res_1445_ = lp_win_x2dload_WinLoad_readSlots(v_all_1439_, v_names_1440_, v_dll_1441_, v_shift_1442_, v_x_1443_, v_x_1444_);
lean_dec(v_x_1443_);
return v_res_1445_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__0(lean_object* v_slots_1446_, lean_object* v_rest_1447_){
_start:
{
lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1448_ = l_List_appendTR___redArg(v_slots_1446_, v_rest_1447_);
v___x_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
return v___x_1449_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__3(lean_object* v_names_1450_, lean_object* v___f_1451_, lean_object* v_nameAt_1452_){
_start:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = lp_win_x2dload_WinLoad_name(v_names_1450_, v_nameAt_1452_);
v___x_1454_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1453_, v___f_1451_);
return v___x_1454_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls(lean_object* v_all_1455_, lean_object* v_names_1456_, lean_object* v_shift_1457_, lean_object* v_x_1458_, lean_object* v_x_1459_, lean_object* v_x_1460_, lean_object* v_x_1461_){
_start:
{
uint8_t v___y_1463_; lean_object* v_zero_1467_; uint8_t v_isZero_1468_; 
v_zero_1467_ = lean_unsigned_to_nat(0u);
v_isZero_1468_ = lean_nat_dec_eq(v_x_1458_, v_zero_1467_);
if (v_isZero_1468_ == 1)
{
lean_object* v___x_1469_; uint8_t v___x_1470_; 
lean_dec(v_shift_1457_);
lean_dec_ref(v_names_1456_);
v___x_1469_ = lean_unsigned_to_nat(20u);
v___x_1470_ = lp_win_x2dload_WinLoad_isNumber(v_all_1455_, v___x_1469_, v_x_1459_, v_zero_1467_);
if (v___x_1470_ == 0)
{
lean_dec(v_x_1461_);
lean_dec(v_x_1460_);
v___y_1463_ = v___x_1470_;
goto v___jp_1462_;
}
else
{
uint8_t v___x_1471_; 
v___x_1471_ = lean_nat_dec_eq(v_x_1460_, v_x_1461_);
lean_dec(v_x_1461_);
lean_dec(v_x_1460_);
v___y_1463_ = v___x_1471_;
goto v___jp_1462_;
}
}
else
{
lean_object* v_one_1472_; lean_object* v_n_1473_; lean_object* v___f_1474_; lean_object* v___f_1475_; lean_object* v___x_1476_; uint8_t v___y_1478_; uint8_t v___y_1487_; lean_object* v___x_1491_; uint8_t v___x_1492_; 
v_one_1472_ = lean_unsigned_to_nat(1u);
v_n_1473_ = lean_nat_sub(v_x_1458_, v_one_1472_);
lean_inc(v_shift_1457_);
lean_inc_ref(v_names_1456_);
lean_inc_ref_n(v_all_1455_, 2);
lean_inc_n(v_x_1459_, 2);
lean_inc(v_x_1460_);
v___f_1474_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readDlls___lam__2), 8, 7);
lean_closure_set(v___f_1474_, 0, v_x_1461_);
lean_closure_set(v___f_1474_, 1, v_x_1460_);
lean_closure_set(v___f_1474_, 2, v_x_1459_);
lean_closure_set(v___f_1474_, 3, v_all_1455_);
lean_closure_set(v___f_1474_, 4, v_names_1456_);
lean_closure_set(v___f_1474_, 5, v_shift_1457_);
lean_closure_set(v___f_1474_, 6, v_n_1473_);
v___f_1475_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readDlls___lam__3), 3, 2);
lean_closure_set(v___f_1475_, 0, v_names_1456_);
lean_closure_set(v___f_1475_, 1, v___f_1474_);
v___x_1476_ = lean_unsigned_to_nat(4u);
v___x_1491_ = lean_nat_add(v_x_1460_, v_shift_1457_);
lean_dec(v_shift_1457_);
v___x_1492_ = lp_win_x2dload_WinLoad_isNumber(v_all_1455_, v___x_1476_, v_x_1459_, v___x_1491_);
lean_dec(v___x_1491_);
if (v___x_1492_ == 0)
{
v___y_1487_ = v___x_1492_;
goto v___jp_1486_;
}
else
{
lean_object* v___x_1493_; lean_object* v___x_1494_; uint8_t v___x_1495_; 
v___x_1493_ = lean_unsigned_to_nat(8u);
v___x_1494_ = lean_nat_add(v_x_1459_, v___x_1476_);
lean_inc_ref(v_all_1455_);
v___x_1495_ = lp_win_x2dload_WinLoad_isNumber(v_all_1455_, v___x_1493_, v___x_1494_, v_zero_1467_);
v___y_1487_ = v___x_1495_;
goto v___jp_1486_;
}
v___jp_1477_:
{
uint8_t v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
v___x_1479_ = 17;
v___x_1480_ = lean_unsigned_to_nat(12u);
v___x_1481_ = lean_nat_add(v_x_1459_, v___x_1480_);
lean_dec(v_x_1459_);
v___x_1482_ = lp_win_x2dload_WinLoad_number(v_all_1455_, v___x_1476_, v___x_1481_);
v___x_1483_ = lp_win_x2dload_WinLoad_need(v___x_1482_);
v___x_1484_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1483_, v___f_1475_);
v___x_1485_ = lp_win_x2dload_WinLoad_demand___redArg(v___y_1478_, v___x_1479_, v___x_1484_);
lean_dec_ref(v___x_1484_);
return v___x_1485_;
}
v___jp_1486_:
{
if (v___y_1487_ == 0)
{
lean_dec(v_x_1460_);
v___y_1478_ = v___y_1487_;
goto v___jp_1477_;
}
else
{
lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v___x_1488_ = lean_unsigned_to_nat(16u);
v___x_1489_ = lean_nat_add(v_x_1459_, v___x_1488_);
lean_inc_ref(v_all_1455_);
v___x_1490_ = lp_win_x2dload_WinLoad_isNumber(v_all_1455_, v___x_1476_, v___x_1489_, v_x_1460_);
lean_dec(v_x_1460_);
v___y_1478_ = v___x_1490_;
goto v___jp_1477_;
}
}
}
v___jp_1462_:
{
uint8_t v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1464_ = 17;
v___x_1465_ = ((lean_object*)(lp_win_x2dload_WinLoad_readSlots___lam__2___closed__0));
v___x_1466_ = lp_win_x2dload_WinLoad_demand___redArg(v___y_1463_, v___x_1464_, v___x_1465_);
return v___x_1466_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__1(lean_object* v_x_1496_, lean_object* v___x_1497_, lean_object* v_x_1498_, lean_object* v_all_1499_, lean_object* v_names_1500_, lean_object* v_shift_1501_, lean_object* v_n_1502_, lean_object* v_x_1503_, lean_object* v_slots_1504_){
_start:
{
lean_object* v___f_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
lean_inc(v_slots_1504_);
v___f_1505_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readDlls___lam__0), 2, 1);
lean_closure_set(v___f_1505_, 0, v_slots_1504_);
v___x_1506_ = lean_unsigned_to_nat(20u);
v___x_1507_ = lean_nat_add(v_x_1496_, v___x_1506_);
v___x_1508_ = l_List_lengthTR___redArg(v_slots_1504_);
lean_dec(v_slots_1504_);
v___x_1509_ = lean_unsigned_to_nat(1u);
v___x_1510_ = lean_nat_add(v___x_1508_, v___x_1509_);
lean_dec(v___x_1508_);
v___x_1511_ = lean_nat_mul(v___x_1497_, v___x_1510_);
lean_dec(v___x_1510_);
v___x_1512_ = lean_nat_add(v_x_1498_, v___x_1511_);
lean_dec(v___x_1511_);
v___x_1513_ = lp_win_x2dload_WinLoad_readDlls(v_all_1499_, v_names_1500_, v_shift_1501_, v_n_1502_, v___x_1507_, v___x_1512_, v_x_1503_);
v___x_1514_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1513_, v___f_1505_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__1___boxed(lean_object* v_x_1515_, lean_object* v___x_1516_, lean_object* v_x_1517_, lean_object* v_all_1518_, lean_object* v_names_1519_, lean_object* v_shift_1520_, lean_object* v_n_1521_, lean_object* v_x_1522_, lean_object* v_slots_1523_){
_start:
{
lean_object* v_res_1524_; 
v_res_1524_ = lp_win_x2dload_WinLoad_readDlls___lam__1(v_x_1515_, v___x_1516_, v_x_1517_, v_all_1518_, v_names_1519_, v_shift_1520_, v_n_1521_, v_x_1522_, v_slots_1523_);
lean_dec(v_n_1521_);
lean_dec(v_x_1517_);
lean_dec(v___x_1516_);
lean_dec(v_x_1515_);
return v_res_1524_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___lam__2(lean_object* v_x_1525_, lean_object* v_x_1526_, lean_object* v_x_1527_, lean_object* v_all_1528_, lean_object* v_names_1529_, lean_object* v_shift_1530_, lean_object* v_n_1531_, lean_object* v_dll_1532_){
_start:
{
lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___f_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; 
v___x_1533_ = lean_nat_sub(v_x_1525_, v_x_1526_);
v___x_1534_ = lean_unsigned_to_nat(8u);
lean_inc(v_shift_1530_);
lean_inc_ref(v_names_1529_);
lean_inc_ref(v_all_1528_);
lean_inc(v_x_1526_);
v___f_1535_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readDlls___lam__1___boxed), 9, 8);
lean_closure_set(v___f_1535_, 0, v_x_1527_);
lean_closure_set(v___f_1535_, 1, v___x_1534_);
lean_closure_set(v___f_1535_, 2, v_x_1526_);
lean_closure_set(v___f_1535_, 3, v_all_1528_);
lean_closure_set(v___f_1535_, 4, v_names_1529_);
lean_closure_set(v___f_1535_, 5, v_shift_1530_);
lean_closure_set(v___f_1535_, 6, v_n_1531_);
lean_closure_set(v___f_1535_, 7, v_x_1525_);
v___x_1536_ = lean_unsigned_to_nat(3u);
v___x_1537_ = lean_nat_shiftr(v___x_1533_, v___x_1536_);
lean_dec(v___x_1533_);
v___x_1538_ = lp_win_x2dload_WinLoad_readSlots(v_all_1528_, v_names_1529_, v_dll_1532_, v_shift_1530_, v___x_1537_, v_x_1526_);
lean_dec(v___x_1537_);
v___x_1539_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1538_, v___f_1535_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readDlls___boxed(lean_object* v_all_1540_, lean_object* v_names_1541_, lean_object* v_shift_1542_, lean_object* v_x_1543_, lean_object* v_x_1544_, lean_object* v_x_1545_, lean_object* v_x_1546_){
_start:
{
lean_object* v_res_1547_; 
v_res_1547_ = lp_win_x2dload_WinLoad_readDlls(v_all_1540_, v_names_1541_, v_shift_1542_, v_x_1543_, v_x_1544_, v_x_1545_, v_x_1546_);
lean_dec(v_x_1543_);
return v_res_1547_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_namesAt(lean_object* v_file_1548_){
_start:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
v___x_1549_ = lean_unsigned_to_nat(1u);
lean_inc_ref_n(v_file_1548_, 2);
v___x_1550_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1548_, v___x_1549_);
v___x_1551_ = lp_win_x2dload_WinLoad_directorySize(v_file_1548_, v___x_1549_);
v___x_1552_ = lean_nat_add(v___x_1550_, v___x_1551_);
lean_dec(v___x_1551_);
lean_dec(v___x_1550_);
v___x_1553_ = lean_unsigned_to_nat(12u);
v___x_1554_ = lp_win_x2dload_WinLoad_directorySize(v_file_1548_, v___x_1553_);
v___x_1555_ = lean_nat_add(v___x_1552_, v___x_1554_);
lean_dec(v___x_1554_);
lean_dec(v___x_1552_);
return v___x_1555_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_areAligned(lean_object* v_file_1556_){
_start:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; uint8_t v___x_1562_; 
v___x_1557_ = lean_unsigned_to_nat(12u);
lean_inc_ref(v_file_1556_);
v___x_1558_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1556_, v___x_1557_);
v___x_1559_ = lean_unsigned_to_nat(8u);
v___x_1560_ = lean_nat_mod(v___x_1558_, v___x_1559_);
lean_dec(v___x_1558_);
v___x_1561_ = lean_unsigned_to_nat(0u);
v___x_1562_ = lean_nat_dec_eq(v___x_1560_, v___x_1561_);
lean_dec(v___x_1560_);
if (v___x_1562_ == 0)
{
lean_dec_ref(v_file_1556_);
return v___x_1562_;
}
else
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; uint8_t v___x_1567_; 
v___x_1563_ = lean_unsigned_to_nat(5u);
v___x_1564_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1556_, v___x_1563_);
v___x_1565_ = lean_unsigned_to_nat(4u);
v___x_1566_ = lean_nat_mod(v___x_1564_, v___x_1565_);
lean_dec(v___x_1564_);
v___x_1567_ = lean_nat_dec_eq(v___x_1566_, v___x_1561_);
lean_dec(v___x_1566_);
return v___x_1567_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_areAligned___boxed(lean_object* v_file_1568_){
_start:
{
uint8_t v_res_1569_; lean_object* v_r_1570_; 
v_res_1569_ = lp_win_x2dload_WinLoad_areAligned(v_file_1568_);
v_r_1570_ = lean_box(v_res_1569_);
return v_r_1570_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_areInOrder(lean_object* v_file_1571_){
_start:
{
uint8_t v___y_1573_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; uint8_t v___x_1587_; 
v___x_1581_ = lean_unsigned_to_nat(1u);
lean_inc_ref_n(v_file_1571_, 3);
v___x_1582_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1571_, v___x_1581_);
v___x_1583_ = lean_unsigned_to_nat(12u);
v___x_1584_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1571_, v___x_1583_);
v___x_1585_ = lp_win_x2dload_WinLoad_directorySize(v_file_1571_, v___x_1583_);
v___x_1586_ = lean_nat_add(v___x_1584_, v___x_1585_);
lean_dec(v___x_1585_);
lean_dec(v___x_1584_);
v___x_1587_ = lean_nat_dec_eq(v___x_1582_, v___x_1586_);
lean_dec(v___x_1586_);
lean_dec(v___x_1582_);
if (v___x_1587_ == 0)
{
v___y_1573_ = v___x_1587_;
goto v___jp_1572_;
}
else
{
lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; uint8_t v___x_1591_; 
lean_inc_ref_n(v_file_1571_, 2);
v___x_1588_ = lp_win_x2dload_WinLoad_namesAt(v_file_1571_);
v___x_1589_ = lean_unsigned_to_nat(5u);
v___x_1590_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1571_, v___x_1589_);
v___x_1591_ = lean_nat_dec_le(v___x_1588_, v___x_1590_);
lean_dec(v___x_1590_);
lean_dec(v___x_1588_);
v___y_1573_ = v___x_1591_;
goto v___jp_1572_;
}
v___jp_1572_:
{
if (v___y_1573_ == 0)
{
lean_dec_ref(v_file_1571_);
return v___y_1573_;
}
else
{
lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; uint8_t v___x_1580_; 
v___x_1574_ = lean_unsigned_to_nat(6u);
lean_inc_ref(v_file_1571_);
v___x_1575_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1571_, v___x_1574_);
v___x_1576_ = lean_unsigned_to_nat(5u);
v___x_1577_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1571_, v___x_1576_);
v___x_1578_ = lean_unsigned_to_nat(12u);
v___x_1579_ = lean_nat_add(v___x_1577_, v___x_1578_);
lean_dec(v___x_1577_);
v___x_1580_ = lean_nat_dec_eq(v___x_1575_, v___x_1579_);
lean_dec(v___x_1579_);
lean_dec(v___x_1575_);
return v___x_1580_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_areInOrder___boxed(lean_object* v_file_1592_){
_start:
{
uint8_t v_res_1593_; lean_object* v_r_1594_; 
v_res_1593_ = lp_win_x2dload_WinLoad_areInOrder(v_file_1592_);
v_r_1594_ = lean_box(v_res_1593_);
return v_r_1594_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isData(lean_object* v_sections_1595_, lean_object* v_start_1596_, lean_object* v_stop_1597_){
_start:
{
lean_object* v___x_1598_; 
v___x_1598_ = lp_win_x2dload_WinLoad_sectionAt(v_sections_1595_, v_start_1596_);
if (lean_obj_tag(v___x_1598_) == 0)
{
uint8_t v___x_1599_; 
v___x_1599_ = 0;
return v___x_1599_;
}
else
{
lean_object* v_val_1600_; uint8_t v___x_1601_; 
v_val_1600_ = lean_ctor_get(v___x_1598_, 0);
lean_inc(v_val_1600_);
lean_dec_ref_known(v___x_1598_, 1);
v___x_1601_ = lp_win_x2dload_WinLoad_mayExecute(v_val_1600_);
if (v___x_1601_ == 0)
{
lean_object* v_rva_1602_; lean_object* v_memory_1603_; lean_object* v___x_1604_; uint8_t v___x_1605_; 
v_rva_1602_ = lean_ctor_get(v_val_1600_, 0);
lean_inc(v_rva_1602_);
v_memory_1603_ = lean_ctor_get(v_val_1600_, 1);
lean_inc(v_memory_1603_);
lean_dec(v_val_1600_);
v___x_1604_ = lean_nat_add(v_rva_1602_, v_memory_1603_);
lean_dec(v_memory_1603_);
lean_dec(v_rva_1602_);
v___x_1605_ = lean_nat_dec_le(v_stop_1597_, v___x_1604_);
lean_dec(v___x_1604_);
return v___x_1605_;
}
else
{
uint8_t v___x_1606_; 
lean_dec(v_val_1600_);
v___x_1606_ = 0;
return v___x_1606_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isData___boxed(lean_object* v_sections_1607_, lean_object* v_start_1608_, lean_object* v_stop_1609_){
_start:
{
uint8_t v_res_1610_; lean_object* v_r_1611_; 
v_res_1610_ = lp_win_x2dload_WinLoad_isData(v_sections_1607_, v_start_1608_, v_stop_1609_);
lean_dec(v_stop_1609_);
lean_dec(v_start_1608_);
lean_dec(v_sections_1607_);
v_r_1611_ = lean_box(v_res_1610_);
return v_r_1611_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_noRelocations(lean_object* v_all_1612_, lean_object* v_file_1613_){
_start:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; uint8_t v___x_1617_; 
v___x_1614_ = lean_unsigned_to_nat(5u);
lean_inc_ref(v_file_1613_);
v___x_1615_ = lp_win_x2dload_WinLoad_directorySize(v_file_1613_, v___x_1614_);
v___x_1616_ = lean_unsigned_to_nat(12u);
v___x_1617_ = lean_nat_dec_eq(v___x_1615_, v___x_1616_);
lean_dec(v___x_1615_);
if (v___x_1617_ == 0)
{
lean_dec_ref(v_file_1613_);
lean_dec_ref(v_all_1612_);
return v___x_1617_;
}
else
{
lean_object* v___x_1618_; lean_object* v___x_1619_; uint8_t v___x_1620_; 
v___x_1618_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1613_, v___x_1614_);
v___x_1619_ = lean_cstr_to_nat("51539607552");
v___x_1620_ = lp_win_x2dload_WinLoad_isNumber(v_all_1612_, v___x_1616_, v___x_1618_, v___x_1619_);
return v___x_1620_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_noRelocations___boxed(lean_object* v_all_1621_, lean_object* v_file_1622_){
_start:
{
uint8_t v_res_1623_; lean_object* v_r_1624_; 
v_res_1623_ = lp_win_x2dload_WinLoad_noRelocations(v_all_1621_, v_file_1622_);
v_r_1624_ = lean_box(v_res_1623_);
return v_r_1624_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_placeInFile(lean_object* v_sections_1625_, lean_object* v_a_1626_){
_start:
{
lean_object* v___x_1627_; 
v___x_1627_ = lp_win_x2dload_WinLoad_sectionAt(v_sections_1625_, v_a_1626_);
if (lean_obj_tag(v___x_1627_) == 0)
{
lean_object* v___x_1628_; 
v___x_1628_ = lean_unsigned_to_nat(0u);
return v___x_1628_;
}
else
{
lean_object* v_val_1629_; lean_object* v_rva_1630_; lean_object* v_offset_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; 
v_val_1629_ = lean_ctor_get(v___x_1627_, 0);
lean_inc(v_val_1629_);
lean_dec_ref_known(v___x_1627_, 1);
v_rva_1630_ = lean_ctor_get(v_val_1629_, 0);
lean_inc(v_rva_1630_);
v_offset_1631_ = lean_ctor_get(v_val_1629_, 2);
lean_inc(v_offset_1631_);
lean_dec(v_val_1629_);
v___x_1632_ = lean_nat_sub(v_a_1626_, v_rva_1630_);
lean_dec(v_rva_1630_);
v___x_1633_ = lean_nat_add(v_offset_1631_, v___x_1632_);
lean_dec(v___x_1632_);
lean_dec(v_offset_1631_);
return v___x_1633_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_placeInFile___boxed(lean_object* v_sections_1634_, lean_object* v_a_1635_){
_start:
{
lean_object* v_res_1636_; 
v_res_1636_ = lp_win_x2dload_WinLoad_placeInFile(v_sections_1634_, v_a_1635_);
lean_dec(v_a_1635_);
lean_dec(v_sections_1634_);
return v_res_1636_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_hasBuildId(lean_object* v_all_1637_, lean_object* v_file_1638_, lean_object* v_sections_1639_){
_start:
{
lean_object* v___x_1640_; lean_object* v_entry_1641_; uint8_t v___y_1643_; lean_object* v___x_1663_; lean_object* v___x_1664_; uint8_t v___x_1665_; 
v___x_1640_ = lean_unsigned_to_nat(6u);
lean_inc_ref(v_file_1638_);
v_entry_1641_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1638_, v___x_1640_);
v___x_1663_ = lp_win_x2dload_WinLoad_directorySize(v_file_1638_, v___x_1640_);
v___x_1664_ = lean_unsigned_to_nat(28u);
v___x_1665_ = lean_nat_dec_eq(v___x_1663_, v___x_1664_);
lean_dec(v___x_1663_);
if (v___x_1665_ == 0)
{
v___y_1643_ = v___x_1665_;
goto v___jp_1642_;
}
else
{
lean_object* v___x_1666_; lean_object* v___x_1667_; uint8_t v___x_1668_; 
v___x_1666_ = lean_unsigned_to_nat(12u);
v___x_1667_ = lean_unsigned_to_nat(0u);
lean_inc(v_entry_1641_);
lean_inc_ref(v_all_1637_);
v___x_1668_ = lp_win_x2dload_WinLoad_isNumber(v_all_1637_, v___x_1666_, v_entry_1641_, v___x_1667_);
v___y_1643_ = v___x_1668_;
goto v___jp_1642_;
}
v___jp_1642_:
{
if (v___y_1643_ == 0)
{
lean_dec(v_entry_1641_);
lean_dec_ref(v_all_1637_);
return v___y_1643_;
}
else
{
lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; uint8_t v___x_1648_; 
v___x_1644_ = lean_unsigned_to_nat(4u);
v___x_1645_ = lean_unsigned_to_nat(12u);
v___x_1646_ = lean_nat_add(v_entry_1641_, v___x_1645_);
v___x_1647_ = lean_unsigned_to_nat(16u);
lean_inc_ref(v_all_1637_);
v___x_1648_ = lp_win_x2dload_WinLoad_isNumber(v_all_1637_, v___x_1644_, v___x_1646_, v___x_1647_);
if (v___x_1648_ == 0)
{
lean_dec(v_entry_1641_);
lean_dec_ref(v_all_1637_);
return v___x_1648_;
}
else
{
lean_object* v___x_1649_; lean_object* v___x_1650_; uint8_t v___x_1651_; 
v___x_1649_ = lean_nat_add(v_entry_1641_, v___x_1647_);
v___x_1650_ = lean_unsigned_to_nat(36u);
lean_inc_ref(v_all_1637_);
v___x_1651_ = lp_win_x2dload_WinLoad_isNumber(v_all_1637_, v___x_1644_, v___x_1649_, v___x_1650_);
if (v___x_1651_ == 0)
{
lean_dec(v_entry_1641_);
lean_dec_ref(v_all_1637_);
return v___x_1651_;
}
else
{
lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
v___x_1652_ = lean_unsigned_to_nat(20u);
v___x_1653_ = lean_nat_add(v_entry_1641_, v___x_1652_);
v___x_1654_ = lean_unsigned_to_nat(28u);
v___x_1655_ = lean_nat_add(v_entry_1641_, v___x_1654_);
lean_inc_ref(v_all_1637_);
v___x_1656_ = lp_win_x2dload_WinLoad_isNumber(v_all_1637_, v___x_1644_, v___x_1653_, v___x_1655_);
if (v___x_1656_ == 0)
{
lean_dec(v___x_1655_);
lean_dec(v_entry_1641_);
lean_dec_ref(v_all_1637_);
return v___x_1656_;
}
else
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; uint8_t v___x_1660_; 
v___x_1657_ = lean_unsigned_to_nat(24u);
v___x_1658_ = lean_nat_add(v_entry_1641_, v___x_1657_);
lean_dec(v_entry_1641_);
v___x_1659_ = lp_win_x2dload_WinLoad_placeInFile(v_sections_1639_, v___x_1655_);
lean_inc_ref(v_all_1637_);
v___x_1660_ = lp_win_x2dload_WinLoad_isNumber(v_all_1637_, v___x_1644_, v___x_1658_, v___x_1659_);
lean_dec(v___x_1659_);
if (v___x_1660_ == 0)
{
lean_dec(v___x_1655_);
lean_dec_ref(v_all_1637_);
return v___x_1660_;
}
else
{
lean_object* v___x_1661_; uint8_t v___x_1662_; 
v___x_1661_ = lean_unsigned_to_nat(32u);
v___x_1662_ = lp_win_x2dload_WinLoad_isNumber(v_all_1637_, v___x_1644_, v___x_1655_, v___x_1661_);
return v___x_1662_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_hasBuildId___boxed(lean_object* v_all_1669_, lean_object* v_file_1670_, lean_object* v_sections_1671_){
_start:
{
uint8_t v_res_1672_; lean_object* v_r_1673_; 
v_res_1672_ = lp_win_x2dload_WinLoad_hasBuildId(v_all_1669_, v_file_1670_, v_sections_1671_);
lean_dec(v_sections_1671_);
v_r_1673_ = lean_box(v_res_1672_);
return v_r_1673_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isStack(lean_object* v_reserve_1674_, lean_object* v_commit_1675_){
_start:
{
uint8_t v___y_1677_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; uint8_t v___x_1688_; 
v___x_1685_ = lean_unsigned_to_nat(65536u);
v___x_1686_ = lean_nat_mod(v_reserve_1674_, v___x_1685_);
v___x_1687_ = lean_unsigned_to_nat(0u);
v___x_1688_ = lean_nat_dec_eq(v___x_1686_, v___x_1687_);
lean_dec(v___x_1686_);
if (v___x_1688_ == 0)
{
v___y_1677_ = v___x_1688_;
goto v___jp_1676_;
}
else
{
lean_object* v___x_1689_; lean_object* v___x_1690_; uint8_t v___x_1691_; 
v___x_1689_ = lean_unsigned_to_nat(4096u);
v___x_1690_ = lean_nat_mod(v_commit_1675_, v___x_1689_);
v___x_1691_ = lean_nat_dec_eq(v___x_1690_, v___x_1687_);
lean_dec(v___x_1690_);
v___y_1677_ = v___x_1691_;
goto v___jp_1676_;
}
v___jp_1676_:
{
if (v___y_1677_ == 0)
{
return v___y_1677_;
}
else
{
lean_object* v___x_1678_; uint8_t v___x_1679_; 
v___x_1678_ = lean_unsigned_to_nat(0u);
v___x_1679_ = lean_nat_dec_lt(v___x_1678_, v_commit_1675_);
if (v___x_1679_ == 0)
{
return v___x_1679_;
}
else
{
lean_object* v___x_1680_; lean_object* v___x_1681_; uint8_t v___x_1682_; 
v___x_1680_ = lean_unsigned_to_nat(8192u);
v___x_1681_ = lean_nat_add(v_commit_1675_, v___x_1680_);
v___x_1682_ = lean_nat_dec_le(v___x_1681_, v_reserve_1674_);
lean_dec(v___x_1681_);
if (v___x_1682_ == 0)
{
return v___x_1682_;
}
else
{
lean_object* v___x_1683_; uint8_t v___x_1684_; 
v___x_1683_ = lean_unsigned_to_nat(2147483648u);
v___x_1684_ = lean_nat_dec_lt(v_reserve_1674_, v___x_1683_);
return v___x_1684_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isStack___boxed(lean_object* v_reserve_1692_, lean_object* v_commit_1693_){
_start:
{
uint8_t v_res_1694_; lean_object* v_r_1695_; 
v_res_1694_ = lp_win_x2dload_WinLoad_isStack(v_reserve_1692_, v_commit_1693_);
lean_dec(v_commit_1693_);
lean_dec(v_reserve_1692_);
v_r_1695_ = lean_box(v_res_1694_);
return v_r_1695_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_isInTable(lean_object* v_image_1696_, lean_object* v_slot_1697_){
_start:
{
lean_object* v_rva_1698_; uint8_t v___x_1699_; 
v_rva_1698_ = lean_ctor_get(v_slot_1697_, 0);
v___x_1699_ = lp_win_x2dload_WinLoad_inTable(v_image_1696_, v_rva_1698_);
if (v___x_1699_ == 0)
{
return v___x_1699_;
}
else
{
lean_object* v___x_1700_; lean_object* v___x_1701_; uint8_t v___x_1702_; 
v___x_1700_ = lean_unsigned_to_nat(7u);
v___x_1701_ = lean_nat_add(v_rva_1698_, v___x_1700_);
v___x_1702_ = lp_win_x2dload_WinLoad_inTable(v_image_1696_, v___x_1701_);
lean_dec(v___x_1701_);
return v___x_1702_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_isInTable___boxed(lean_object* v_image_1703_, lean_object* v_slot_1704_){
_start:
{
uint8_t v_res_1705_; lean_object* v_r_1706_; 
v_res_1705_ = lp_win_x2dload_WinLoad_isInTable(v_image_1703_, v_slot_1704_);
lean_dec_ref(v_slot_1704_);
lean_dec_ref(v_image_1703_);
v_r_1706_ = lean_box(v_res_1705_);
return v_r_1706_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageOf(lean_object* v_file_1707_, lean_object* v_sections_1708_, lean_object* v_slots_1709_){
_start:
{
lean_object* v_byte_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; 
v_byte_1710_ = lean_ctor_get(v_file_1707_, 1);
v___x_1711_ = lean_unsigned_to_nat(4u);
v___x_1712_ = lean_unsigned_to_nat(168u);
lean_inc_ref_n(v_byte_1710_, 4);
v___x_1713_ = lp_win_x2dload_WinLoad_uint(v_byte_1710_, v___x_1711_, v___x_1712_);
v___x_1714_ = lean_unsigned_to_nat(208u);
v___x_1715_ = lp_win_x2dload_WinLoad_uint(v_byte_1710_, v___x_1711_, v___x_1714_);
v___x_1716_ = lean_unsigned_to_nat(8u);
v___x_1717_ = lean_unsigned_to_nat(224u);
v___x_1718_ = lp_win_x2dload_WinLoad_uint(v_byte_1710_, v___x_1716_, v___x_1717_);
v___x_1719_ = lean_unsigned_to_nat(232u);
v___x_1720_ = lp_win_x2dload_WinLoad_uint(v_byte_1710_, v___x_1716_, v___x_1719_);
v___x_1721_ = lean_unsigned_to_nat(12u);
lean_inc_ref(v_file_1707_);
v___x_1722_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1707_, v___x_1721_);
v___x_1723_ = lp_win_x2dload_WinLoad_directorySize(v_file_1707_, v___x_1721_);
v___x_1724_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1713_);
lean_ctor_set(v___x_1724_, 1, v___x_1715_);
lean_ctor_set(v___x_1724_, 2, v___x_1718_);
lean_ctor_set(v___x_1724_, 3, v___x_1720_);
lean_ctor_set(v___x_1724_, 4, v_sections_1708_);
lean_ctor_set(v___x_1724_, 5, v___x_1722_);
lean_ctor_set(v___x_1724_, 6, v___x_1723_);
lean_ctor_set(v___x_1724_, 7, v_slots_1709_);
return v___x_1724_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_imageChecks___lam__0(lean_object* v_s_1725_){
_start:
{
uint8_t v___x_1726_; 
v___x_1726_ = lp_win_x2dload_WinLoad_isWritableCode(v_s_1725_);
if (v___x_1726_ == 0)
{
uint8_t v___x_1727_; 
v___x_1727_ = 1;
return v___x_1727_;
}
else
{
uint8_t v___x_1728_; 
v___x_1728_ = 0;
return v___x_1728_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageChecks___lam__0___boxed(lean_object* v_s_1729_){
_start:
{
uint8_t v_res_1730_; lean_object* v_r_1731_; 
v_res_1730_ = lp_win_x2dload_WinLoad_imageChecks___lam__0(v_s_1729_);
lean_dec_ref(v_s_1729_);
v_r_1731_ = lean_box(v_res_1730_);
return v_r_1731_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_imageChecks(lean_object* v_file_1735_, lean_object* v_sections_1736_){
_start:
{
lean_object* v___f_1737_; lean_object* v_all_1738_; uint8_t v___x_1739_; lean_object* v___x_1740_; uint8_t v___x_1741_; lean_object* v_byte_1742_; lean_object* v___x_1743_; uint8_t v___x_1744_; lean_object* v___x_1745_; uint8_t v___x_1746_; uint8_t v___x_1747_; lean_object* v___x_1748_; uint8_t v___x_1749_; lean_object* v___x_1750_; uint8_t v___x_1751_; lean_object* v___x_1752_; uint8_t v___x_1753_; lean_object* v___x_1754_; uint8_t v___x_1755_; lean_object* v___x_1756_; uint8_t v___x_1757_; lean_object* v___x_1758_; uint8_t v___x_1759_; uint8_t v___x_1760_; lean_object* v___x_1761_; lean_object* v___y_1763_; lean_object* v___y_1764_; uint8_t v___y_1765_; lean_object* v___y_1766_; lean_object* v___y_1767_; lean_object* v___y_1768_; uint8_t v___y_1769_; uint8_t v___x_1803_; lean_object* v___x_1804_; uint8_t v___y_1806_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; uint8_t v___x_1841_; 
v___f_1737_ = ((lean_object*)(lp_win_x2dload_WinLoad_imageChecks___closed__0));
lean_inc_n(v_sections_1736_, 5);
lean_inc_ref_n(v_file_1735_, 2);
v_all_1738_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_imageByte___boxed), 3, 2);
lean_closure_set(v_all_1738_, 0, v_file_1735_);
lean_closure_set(v_all_1738_, 1, v_sections_1736_);
v___x_1739_ = lp_win_x2dload_WinLoad_every___redArg(v___f_1737_, v_sections_1736_);
v___x_1740_ = ((lean_object*)(lp_win_x2dload_WinLoad_imageChecks___closed__1));
v___x_1741_ = lp_win_x2dload_WinLoad_every___redArg(v___x_1740_, v_sections_1736_);
v_byte_1742_ = lean_ctor_get(v_file_1735_, 1);
v___x_1743_ = ((lean_object*)(lp_win_x2dload_WinLoad_imageChecks___closed__2));
v___x_1744_ = lp_win_x2dload_WinLoad_every___redArg(v___x_1743_, v_sections_1736_);
v___x_1745_ = lean_unsigned_to_nat(4096u);
v___x_1746_ = lp_win_x2dload_WinLoad_inFileOrder(v___x_1745_, v_sections_1736_);
v___x_1747_ = 3;
v___x_1748_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1748_, 0, v___x_1747_);
lean_ctor_set_uint8(v___x_1748_, 1, v___x_1739_);
v___x_1749_ = 4;
v___x_1750_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1750_, 0, v___x_1749_);
lean_ctor_set_uint8(v___x_1750_, 1, v___x_1741_);
v___x_1751_ = 5;
v___x_1752_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1752_, 0, v___x_1751_);
lean_ctor_set_uint8(v___x_1752_, 1, v___x_1744_);
v___x_1753_ = 6;
v___x_1754_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_isInFile___boxed), 2, 1);
lean_closure_set(v___x_1754_, 0, v_file_1735_);
v___x_1755_ = lp_win_x2dload_WinLoad_every___redArg(v___x_1754_, v_sections_1736_);
v___x_1756_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1756_, 0, v___x_1753_);
lean_ctor_set_uint8(v___x_1756_, 1, v___x_1755_);
v___x_1757_ = 8;
v___x_1758_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1758_, 0, v___x_1757_);
lean_ctor_set_uint8(v___x_1758_, 1, v___x_1746_);
v___x_1759_ = 7;
v___x_1760_ = lp_win_x2dload_WinLoad_adjacent(v___x_1745_, v_sections_1736_);
v___x_1761_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1761_, 0, v___x_1759_);
lean_ctor_set_uint8(v___x_1761_, 1, v___x_1760_);
v___x_1803_ = 9;
v___x_1804_ = lean_unsigned_to_nat(4u);
v___x_1838_ = lean_unsigned_to_nat(208u);
lean_inc_ref(v_byte_1742_);
v___x_1839_ = lp_win_x2dload_WinLoad_uint(v_byte_1742_, v___x_1804_, v___x_1838_);
v___x_1840_ = lp_win_x2dload_WinLoad_endOf(v___x_1745_, v_sections_1736_);
v___x_1841_ = lean_nat_dec_eq(v___x_1839_, v___x_1840_);
lean_dec(v___x_1840_);
if (v___x_1841_ == 0)
{
lean_dec(v___x_1839_);
v___y_1806_ = v___x_1841_;
goto v___jp_1805_;
}
else
{
lean_object* v___x_1842_; uint8_t v___x_1843_; 
v___x_1842_ = lean_unsigned_to_nat(2147483648u);
v___x_1843_ = lean_nat_dec_lt(v___x_1839_, v___x_1842_);
lean_dec(v___x_1839_);
v___y_1806_ = v___x_1843_;
goto v___jp_1805_;
}
v___jp_1762_:
{
lean_object* v___x_1770_; uint8_t v___x_1771_; uint8_t v___x_1772_; lean_object* v___x_1773_; uint8_t v___x_1774_; uint8_t v___x_1775_; lean_object* v___x_1776_; uint8_t v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; uint8_t v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1770_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1770_, 0, v___y_1765_);
lean_ctor_set_uint8(v___x_1770_, 1, v___y_1769_);
v___x_1771_ = 15;
lean_inc_ref_n(v_file_1735_, 2);
lean_inc_ref(v_all_1738_);
v___x_1772_ = lp_win_x2dload_WinLoad_noRelocations(v_all_1738_, v_file_1735_);
v___x_1773_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1773_, 0, v___x_1771_);
lean_ctor_set_uint8(v___x_1773_, 1, v___x_1772_);
v___x_1774_ = 16;
v___x_1775_ = lp_win_x2dload_WinLoad_hasBuildId(v_all_1738_, v_file_1735_, v_sections_1736_);
lean_dec(v_sections_1736_);
v___x_1776_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1776_, 0, v___x_1774_);
lean_ctor_set_uint8(v___x_1776_, 1, v___x_1775_);
v___x_1777_ = 17;
v___x_1778_ = lean_unsigned_to_nat(1u);
v___x_1779_ = lp_win_x2dload_WinLoad_directorySize(v_file_1735_, v___x_1778_);
v___x_1780_ = lean_unsigned_to_nat(20u);
v___x_1781_ = lean_nat_div(v___x_1779_, v___x_1780_);
v___x_1782_ = lean_nat_sub(v___x_1781_, v___x_1778_);
lean_dec(v___x_1781_);
v___x_1783_ = lean_nat_add(v___x_1782_, v___x_1778_);
lean_dec(v___x_1782_);
v___x_1784_ = lean_nat_mul(v___x_1780_, v___x_1783_);
lean_dec(v___x_1783_);
v___x_1785_ = lean_nat_dec_eq(v___x_1779_, v___x_1784_);
lean_dec(v___x_1784_);
lean_dec(v___x_1779_);
v___x_1786_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1786_, 0, v___x_1777_);
lean_ctor_set_uint8(v___x_1786_, 1, v___x_1785_);
v___x_1787_ = lean_box(0);
v___x_1788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1788_, 0, v___x_1786_);
lean_ctor_set(v___x_1788_, 1, v___x_1787_);
v___x_1789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1789_, 0, v___x_1776_);
lean_ctor_set(v___x_1789_, 1, v___x_1788_);
v___x_1790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1773_);
lean_ctor_set(v___x_1790_, 1, v___x_1789_);
v___x_1791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1770_);
lean_ctor_set(v___x_1791_, 1, v___x_1790_);
v___x_1792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1792_, 0, v___y_1763_);
lean_ctor_set(v___x_1792_, 1, v___x_1791_);
v___x_1793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1793_, 0, v___y_1767_);
lean_ctor_set(v___x_1793_, 1, v___x_1792_);
v___x_1794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1794_, 0, v___y_1764_);
lean_ctor_set(v___x_1794_, 1, v___x_1793_);
v___x_1795_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1795_, 0, v___y_1766_);
lean_ctor_set(v___x_1795_, 1, v___x_1794_);
v___x_1796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1796_, 0, v___y_1768_);
lean_ctor_set(v___x_1796_, 1, v___x_1795_);
v___x_1797_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1761_);
lean_ctor_set(v___x_1797_, 1, v___x_1796_);
v___x_1798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1798_, 0, v___x_1758_);
lean_ctor_set(v___x_1798_, 1, v___x_1797_);
v___x_1799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1799_, 0, v___x_1756_);
lean_ctor_set(v___x_1799_, 1, v___x_1798_);
v___x_1800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1800_, 0, v___x_1752_);
lean_ctor_set(v___x_1800_, 1, v___x_1799_);
v___x_1801_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1801_, 0, v___x_1750_);
lean_ctor_set(v___x_1801_, 1, v___x_1800_);
v___x_1802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1802_, 0, v___x_1748_);
lean_ctor_set(v___x_1802_, 1, v___x_1801_);
return v___x_1802_;
}
v___jp_1805_:
{
lean_object* v___x_1807_; uint8_t v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; uint8_t v___x_1811_; lean_object* v___x_1812_; uint8_t v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; uint8_t v___x_1819_; lean_object* v___x_1820_; uint8_t v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; uint8_t v___x_1824_; lean_object* v___x_1825_; uint8_t v___x_1826_; uint8_t v___x_1827_; lean_object* v___x_1828_; uint8_t v___x_1829_; uint8_t v___x_1830_; 
v___x_1807_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1807_, 0, v___x_1803_);
lean_ctor_set_uint8(v___x_1807_, 1, v___y_1806_);
v___x_1808_ = 10;
v___x_1809_ = lean_unsigned_to_nat(168u);
lean_inc_ref_n(v_byte_1742_, 3);
v___x_1810_ = lp_win_x2dload_WinLoad_uint(v_byte_1742_, v___x_1804_, v___x_1809_);
v___x_1811_ = lp_win_x2dload_WinLoad_isCode(v_sections_1736_, v___x_1810_);
lean_dec(v___x_1810_);
v___x_1812_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1812_, 0, v___x_1808_);
lean_ctor_set_uint8(v___x_1812_, 1, v___x_1811_);
v___x_1813_ = 11;
v___x_1814_ = lean_unsigned_to_nat(8u);
v___x_1815_ = lean_unsigned_to_nat(224u);
v___x_1816_ = lp_win_x2dload_WinLoad_uint(v_byte_1742_, v___x_1814_, v___x_1815_);
v___x_1817_ = lean_unsigned_to_nat(232u);
v___x_1818_ = lp_win_x2dload_WinLoad_uint(v_byte_1742_, v___x_1814_, v___x_1817_);
v___x_1819_ = lp_win_x2dload_WinLoad_isStack(v___x_1816_, v___x_1818_);
lean_dec(v___x_1818_);
lean_dec(v___x_1816_);
v___x_1820_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1820_, 0, v___x_1813_);
lean_ctor_set_uint8(v___x_1820_, 1, v___x_1819_);
v___x_1821_ = 12;
lean_inc_ref_n(v_file_1735_, 3);
v___x_1822_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_isAbsent___boxed), 2, 1);
lean_closure_set(v___x_1822_, 0, v_file_1735_);
v___x_1823_ = ((lean_object*)(lp_win_x2dload_WinLoad_absent));
v___x_1824_ = lp_win_x2dload_WinLoad_every___redArg(v___x_1822_, v___x_1823_);
v___x_1825_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1825_, 0, v___x_1821_);
lean_ctor_set_uint8(v___x_1825_, 1, v___x_1824_);
v___x_1826_ = 13;
v___x_1827_ = lp_win_x2dload_WinLoad_areAligned(v_file_1735_);
v___x_1828_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1828_, 0, v___x_1826_);
lean_ctor_set_uint8(v___x_1828_, 1, v___x_1827_);
v___x_1829_ = 14;
v___x_1830_ = lp_win_x2dload_WinLoad_areInOrder(v_file_1735_);
if (v___x_1830_ == 0)
{
v___y_1763_ = v___x_1828_;
v___y_1764_ = v___x_1820_;
v___y_1765_ = v___x_1829_;
v___y_1766_ = v___x_1812_;
v___y_1767_ = v___x_1825_;
v___y_1768_ = v___x_1807_;
v___y_1769_ = v___x_1830_;
goto v___jp_1762_;
}
else
{
lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; uint8_t v___x_1837_; 
v___x_1831_ = lean_unsigned_to_nat(12u);
lean_inc_ref_n(v_file_1735_, 2);
v___x_1832_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1735_, v___x_1831_);
v___x_1833_ = lean_unsigned_to_nat(6u);
v___x_1834_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1735_, v___x_1833_);
v___x_1835_ = lean_unsigned_to_nat(64u);
v___x_1836_ = lean_nat_add(v___x_1834_, v___x_1835_);
lean_dec(v___x_1834_);
v___x_1837_ = lp_win_x2dload_WinLoad_isData(v_sections_1736_, v___x_1832_, v___x_1836_);
lean_dec(v___x_1836_);
lean_dec(v___x_1832_);
v___y_1763_ = v___x_1828_;
v___y_1764_ = v___x_1820_;
v___y_1765_ = v___x_1829_;
v___y_1766_ = v___x_1812_;
v___y_1767_ = v___x_1825_;
v___y_1768_ = v___x_1807_;
v___y_1769_ = v___x_1837_;
goto v___jp_1762_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readImage___lam__0(lean_object* v_file_1844_, lean_object* v_sections_1845_, lean_object* v_slots_1846_){
_start:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; uint8_t v___x_1849_; uint8_t v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
lean_inc(v_slots_1846_);
v___x_1847_ = lp_win_x2dload_WinLoad_imageOf(v_file_1844_, v_sections_1845_, v_slots_1846_);
lean_inc_ref(v___x_1847_);
v___x_1848_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_isInTable___boxed), 2, 1);
lean_closure_set(v___x_1848_, 0, v___x_1847_);
v___x_1849_ = lp_win_x2dload_WinLoad_every___redArg(v___x_1848_, v_slots_1846_);
v___x_1850_ = 17;
v___x_1851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1847_);
v___x_1852_ = lp_win_x2dload_WinLoad_demand___redArg(v___x_1849_, v___x_1850_, v___x_1851_);
lean_dec_ref_known(v___x_1851_, 1);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_readImage(lean_object* v_file_1853_, lean_object* v_sections_1854_){
_start:
{
lean_object* v___f_1855_; lean_object* v___x_1856_; lean_object* v_table_1857_; lean_object* v_tableSize_1858_; lean_object* v_all_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
lean_inc_n(v_sections_1854_, 2);
lean_inc_ref_n(v_file_1853_, 8);
v___f_1855_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_readImage___lam__0), 3, 2);
lean_closure_set(v___f_1855_, 0, v_file_1853_);
lean_closure_set(v___f_1855_, 1, v_sections_1854_);
v___x_1856_ = lean_unsigned_to_nat(12u);
v_table_1857_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1853_, v___x_1856_);
v_tableSize_1858_ = lp_win_x2dload_WinLoad_directorySize(v_file_1853_, v___x_1856_);
v_all_1859_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_imageByte___boxed), 3, 2);
lean_closure_set(v_all_1859_, 0, v_file_1853_);
lean_closure_set(v_all_1859_, 1, v_sections_1854_);
v___x_1860_ = lp_win_x2dload_WinLoad_imageChecks(v_file_1853_, v_sections_1854_);
v___x_1861_ = lp_win_x2dload_WinLoad_namesAt(v_file_1853_);
v___x_1862_ = lean_unsigned_to_nat(5u);
v___x_1863_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1853_, v___x_1862_);
lean_inc_ref(v_all_1859_);
v___x_1864_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_between___boxed), 4, 3);
lean_closure_set(v___x_1864_, 0, v___x_1861_);
lean_closure_set(v___x_1864_, 1, v___x_1863_);
lean_closure_set(v___x_1864_, 2, v_all_1859_);
v___x_1865_ = lean_unsigned_to_nat(1u);
v___x_1866_ = lp_win_x2dload_WinLoad_directorySize(v_file_1853_, v___x_1865_);
v___x_1867_ = lean_nat_add(v_tableSize_1858_, v___x_1866_);
v___x_1868_ = lean_unsigned_to_nat(20u);
v___x_1869_ = lean_nat_div(v___x_1866_, v___x_1868_);
lean_dec(v___x_1866_);
v___x_1870_ = lean_nat_sub(v___x_1869_, v___x_1865_);
lean_dec(v___x_1869_);
v___x_1871_ = lp_win_x2dload_WinLoad_directoryAt(v_file_1853_, v___x_1865_);
v___x_1872_ = lean_nat_add(v_table_1857_, v_tableSize_1858_);
lean_dec(v_tableSize_1858_);
v___x_1873_ = lp_win_x2dload_WinLoad_readDlls(v_all_1859_, v___x_1864_, v___x_1867_, v___x_1870_, v___x_1871_, v_table_1857_, v___x_1872_);
lean_dec(v___x_1870_);
v___x_1874_ = lp_win_x2dload_WinLoad_andThen___redArg(v___x_1873_, v___f_1855_);
v___x_1875_ = lp_win_x2dload_WinLoad_demandAll___redArg(v___x_1860_, v___x_1874_);
lean_dec_ref(v___x_1874_);
lean_dec(v___x_1860_);
return v___x_1875_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_parse(lean_object* v_file_1876_){
_start:
{
lean_object* v_size_1877_; lean_object* v_byte_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v_count_1881_; uint8_t v___x_1882_; lean_object* v___x_1883_; uint8_t v___x_1884_; lean_object* v___x_1885_; uint8_t v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; uint8_t v___x_1889_; lean_object* v___x_1890_; uint8_t v___x_1891_; uint8_t v___y_1893_; lean_object* v___x_1903_; uint8_t v___x_1904_; 
v_size_1877_ = lean_ctor_get(v_file_1876_, 0);
v_byte_1878_ = lean_ctor_get(v_file_1876_, 1);
v___x_1879_ = lean_unsigned_to_nat(2u);
v___x_1880_ = lean_unsigned_to_nat(134u);
lean_inc_ref(v_byte_1878_);
v_count_1881_ = lp_win_x2dload_WinLoad_uint(v_byte_1878_, v___x_1879_, v___x_1880_);
v___x_1882_ = 0;
v___x_1883_ = lean_unsigned_to_nat(4096u);
v___x_1884_ = lean_nat_dec_le(v___x_1883_, v_size_1877_);
v___x_1885_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1885_, 0, v___x_1882_);
lean_ctor_set_uint8(v___x_1885_, 1, v___x_1884_);
v___x_1886_ = 1;
lean_inc_ref(v_file_1876_);
v___x_1887_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_fieldHolds___boxed), 2, 1);
lean_closure_set(v___x_1887_, 0, v_file_1876_);
v___x_1888_ = lp_win_x2dload_WinLoad_fixed;
v___x_1889_ = lp_win_x2dload_WinLoad_every___redArg(v___x_1887_, v___x_1888_);
v___x_1890_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1890_, 0, v___x_1886_);
lean_ctor_set_uint8(v___x_1890_, 1, v___x_1889_);
v___x_1891_ = 2;
v___x_1903_ = lean_unsigned_to_nat(0u);
v___x_1904_ = lean_nat_dec_lt(v___x_1903_, v_count_1881_);
if (v___x_1904_ == 0)
{
v___y_1893_ = v___x_1904_;
goto v___jp_1892_;
}
else
{
lean_object* v___x_1905_; uint8_t v___x_1906_; 
v___x_1905_ = lean_unsigned_to_nat(92u);
v___x_1906_ = lean_nat_dec_le(v_count_1881_, v___x_1905_);
v___y_1893_ = v___x_1906_;
goto v___jp_1892_;
}
v___jp_1892_:
{
lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1894_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1894_, 0, v___x_1891_);
lean_ctor_set_uint8(v___x_1894_, 1, v___y_1893_);
v___x_1895_ = lean_box(0);
v___x_1896_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1896_, 0, v___x_1894_);
lean_ctor_set(v___x_1896_, 1, v___x_1895_);
v___x_1897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1890_);
lean_ctor_set(v___x_1897_, 1, v___x_1896_);
v___x_1898_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1898_, 0, v___x_1885_);
lean_ctor_set(v___x_1898_, 1, v___x_1897_);
v___x_1899_ = lean_unsigned_to_nat(392u);
lean_inc_ref(v_file_1876_);
v___x_1900_ = lp_win_x2dload_WinLoad_readSections(v_file_1876_, v_count_1881_, v___x_1899_);
lean_dec(v_count_1881_);
v___x_1901_ = lp_win_x2dload_WinLoad_readImage(v_file_1876_, v___x_1900_);
v___x_1902_ = lp_win_x2dload_WinLoad_demandAll___redArg(v___x_1898_, v___x_1901_);
lean_dec_ref(v___x_1901_);
lean_dec_ref_known(v___x_1898_, 2);
return v___x_1902_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dload_WinLoad_Image(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dload_WinLoad_Parse(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dload_WinLoad_Image(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_win_x2dload_WinLoad_fixed = _init_lp_win_x2dload_WinLoad_fixed();
lean_mark_persistent(lp_win_x2dload_WinLoad_fixed);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
