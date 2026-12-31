// Lean compiler output
// Module: WinCall.During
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
uint8_t lp_win_x2dcall_WinCall_isScratch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_win_x2dcall_WinCall_spans(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lp_win_x2dcall_WinCall_inSpan(lean_object*, lean_object*);
lean_object* lp_x86_X86_BufferEntry_bytes(lean_object*);
lean_object* lp_x86_X86_Bytes_loc(lean_object*);
uint8_t lp_x86_List_elem___at___00X86_forwardsWhole_spec__1(lean_object*, lean_object*);
lean_object* lp_x86_List_mapTR_loop___at___00X86_RmwKind_noticed_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_written(lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_inWritten(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_inWritten___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_mayWrite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_mayWrite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_List_any___at___00WinCall_hits_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_List_any___at___00WinCall_hits_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_hits(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_hits___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_inRead(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_inRead___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_mustRest(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_mustRest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_written(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 1:
{
lean_object* v_bytes_2_; lean_object* v___x_3_; 
v_bytes_2_ = lean_ctor_get(v_x_1_, 0);
lean_inc(v_bytes_2_);
lean_dec_ref_known(v_x_1_, 1);
v___x_3_ = lp_x86_X86_Bytes_loc(v_bytes_2_);
return v___x_3_;
}
case 2:
{
lean_object* v_changes_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v_changes_4_ = lean_ctor_get(v_x_1_, 0);
lean_inc(v_changes_4_);
lean_dec_ref_known(v_x_1_, 1);
v___x_5_ = lean_box(0);
v___x_6_ = lp_x86_List_mapTR_loop___at___00X86_RmwKind_noticed_spec__0(v_changes_4_, v___x_5_);
return v___x_6_;
}
case 7:
{
lean_object* v_changes_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_changes_7_ = lean_ctor_get(v_x_1_, 0);
lean_inc(v_changes_7_);
lean_dec_ref_known(v_x_1_, 1);
v___x_8_ = lean_box(0);
v___x_9_ = lp_x86_List_mapTR_loop___at___00X86_RmwKind_noticed_spec__0(v_changes_7_, v___x_8_);
return v___x_9_;
}
default: 
{
lean_object* v___x_10_; 
lean_dec_ref(v_x_1_);
v___x_10_ = lean_box(0);
return v___x_10_;
}
}
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0(lean_object* v_address_11_, lean_object* v_x_12_){
_start:
{
if (lean_obj_tag(v_x_12_) == 0)
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
else
{
lean_object* v_head_14_; uint8_t v_written_15_; 
v_head_14_ = lean_ctor_get(v_x_12_, 0);
v_written_15_ = lean_ctor_get_uint8(v_head_14_, sizeof(void*)*2 + 1);
if (v_written_15_ == 0)
{
lean_object* v_tail_16_; 
v_tail_16_ = lean_ctor_get(v_x_12_, 1);
v_x_12_ = v_tail_16_;
goto _start;
}
else
{
lean_object* v_tail_18_; uint8_t v___x_19_; 
v_tail_18_ = lean_ctor_get(v_x_12_, 1);
v___x_19_ = lp_win_x2dcall_WinCall_inSpan(v_head_14_, v_address_11_);
if (v___x_19_ == 0)
{
v_x_12_ = v_tail_18_;
goto _start;
}
else
{
return v___x_19_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0___boxed(lean_object* v_address_21_, lean_object* v_x_22_){
_start:
{
uint8_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0(v_address_21_, v_x_22_);
lean_dec(v_x_22_);
lean_dec(v_address_21_);
v_r_24_ = lean_box(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_inWritten(lean_object* v_spans_25_, lean_object* v_address_26_){
_start:
{
uint8_t v___x_27_; 
v___x_27_ = lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0(v_address_26_, v_spans_25_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_inWritten___boxed(lean_object* v_spans_28_, lean_object* v_address_29_){
_start:
{
uint8_t v_res_30_; lean_object* v_r_31_; 
v_res_30_ = lp_win_x2dcall_WinCall_inWritten(v_spans_28_, v_address_29_);
lean_dec(v_address_29_);
lean_dec(v_spans_28_);
v_r_31_ = lean_box(v_res_30_);
return v_r_31_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_mayWrite(lean_object* v_P_32_, lean_object* v_thread_33_, lean_object* v_x_34_, lean_object* v_args_35_, lean_object* v_address_36_){
_start:
{
uint8_t v___x_37_; 
lean_inc_ref(v_x_34_);
lean_inc(v_thread_33_);
lean_inc_ref(v_P_32_);
v___x_37_ = lp_win_x2dcall_WinCall_isScratch(v_P_32_, v_thread_33_, v_x_34_, v_args_35_, v_address_36_);
if (v___x_37_ == 0)
{
lean_object* v___x_38_; uint8_t v___x_39_; 
v___x_38_ = lp_win_x2dcall_WinCall_spans(v_P_32_, v_thread_33_, v_x_34_, v_args_35_);
v___x_39_ = lp_win_x2dcall_List_any___at___00WinCall_inWritten_spec__0(v_address_36_, v___x_38_);
lean_dec(v___x_38_);
return v___x_39_;
}
else
{
lean_dec_ref(v_x_34_);
lean_dec(v_thread_33_);
lean_dec_ref(v_P_32_);
return v___x_37_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_mayWrite___boxed(lean_object* v_P_40_, lean_object* v_thread_41_, lean_object* v_x_42_, lean_object* v_args_43_, lean_object* v_address_44_){
_start:
{
uint8_t v_res_45_; lean_object* v_r_46_; 
v_res_45_ = lp_win_x2dcall_WinCall_mayWrite(v_P_40_, v_thread_41_, v_x_42_, v_args_43_, v_address_44_);
lean_dec(v_address_44_);
lean_dec(v_args_43_);
v_r_46_ = lean_box(v_res_45_);
return v_r_46_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_List_any___at___00WinCall_hits_spec__0(lean_object* v_a_47_, lean_object* v_x_48_){
_start:
{
if (lean_obj_tag(v_x_48_) == 0)
{
uint8_t v___x_49_; 
v___x_49_ = 0;
return v___x_49_;
}
else
{
lean_object* v_head_50_; lean_object* v_tail_51_; lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; 
v_head_50_ = lean_ctor_get(v_x_48_, 0);
v_tail_51_ = lean_ctor_get(v_x_48_, 1);
v___x_52_ = lp_x86_X86_BufferEntry_bytes(v_head_50_);
v___x_53_ = lp_x86_X86_Bytes_loc(v___x_52_);
v___x_54_ = lp_x86_List_elem___at___00X86_forwardsWhole_spec__1(v_a_47_, v___x_53_);
lean_dec(v___x_53_);
if (v___x_54_ == 0)
{
v_x_48_ = v_tail_51_;
goto _start;
}
else
{
return v___x_54_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_List_any___at___00WinCall_hits_spec__0___boxed(lean_object* v_a_56_, lean_object* v_x_57_){
_start:
{
uint8_t v_res_58_; lean_object* v_r_59_; 
v_res_58_ = lp_win_x2dcall_List_any___at___00WinCall_hits_spec__0(v_a_56_, v_x_57_);
lean_dec(v_x_57_);
lean_dec(v_a_56_);
v_r_59_ = lean_box(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_hits(lean_object* v_a_60_, lean_object* v_q_61_){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = lp_win_x2dcall_List_any___at___00WinCall_hits_spec__0(v_a_60_, v_q_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_hits___boxed(lean_object* v_a_63_, lean_object* v_q_64_){
_start:
{
uint8_t v_res_65_; lean_object* v_r_66_; 
v_res_65_ = lp_win_x2dcall_WinCall_hits(v_a_63_, v_q_64_);
lean_dec(v_q_64_);
lean_dec(v_a_63_);
v_r_66_ = lean_box(v_res_65_);
return v_r_66_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0(lean_object* v_address_67_, lean_object* v_x_68_){
_start:
{
if (lean_obj_tag(v_x_68_) == 0)
{
uint8_t v___x_69_; 
v___x_69_ = 0;
return v___x_69_;
}
else
{
lean_object* v_head_70_; uint8_t v_read_71_; 
v_head_70_ = lean_ctor_get(v_x_68_, 0);
v_read_71_ = lean_ctor_get_uint8(v_head_70_, sizeof(void*)*2);
if (v_read_71_ == 0)
{
lean_object* v_tail_72_; 
v_tail_72_ = lean_ctor_get(v_x_68_, 1);
v_x_68_ = v_tail_72_;
goto _start;
}
else
{
lean_object* v_tail_74_; uint8_t v___x_75_; 
v_tail_74_ = lean_ctor_get(v_x_68_, 1);
v___x_75_ = lp_win_x2dcall_WinCall_inSpan(v_head_70_, v_address_67_);
if (v___x_75_ == 0)
{
v_x_68_ = v_tail_74_;
goto _start;
}
else
{
return v___x_75_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0___boxed(lean_object* v_address_77_, lean_object* v_x_78_){
_start:
{
uint8_t v_res_79_; lean_object* v_r_80_; 
v_res_79_ = lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0(v_address_77_, v_x_78_);
lean_dec(v_x_78_);
lean_dec(v_address_77_);
v_r_80_ = lean_box(v_res_79_);
return v_r_80_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_inRead(lean_object* v_spans_81_, lean_object* v_address_82_){
_start:
{
uint8_t v___x_83_; 
v___x_83_ = lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0(v_address_82_, v_spans_81_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_inRead___boxed(lean_object* v_spans_84_, lean_object* v_address_85_){
_start:
{
uint8_t v_res_86_; lean_object* v_r_87_; 
v_res_86_ = lp_win_x2dcall_WinCall_inRead(v_spans_84_, v_address_85_);
lean_dec(v_address_85_);
lean_dec(v_spans_84_);
v_r_87_ = lean_box(v_res_86_);
return v_r_87_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_mustRest(lean_object* v_P_88_, lean_object* v_thread_89_, lean_object* v_x_90_, lean_object* v_args_91_, lean_object* v_address_92_){
_start:
{
uint8_t v___x_93_; 
lean_inc_ref(v_x_90_);
lean_inc(v_thread_89_);
lean_inc_ref(v_P_88_);
v___x_93_ = lp_win_x2dcall_WinCall_isScratch(v_P_88_, v_thread_89_, v_x_90_, v_args_91_, v_address_92_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_94_ = lp_win_x2dcall_WinCall_spans(v_P_88_, v_thread_89_, v_x_90_, v_args_91_);
v___x_95_ = lp_win_x2dcall_List_any___at___00WinCall_inRead_spec__0(v_address_92_, v___x_94_);
lean_dec(v___x_94_);
return v___x_95_;
}
else
{
lean_dec_ref(v_x_90_);
lean_dec(v_thread_89_);
lean_dec_ref(v_P_88_);
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_mustRest___boxed(lean_object* v_P_96_, lean_object* v_thread_97_, lean_object* v_x_98_, lean_object* v_args_99_, lean_object* v_address_100_){
_start:
{
uint8_t v_res_101_; lean_object* v_r_102_; 
v_res_101_ = lp_win_x2dcall_WinCall_mustRest(v_P_96_, v_thread_97_, v_x_98_, v_args_99_, v_address_100_);
lean_dec(v_address_100_);
lean_dec(v_args_99_);
v_r_102_ = lean_box(v_res_101_);
return v_r_102_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Before(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_During(uint8_t builtin) {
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
