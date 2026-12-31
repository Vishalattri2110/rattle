// Lean compiler output
// Module: WinCall.After
// Imports: public import Init public meta import Init public import WinCall.Before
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
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_isKept(uint8_t);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_isKept___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_isKept(uint8_t v_x_1_){
_start:
{
switch(v_x_1_)
{
case 3:
{
uint8_t v___x_2_; 
v___x_2_ = 1;
return v___x_2_;
}
case 5:
{
uint8_t v___x_3_; 
v___x_3_ = 1;
return v___x_3_;
}
case 7:
{
uint8_t v___x_4_; 
v___x_4_ = 1;
return v___x_4_;
}
case 6:
{
uint8_t v___x_5_; 
v___x_5_ = 1;
return v___x_5_;
}
case 12:
{
uint8_t v___x_6_; 
v___x_6_ = 1;
return v___x_6_;
}
case 13:
{
uint8_t v___x_7_; 
v___x_7_ = 1;
return v___x_7_;
}
case 14:
{
uint8_t v___x_8_; 
v___x_8_ = 1;
return v___x_8_;
}
case 15:
{
uint8_t v___x_9_; 
v___x_9_ = 1;
return v___x_9_;
}
default: 
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_isKept___boxed(lean_object* v_x_11_){
_start:
{
uint8_t v_x_56__boxed_12_; uint8_t v_res_13_; lean_object* v_r_14_; 
v_x_56__boxed_12_ = lean_unbox(v_x_11_);
v_res_13_ = lp_win_x2dcall_WinCall_isKept(v_x_56__boxed_12_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Before(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_After(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_Before(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
