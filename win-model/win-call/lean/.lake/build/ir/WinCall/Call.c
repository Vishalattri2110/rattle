// Lean compiler output
// Module: WinCall.Call
// Imports: public import Init public meta import Init public import WinCall.After public import WinCall.During public import WinUser.Step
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
lean_object* lp_win_x2duser_WinUser_argNumber(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_zerosGiven(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_zerosGiven___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_actor(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_actor___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_zerosGiven(lean_object* v_x_1_, lean_object* v_x_2_, lean_object* v_x_3_){
_start:
{
if (lean_obj_tag(v_x_1_) == 13)
{
lean_object* v_result_4_; lean_object* v___x_5_; uint8_t v___x_6_; 
v_result_4_ = lean_ctor_get(v_x_3_, 0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_nat_dec_eq(v_result_4_, v___x_5_);
if (v___x_6_ == 0)
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_unsigned_to_nat(1u);
v___x_8_ = lp_win_x2duser_WinUser_argNumber(v_x_2_, v___x_7_);
if (lean_obj_tag(v___x_8_) == 0)
{
return v___x_5_;
}
else
{
lean_object* v_val_9_; 
v_val_9_ = lean_ctor_get(v___x_8_, 0);
lean_inc(v_val_9_);
lean_dec_ref_known(v___x_8_, 1);
return v_val_9_;
}
}
else
{
return v___x_5_;
}
}
else
{
lean_object* v___x_10_; 
v___x_10_ = lean_unsigned_to_nat(0u);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_zerosGiven___boxed(lean_object* v_x_11_, lean_object* v_x_12_, lean_object* v_x_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = lp_win_x2dcall_WinCall_zerosGiven(v_x_11_, v_x_12_, v_x_13_);
lean_dec_ref(v_x_13_);
lean_dec(v_x_12_);
lean_dec(v_x_11_);
return v_res_14_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_actor(lean_object* v_x_15_){
_start:
{
lean_object* v_thread_16_; 
v_thread_16_ = lean_ctor_get(v_x_15_, 0);
lean_inc(v_thread_16_);
return v_thread_16_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_actor___boxed(lean_object* v_x_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = lp_win_x2dcall_WinCall_actor(v_x_17_);
lean_dec_ref(v_x_17_);
return v_res_18_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_After(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_During(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Step(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Call(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_After(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_During(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2duser_WinUser_Step(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
