// Lean compiler output
// Module: WinCall.Machine
// Imports: public import Init public meta import Init public import WinUser.Api public import WinUser.Bytes public import X86.Machine.Memory public import X86.State.Regs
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lp_x86_X86_Memory_view___redArg(lean_object*, lean_object*);
lean_object* lp_x86_X86_Table_get___redArg(lean_object*, lean_object*);
lean_object* lp_win_x2duser_WinUser_number(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_seen(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bytesAt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bytesAt___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_wordAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_gpr(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_gpr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_returnAddress(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_seen(lean_object* v_P_1_, lean_object* v_thread_2_, lean_object* v_m_3_, lean_object* v_address_4_){
_start:
{
lean_object* v_place_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_place_5_ = lean_ctor_get(v_P_1_, 0);
lean_inc_ref(v_place_5_);
lean_dec_ref(v_P_1_);
v___x_6_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6_, 0, v_thread_2_);
v___x_7_ = lp_x86_X86_Memory_view___redArg(v_m_3_, v___x_6_);
v___x_8_ = lean_apply_1(v_place_5_, v_address_4_);
v___x_9_ = lp_x86_X86_Table_get___redArg(v___x_7_, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bytesAt(lean_object* v_see_10_, lean_object* v_address_11_, lean_object* v_x_12_){
_start:
{
lean_object* v_zero_13_; uint8_t v_isZero_14_; 
v_zero_13_ = lean_unsigned_to_nat(0u);
v_isZero_14_ = lean_nat_dec_eq(v_x_12_, v_zero_13_);
if (v_isZero_14_ == 1)
{
lean_object* v___x_15_; 
lean_dec(v_address_11_);
lean_dec_ref(v_see_10_);
v___x_15_ = lean_box(0);
return v___x_15_;
}
else
{
lean_object* v_one_16_; lean_object* v_n_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v_one_16_ = lean_unsigned_to_nat(1u);
v_n_17_ = lean_nat_sub(v_x_12_, v_one_16_);
lean_inc_ref(v_see_10_);
lean_inc(v_address_11_);
v___x_18_ = lean_apply_1(v_see_10_, v_address_11_);
v___x_19_ = lean_nat_add(v_address_11_, v_one_16_);
lean_dec(v_address_11_);
v___x_20_ = lp_win_x2dcall_WinCall_bytesAt(v_see_10_, v___x_19_, v_n_17_);
lean_dec(v_n_17_);
v___x_21_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_21_, 0, v___x_18_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bytesAt___boxed(lean_object* v_see_22_, lean_object* v_address_23_, lean_object* v_x_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = lp_win_x2dcall_WinCall_bytesAt(v_see_22_, v_address_23_, v_x_24_);
lean_dec(v_x_24_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_wordAt(lean_object* v_see_26_, lean_object* v_address_27_){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_28_ = lean_unsigned_to_nat(8u);
v___x_29_ = lp_win_x2dcall_WinCall_bytesAt(v_see_26_, v_address_27_, v___x_28_);
v___x_30_ = lp_win_x2duser_WinUser_number(v___x_29_);
lean_dec(v___x_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_gpr(lean_object* v_u_31_, uint8_t v_r_32_){
_start:
{
lean_object* v_gpr_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_gpr_33_ = lean_ctor_get(v_u_31_, 0);
lean_inc_ref(v_gpr_33_);
lean_dec_ref(v_u_31_);
v___x_34_ = lean_box(v_r_32_);
v___x_35_ = lp_x86_X86_Table_get___redArg(v_gpr_33_, v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_gpr___boxed(lean_object* v_u_36_, lean_object* v_r_37_){
_start:
{
uint8_t v_r_boxed_38_; lean_object* v_res_39_; 
v_r_boxed_38_ = lean_unbox(v_r_37_);
v_res_39_ = lp_win_x2dcall_WinCall_gpr(v_u_36_, v_r_boxed_38_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_returnAddress(lean_object* v_P_40_, lean_object* v_thread_41_, lean_object* v_x_42_){
_start:
{
lean_object* v_user_43_; lean_object* v_memory_44_; lean_object* v___x_45_; uint8_t v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v_user_43_ = lean_ctor_get(v_x_42_, 0);
lean_inc_ref(v_user_43_);
v_memory_44_ = lean_ctor_get(v_x_42_, 1);
lean_inc_ref(v_memory_44_);
lean_dec_ref(v_x_42_);
v___x_45_ = lean_alloc_closure((void*)(lp_win_x2dcall_WinCall_seen), 4, 3);
lean_closure_set(v___x_45_, 0, v_P_40_);
lean_closure_set(v___x_45_, 1, v_thread_41_);
lean_closure_set(v___x_45_, 2, v_memory_44_);
v___x_46_ = 4;
v___x_47_ = lp_win_x2dcall_WinCall_gpr(v_user_43_, v___x_46_);
v___x_48_ = lp_win_x2dcall_WinCall_wordAt(v___x_45_, v___x_47_);
return v___x_48_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Api(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Bytes(uint8_t builtin);
lean_object* initialize_x86_X86_Machine_Memory(uint8_t builtin);
lean_object* initialize_x86_X86_State_Regs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Machine(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2duser_WinUser_Api(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2duser_WinUser_Bytes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_x86_X86_Machine_Memory(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_x86_X86_State_Regs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
