// Lean compiler output
// Module: WinCall.Axioms
// Imports: public import Init public meta import Init public import Lean public import WinCall.Faults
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState;
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
extern lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_PostprocessTraces_elabPostprocessTraces_spec__0___redArg();
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Elab_realizeGlobalConstNoOverloadWithInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_liftCoreM___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_Linter_unusedSimpArgs_spec__4_spec__9___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "command#only_core_axioms_"};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__0 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__0_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(131, 231, 135, 123, 20, 200, 220, 12)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__1 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__1_value;
static const lean_string_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__2 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__2_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__3 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__3_value;
static const lean_string_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "#only_core_axioms "};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__4 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__4_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__4_value)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__5 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__5_value;
static const lean_string_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "many1"};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__6 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__6_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(55, 136, 52, 6, 12, 19, 78, 239)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__7 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__7_value;
static const lean_string_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__8 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__8_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__9 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__9_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__9_value)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__10 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__10_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__7_value),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__10_value)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__11 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__11_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__3_value),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__5_value),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__11_value)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__12 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__12_value;
static const lean_ctor_object lp_win_x2dcall_command_x23only__core__axioms___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__12_value)}};
static const lean_object* lp_win_x2dcall_command_x23only__core__axioms___00__closed__13 = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__13_value;
LEAN_EXPORT const lean_object* lp_win_x2dcall_command_x23only__core__axioms__ = (const lean_object*)&lp_win_x2dcall_command_x23only__core__axioms___00__closed__13_value;
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__0 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__0_value;
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__1 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__1_value;
static const lean_string_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Classical"};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__2 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__2_value;
static const lean_string_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__3 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__3_value;
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 220, 79, 38, 141, 161, 150)}};
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__4_value_aux_0),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(76, 246, 154, 249, 193, 98, 251, 55)}};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__4 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__4_value;
static const lean_string_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__5 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__5_value;
static const lean_string_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sound"};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__6 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__6_value;
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__7_value_aux_0),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(255, 255, 230, 69, 40, 79, 199, 28)}};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__7 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__7_value;
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__8 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__8_value;
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__4_value),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__8_value)}};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__9 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__9_value;
static const lean_ctor_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__1_value),((lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__9_value)}};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__10 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__10_value;
static const lean_string_object lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " uses the axiom "};
static const lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__11 = (const lean_object*)&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__11_value;
static lean_once_cell_t lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__12;
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___redArg(lean_object* v_constName_30_, lean_object* v___y_31_){
_start:
{
lean_object* v___x_33_; lean_object* v_env_34_; lean_object* v___x_35_; uint8_t v___x_36_; lean_object* v_privateEnv_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v_s_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_33_ = lean_st_ref_get(v___y_31_);
v_env_34_ = lean_ctor_get(v___x_33_, 0);
lean_inc_ref_n(v_env_34_, 2);
lean_dec(v___x_33_);
v___x_35_ = l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState;
v___x_36_ = 0;
v_privateEnv_37_ = l_Lean_Environment_setExporting(v_env_34_, v___x_36_);
v___x_38_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
v___x_39_ = lean_box(2);
v___x_40_ = lean_box(0);
v_s_41_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_35_, v___x_38_, v_env_34_, v___x_39_, v___x_40_);
v___x_42_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_42_, 0, v_s_41_);
v___x_43_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 4, 2);
lean_closure_set(v___x_43_, 0, v___x_42_);
lean_closure_set(v___x_43_, 1, v_constName_30_);
v___x_44_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_privateEnv_37_, v___x_43_);
v___x_45_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___redArg___boxed(lean_object* v_constName_46_, lean_object* v___y_47_, lean_object* v___y_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___redArg(v_constName_46_, v___y_47_);
lean_dec(v___y_47_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0(lean_object* v_constName_50_, lean_object* v___y_51_, lean_object* v___y_52_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___redArg(v_constName_50_, v___y_52_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___boxed(lean_object* v_constName_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0(v_constName_55_, v___y_56_, v___y_57_);
lean_dec(v___y_57_);
lean_dec_ref(v___y_56_);
return v_res_59_;
}
}
static lean_object* _init_lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__12(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = ((lean_object*)(lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__11));
v___x_84_ = l_Lean_stringToMessageData(v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1(lean_object* v_a_85_, lean_object* v_as_86_, size_t v_sz_87_, size_t v_i_88_, lean_object* v_b_89_, lean_object* v___y_90_, lean_object* v___y_91_){
_start:
{
lean_object* v_a_94_; uint8_t v___x_98_; 
v___x_98_ = lean_usize_dec_lt(v_i_88_, v_sz_87_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; 
lean_dec(v_a_85_);
v___x_99_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_99_, 0, v_b_89_);
return v___x_99_;
}
else
{
lean_object* v___x_100_; lean_object* v_a_101_; lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_100_ = lean_box(0);
v_a_101_ = lean_array_uget_borrowed(v_as_86_, v_i_88_);
v___x_102_ = ((lean_object*)(lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__10));
v___x_103_ = l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(v_a_101_, v___x_102_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
lean_inc(v_a_85_);
v___x_104_ = l_Lean_MessageData_ofName(v_a_85_);
v___x_105_ = lean_obj_once(&lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__12, &lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__12_once, _init_lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___closed__12);
v___x_106_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_104_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
lean_inc(v_a_101_);
v___x_107_ = l_Lean_MessageData_ofName(v_a_101_);
v___x_108_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_106_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_Linter_unusedSimpArgs_spec__4_spec__9___redArg(v___x_108_, v___y_90_, v___y_91_);
if (lean_obj_tag(v___x_109_) == 0)
{
lean_dec_ref_known(v___x_109_, 1);
v_a_94_ = v___x_100_;
goto v___jp_93_;
}
else
{
lean_dec(v_a_85_);
return v___x_109_;
}
}
else
{
v_a_94_ = v___x_100_;
goto v___jp_93_;
}
}
v___jp_93_:
{
size_t v___x_95_; size_t v___x_96_; 
v___x_95_ = ((size_t)1ULL);
v___x_96_ = lean_usize_add(v_i_88_, v___x_95_);
v_i_88_ = v___x_96_;
v_b_89_ = v_a_94_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1___boxed(lean_object* v_a_110_, lean_object* v_as_111_, lean_object* v_sz_112_, lean_object* v_i_113_, lean_object* v_b_114_, lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_){
_start:
{
size_t v_sz_boxed_118_; size_t v_i_boxed_119_; lean_object* v_res_120_; 
v_sz_boxed_118_ = lean_unbox_usize(v_sz_112_);
lean_dec(v_sz_112_);
v_i_boxed_119_ = lean_unbox_usize(v_i_113_);
lean_dec(v_i_113_);
v_res_120_ = lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1(v_a_110_, v_as_111_, v_sz_boxed_118_, v_i_boxed_119_, v_b_114_, v___y_115_, v___y_116_);
lean_dec(v___y_116_);
lean_dec_ref(v___y_115_);
lean_dec_ref(v_as_111_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__2(lean_object* v_as_121_, size_t v_sz_122_, size_t v_i_123_, lean_object* v_b_124_, lean_object* v___y_125_, lean_object* v___y_126_){
_start:
{
uint8_t v___x_128_; 
v___x_128_ = lean_usize_dec_lt(v_i_123_, v_sz_122_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; 
v___x_129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_129_, 0, v_b_124_);
return v___x_129_;
}
else
{
lean_object* v_a_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v_a_130_ = lean_array_uget_borrowed(v_as_121_, v_i_123_);
v___x_131_ = lean_box(0);
lean_inc(v_a_130_);
v___x_132_ = lean_alloc_closure((void*)(l_Lean_Elab_realizeGlobalConstNoOverloadWithInfo___boxed), 5, 2);
lean_closure_set(v___x_132_, 0, v_a_130_);
lean_closure_set(v___x_132_, 1, v___x_131_);
v___x_133_ = l_Lean_Elab_Command_liftCoreM___redArg(v___x_132_, v___y_125_, v___y_126_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v_a_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc_n(v_a_134_, 2);
lean_dec_ref_known(v___x_133_, 1);
v___x_135_ = lean_alloc_closure((void*)(lp_win_x2dcall_Lean_collectAxioms___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__0___boxed), 4, 1);
lean_closure_set(v___x_135_, 0, v_a_134_);
v___x_136_ = l_Lean_Elab_Command_liftCoreM___redArg(v___x_135_, v___y_125_, v___y_126_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v_a_137_; lean_object* v___x_138_; size_t v_sz_139_; size_t v___x_140_; lean_object* v___x_141_; 
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
lean_dec_ref_known(v___x_136_, 1);
v___x_138_ = lean_box(0);
v_sz_139_ = lean_array_size(v_a_137_);
v___x_140_ = ((size_t)0ULL);
v___x_141_ = lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__1(v_a_134_, v_a_137_, v_sz_139_, v___x_140_, v___x_138_, v___y_125_, v___y_126_);
lean_dec(v_a_137_);
if (lean_obj_tag(v___x_141_) == 0)
{
size_t v___x_142_; size_t v___x_143_; 
lean_dec_ref_known(v___x_141_, 1);
v___x_142_ = ((size_t)1ULL);
v___x_143_ = lean_usize_add(v_i_123_, v___x_142_);
v_i_123_ = v___x_143_;
v_b_124_ = v___x_138_;
goto _start;
}
else
{
return v___x_141_;
}
}
else
{
lean_object* v_a_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_152_; 
lean_dec(v_a_134_);
v_a_145_ = lean_ctor_get(v___x_136_, 0);
v_isSharedCheck_152_ = !lean_is_exclusive(v___x_136_);
if (v_isSharedCheck_152_ == 0)
{
v___x_147_ = v___x_136_;
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_a_145_);
lean_dec(v___x_136_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_a_145_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
}
else
{
lean_object* v_a_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_160_; 
v_a_153_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_160_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_160_ == 0)
{
v___x_155_ = v___x_133_;
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_a_153_);
lean_dec(v___x_133_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_158_; 
if (v_isShared_156_ == 0)
{
v___x_158_ = v___x_155_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_a_153_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
return v___x_158_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__2___boxed(lean_object* v_as_161_, lean_object* v_sz_162_, lean_object* v_i_163_, lean_object* v_b_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_){
_start:
{
size_t v_sz_boxed_168_; size_t v_i_boxed_169_; lean_object* v_res_170_; 
v_sz_boxed_168_ = lean_unbox_usize(v_sz_162_);
lean_dec(v_sz_162_);
v_i_boxed_169_ = lean_unbox_usize(v_i_163_);
lean_dec(v_i_163_);
v_res_170_ = lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__2(v_as_161_, v_sz_boxed_168_, v_i_boxed_169_, v_b_164_, v___y_165_, v___y_166_);
lean_dec(v___y_166_);
lean_dec_ref(v___y_165_);
lean_dec_ref(v_as_161_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1(lean_object* v_x_171_, lean_object* v_a_172_, lean_object* v_a_173_){
_start:
{
lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_175_ = ((lean_object*)(lp_win_x2dcall_command_x23only__core__axioms___00__closed__1));
lean_inc(v_x_171_);
v___x_176_ = l_Lean_Syntax_isOfKind(v_x_171_, v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; 
lean_dec(v_x_171_);
v___x_177_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_PostprocessTraces_elabPostprocessTraces_spec__0___redArg();
return v___x_177_;
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v_names_180_; lean_object* v___x_181_; size_t v_sz_182_; size_t v___x_183_; lean_object* v___x_184_; 
v___x_178_ = lean_unsigned_to_nat(1u);
v___x_179_ = l_Lean_Syntax_getArg(v_x_171_, v___x_178_);
lean_dec(v_x_171_);
v_names_180_ = l_Lean_Syntax_getArgs(v___x_179_);
lean_dec(v___x_179_);
v___x_181_ = lean_box(0);
v_sz_182_ = lean_array_size(v_names_180_);
v___x_183_ = ((size_t)0ULL);
v___x_184_ = lp_win_x2dcall___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1_spec__2(v_names_180_, v_sz_182_, v___x_183_, v___x_181_, v_a_172_, v_a_173_);
lean_dec_ref(v_names_180_);
if (lean_obj_tag(v___x_184_) == 0)
{
lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_191_; 
v_isSharedCheck_191_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_191_ == 0)
{
lean_object* v_unused_192_; 
v_unused_192_ = lean_ctor_get(v___x_184_, 0);
lean_dec(v_unused_192_);
v___x_186_ = v___x_184_;
v_isShared_187_ = v_isSharedCheck_191_;
goto v_resetjp_185_;
}
else
{
lean_dec(v___x_184_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_191_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
lean_object* v___x_189_; 
if (v_isShared_187_ == 0)
{
lean_ctor_set(v___x_186_, 0, v___x_181_);
v___x_189_ = v___x_186_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v___x_181_);
v___x_189_ = v_reuseFailAlloc_190_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
return v___x_189_;
}
}
}
else
{
return v___x_184_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1___boxed(lean_object* v_x_193_, lean_object* v_a_194_, lean_object* v_a_195_, lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = lp_win_x2dcall___aux__WinCall__Axioms______elabRules__command_x23only__core__axioms____1(v_x_193_, v_a_194_, v_a_195_);
lean_dec(v_a_195_);
lean_dec_ref(v_a_194_);
return v_res_197_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Lean(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Faults(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_Faults(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
