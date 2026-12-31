// Lean compiler output
// Module: WinCall.Proofs
// Imports: public import Init public meta import Init public import WinCall.Call public import X86.Proofs.Bytes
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
lean_object* lp_x86_List_mapTR_loop___at___00X86_Memory_pending_spec__0(lean_object*, lean_object*);
lean_object* lp_x86_List_foldl___at___00X86_Memory_view_spec__0(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_through(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_through___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__X86_BufferEntry_bytes_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__X86_BufferEntry_bytes_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_through(lean_object* v_a_1_, lean_object* v_b_2_, lean_object* v_q_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_box(0);
v___x_5_ = lp_x86_List_mapTR_loop___at___00X86_Memory_pending_spec__0(v_q_3_, v___x_4_);
v___x_6_ = lp_x86_List_foldl___at___00X86_Memory_view_spec__0(v_a_1_, v_b_2_, v___x_5_);
lean_dec(v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_through___boxed(lean_object* v_a_7_, lean_object* v_b_8_, lean_object* v_q_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = lp_win_x2dcall_WinCall_through(v_a_7_, v_b_8_, v_q_9_);
lean_dec(v_a_7_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__X86_BufferEntry_bytes_match__1_splitter___redArg(lean_object* v_x_11_, lean_object* v_h__1_12_, lean_object* v_h__2_13_){
_start:
{
if (lean_obj_tag(v_x_11_) == 0)
{
uint8_t v_kind_14_; lean_object* v_bytes_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
lean_dec(v_h__2_13_);
v_kind_14_ = lean_ctor_get_uint8(v_x_11_, sizeof(void*)*1);
v_bytes_15_ = lean_ctor_get(v_x_11_, 0);
lean_inc(v_bytes_15_);
lean_dec_ref_known(v_x_11_, 1);
v___x_16_ = lean_box(v_kind_14_);
v___x_17_ = lean_apply_2(v_h__1_12_, v___x_16_, v_bytes_15_);
return v___x_17_;
}
else
{
uint8_t v_m_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
lean_dec(v_h__1_12_);
v_m_18_ = lean_ctor_get_uint8(v_x_11_, 0);
lean_dec_ref_known(v_x_11_, 0);
v___x_19_ = lean_box(v_m_18_);
v___x_20_ = lean_apply_1(v_h__2_13_, v___x_19_);
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__X86_BufferEntry_bytes_match__1_splitter(lean_object* v_motive_21_, lean_object* v_x_22_, lean_object* v_h__1_23_, lean_object* v_h__2_24_){
_start:
{
if (lean_obj_tag(v_x_22_) == 0)
{
uint8_t v_kind_25_; lean_object* v_bytes_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
lean_dec(v_h__2_24_);
v_kind_25_ = lean_ctor_get_uint8(v_x_22_, sizeof(void*)*1);
v_bytes_26_ = lean_ctor_get(v_x_22_, 0);
lean_inc(v_bytes_26_);
lean_dec_ref_known(v_x_22_, 1);
v___x_27_ = lean_box(v_kind_25_);
v___x_28_ = lean_apply_2(v_h__1_23_, v___x_27_, v_bytes_26_);
return v___x_28_;
}
else
{
uint8_t v_m_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
lean_dec(v_h__1_23_);
v_m_29_ = lean_ctor_get_uint8(v_x_22_, 0);
lean_dec_ref_known(v_x_22_, 0);
v___x_30_ = lean_box(v_m_29_);
v___x_31_ = lean_apply_1(v_h__2_24_, v___x_30_);
return v___x_31_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___redArg(lean_object* v_x_32_, lean_object* v_h__1_33_, lean_object* v_h__2_34_){
_start:
{
lean_object* v_zero_35_; uint8_t v_isZero_36_; 
v_zero_35_ = lean_unsigned_to_nat(0u);
v_isZero_36_ = lean_nat_dec_eq(v_x_32_, v_zero_35_);
if (v_isZero_36_ == 1)
{
lean_object* v___x_37_; lean_object* v___x_38_; 
lean_dec(v_h__2_34_);
v___x_37_ = lean_box(0);
v___x_38_ = lean_apply_1(v_h__1_33_, v___x_37_);
return v___x_38_;
}
else
{
lean_object* v_one_39_; lean_object* v_n_40_; lean_object* v___x_41_; 
lean_dec(v_h__1_33_);
v_one_39_ = lean_unsigned_to_nat(1u);
v_n_40_ = lean_nat_sub(v_x_32_, v_one_39_);
v___x_41_ = lean_apply_1(v_h__2_34_, v_n_40_);
return v___x_41_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___redArg___boxed(lean_object* v_x_42_, lean_object* v_h__1_43_, lean_object* v_h__2_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___redArg(v_x_42_, v_h__1_43_, v_h__2_44_);
lean_dec(v_x_42_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter(lean_object* v_motive_46_, lean_object* v_x_47_, lean_object* v_h__1_48_, lean_object* v_h__2_49_){
_start:
{
lean_object* v_zero_50_; uint8_t v_isZero_51_; 
v_zero_50_ = lean_unsigned_to_nat(0u);
v_isZero_51_ = lean_nat_dec_eq(v_x_47_, v_zero_50_);
if (v_isZero_51_ == 1)
{
lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec(v_h__2_49_);
v___x_52_ = lean_box(0);
v___x_53_ = lean_apply_1(v_h__1_48_, v___x_52_);
return v___x_53_;
}
else
{
lean_object* v_one_54_; lean_object* v_n_55_; lean_object* v___x_56_; 
lean_dec(v_h__1_48_);
v_one_54_ = lean_unsigned_to_nat(1u);
v_n_55_ = lean_nat_sub(v_x_47_, v_one_54_);
v___x_56_ = lean_apply_1(v_h__2_49_, v_n_55_);
return v___x_56_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter___boxed(lean_object* v_motive_57_, lean_object* v_x_58_, lean_object* v_h__1_59_, lean_object* v_h__2_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_bytesAt_match__1_splitter(v_motive_57_, v_x_58_, v_h__1_59_, v_h__2_60_);
lean_dec(v_x_58_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___redArg(lean_object* v_x_62_, lean_object* v_h__1_63_, lean_object* v_h__2_64_, lean_object* v_h__3_65_, lean_object* v_h__4_66_, lean_object* v_h__5_67_){
_start:
{
lean_object* v_zero_68_; uint8_t v_isZero_69_; 
v_zero_68_ = lean_unsigned_to_nat(0u);
v_isZero_69_ = lean_nat_dec_eq(v_x_62_, v_zero_68_);
if (v_isZero_69_ == 1)
{
lean_object* v___x_70_; lean_object* v___x_71_; 
lean_dec(v_h__5_67_);
lean_dec(v_h__4_66_);
lean_dec(v_h__3_65_);
lean_dec(v_h__2_64_);
v___x_70_ = lean_box(0);
v___x_71_ = lean_apply_1(v_h__1_63_, v___x_70_);
return v___x_71_;
}
else
{
lean_object* v_one_72_; lean_object* v_n_73_; uint8_t v_isZero_74_; 
lean_dec(v_h__1_63_);
v_one_72_ = lean_unsigned_to_nat(1u);
v_n_73_ = lean_nat_sub(v_x_62_, v_one_72_);
v_isZero_74_ = lean_nat_dec_eq(v_n_73_, v_zero_68_);
if (v_isZero_74_ == 1)
{
lean_object* v___x_75_; lean_object* v___x_76_; 
lean_dec(v_n_73_);
lean_dec(v_h__5_67_);
lean_dec(v_h__4_66_);
lean_dec(v_h__3_65_);
v___x_75_ = lean_box(0);
v___x_76_ = lean_apply_1(v_h__2_64_, v___x_75_);
return v___x_76_;
}
else
{
lean_object* v_n_77_; uint8_t v_isZero_78_; 
lean_dec(v_h__2_64_);
v_n_77_ = lean_nat_sub(v_n_73_, v_one_72_);
lean_dec(v_n_73_);
v_isZero_78_ = lean_nat_dec_eq(v_n_77_, v_zero_68_);
if (v_isZero_78_ == 1)
{
lean_object* v___x_79_; lean_object* v___x_80_; 
lean_dec(v_n_77_);
lean_dec(v_h__5_67_);
lean_dec(v_h__4_66_);
v___x_79_ = lean_box(0);
v___x_80_ = lean_apply_1(v_h__3_65_, v___x_79_);
return v___x_80_;
}
else
{
lean_object* v_n_81_; uint8_t v_isZero_82_; 
lean_dec(v_h__3_65_);
v_n_81_ = lean_nat_sub(v_n_77_, v_one_72_);
lean_dec(v_n_77_);
v_isZero_82_ = lean_nat_dec_eq(v_n_81_, v_zero_68_);
if (v_isZero_82_ == 1)
{
lean_object* v___x_83_; lean_object* v___x_84_; 
lean_dec(v_n_81_);
lean_dec(v_h__5_67_);
v___x_83_ = lean_box(0);
v___x_84_ = lean_apply_1(v_h__4_66_, v___x_83_);
return v___x_84_;
}
else
{
lean_object* v_n_85_; lean_object* v___x_86_; 
lean_dec(v_h__4_66_);
v_n_85_ = lean_nat_sub(v_n_81_, v_one_72_);
lean_dec(v_n_81_);
v___x_86_ = lean_apply_1(v_h__5_67_, v_n_85_);
return v___x_86_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___redArg___boxed(lean_object* v_x_87_, lean_object* v_h__1_88_, lean_object* v_h__2_89_, lean_object* v_h__3_90_, lean_object* v_h__4_91_, lean_object* v_h__5_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___redArg(v_x_87_, v_h__1_88_, v_h__2_89_, v_h__3_90_, v_h__4_91_, v_h__5_92_);
lean_dec(v_x_87_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter(lean_object* v_motive_94_, lean_object* v_x_95_, lean_object* v_h__1_96_, lean_object* v_h__2_97_, lean_object* v_h__3_98_, lean_object* v_h__4_99_, lean_object* v_h__5_100_){
_start:
{
lean_object* v_zero_101_; uint8_t v_isZero_102_; 
v_zero_101_ = lean_unsigned_to_nat(0u);
v_isZero_102_ = lean_nat_dec_eq(v_x_95_, v_zero_101_);
if (v_isZero_102_ == 1)
{
lean_object* v___x_103_; lean_object* v___x_104_; 
lean_dec(v_h__5_100_);
lean_dec(v_h__4_99_);
lean_dec(v_h__3_98_);
lean_dec(v_h__2_97_);
v___x_103_ = lean_box(0);
v___x_104_ = lean_apply_1(v_h__1_96_, v___x_103_);
return v___x_104_;
}
else
{
lean_object* v_one_105_; lean_object* v_n_106_; uint8_t v_isZero_107_; 
lean_dec(v_h__1_96_);
v_one_105_ = lean_unsigned_to_nat(1u);
v_n_106_ = lean_nat_sub(v_x_95_, v_one_105_);
v_isZero_107_ = lean_nat_dec_eq(v_n_106_, v_zero_101_);
if (v_isZero_107_ == 1)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec(v_n_106_);
lean_dec(v_h__5_100_);
lean_dec(v_h__4_99_);
lean_dec(v_h__3_98_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_apply_1(v_h__2_97_, v___x_108_);
return v___x_109_;
}
else
{
lean_object* v_n_110_; uint8_t v_isZero_111_; 
lean_dec(v_h__2_97_);
v_n_110_ = lean_nat_sub(v_n_106_, v_one_105_);
lean_dec(v_n_106_);
v_isZero_111_ = lean_nat_dec_eq(v_n_110_, v_zero_101_);
if (v_isZero_111_ == 1)
{
lean_object* v___x_112_; lean_object* v___x_113_; 
lean_dec(v_n_110_);
lean_dec(v_h__5_100_);
lean_dec(v_h__4_99_);
v___x_112_ = lean_box(0);
v___x_113_ = lean_apply_1(v_h__3_98_, v___x_112_);
return v___x_113_;
}
else
{
lean_object* v_n_114_; uint8_t v_isZero_115_; 
lean_dec(v_h__3_98_);
v_n_114_ = lean_nat_sub(v_n_110_, v_one_105_);
lean_dec(v_n_110_);
v_isZero_115_ = lean_nat_dec_eq(v_n_114_, v_zero_101_);
if (v_isZero_115_ == 1)
{
lean_object* v___x_116_; lean_object* v___x_117_; 
lean_dec(v_n_114_);
lean_dec(v_h__5_100_);
v___x_116_ = lean_box(0);
v___x_117_ = lean_apply_1(v_h__4_99_, v___x_116_);
return v___x_117_;
}
else
{
lean_object* v_n_118_; lean_object* v___x_119_; 
lean_dec(v_h__4_99_);
v_n_118_ = lean_nat_sub(v_n_114_, v_one_105_);
lean_dec(v_n_114_);
v___x_119_ = lean_apply_1(v_h__5_100_, v_n_118_);
return v___x_119_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter___boxed(lean_object* v_motive_120_, lean_object* v_x_121_, lean_object* v_h__1_122_, lean_object* v_h__2_123_, lean_object* v_h__3_124_, lean_object* v_h__4_125_, lean_object* v_h__5_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = lp_win_x2dcall___private_WinCall_Proofs_0__WinCall_argumentWord_match__1_splitter(v_motive_120_, v_x_121_, v_h__1_122_, v_h__2_123_, v_h__3_124_, v_h__4_125_, v_h__5_126_);
lean_dec(v_x_121_);
return v_res_127_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Call(uint8_t builtin);
lean_object* initialize_x86_X86_Proofs_Bytes(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Proofs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_Call(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_x86_X86_Proofs_Bytes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
