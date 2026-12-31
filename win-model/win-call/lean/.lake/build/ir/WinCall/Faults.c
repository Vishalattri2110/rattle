// Lean compiler output
// Module: WinCall.Faults
// Imports: public import Init public meta import Init public import WinCall.Proofs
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
static lean_once_cell_t lp_win_x2dcall_WinCall_anotherCall___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dcall_WinCall_anotherCall___closed__0;
static lean_once_cell_t lp_win_x2dcall_WinCall_anotherCall___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dcall_WinCall_anotherCall___closed__1;
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_anotherCall(lean_object*);
static lean_object* _init_lp_win_x2dcall_WinCall_anotherCall___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_cstr_to_nat("18446744073709551615");
return v___x_1_;
}
}
static lean_object* _init_lp_win_x2dcall_WinCall_anotherCall___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_2_ = lean_box(0);
v___x_3_ = lean_obj_once(&lp_win_x2dcall_WinCall_anotherCall___closed__0, &lp_win_x2dcall_WinCall_anotherCall___closed__0_once, _init_lp_win_x2dcall_WinCall_anotherCall___closed__0);
v___x_4_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4_, 0, v___x_3_);
lean_ctor_set(v___x_4_, 1, v___x_2_);
lean_ctor_set(v___x_4_, 2, v___x_2_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_anotherCall(lean_object* v_t_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; uint8_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_6_ = lean_box(0);
v___x_7_ = lean_obj_once(&lp_win_x2dcall_WinCall_anotherCall___closed__1, &lp_win_x2dcall_WinCall_anotherCall___closed__1_once, _init_lp_win_x2dcall_WinCall_anotherCall___closed__1);
lean_inc(v_t_5_);
v___x_8_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_8_, 0, v_t_5_);
lean_ctor_set(v___x_8_, 1, v___x_7_);
v___x_9_ = 9;
v___x_10_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_10_, 0, v_t_5_);
lean_ctor_set(v___x_10_, 1, v___x_6_);
lean_ctor_set_uint8(v___x_10_, sizeof(void*)*2, v___x_9_);
v___x_11_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
lean_ctor_set(v___x_11_, 1, v___x_6_);
v___x_12_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_12_, 0, v___x_8_);
lean_ctor_set(v___x_12_, 1, v___x_11_);
return v___x_12_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Faults(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
