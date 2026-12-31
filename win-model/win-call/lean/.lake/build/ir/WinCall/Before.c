// Lean compiler output
// Module: WinCall.Before
// Imports: public import Init public meta import Init public import WinCall.Machine public import WinCall.Widths public import WinUser.Rows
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
lean_object* lp_win_x2dcall_WinCall_gpr(lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lp_win_x2dcall_WinCall_wordAt(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lp_x86_X86_Mxcsr_toBits(lean_object*);
lean_object* l_BitVec_ofNat(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
lean_object* lp_win_x2dcall_WinCall_seen(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_x86_X86_X87Control_toBits(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentWord(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentWord___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_inSpan(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_inSpan___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spanOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spanOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spansFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spansFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spans(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spans___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_compatible(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_compatible___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_List_all___at___00WinCall_areApart_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_List_all___at___00WinCall_areApart_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_areApart(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_areApart___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentsEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentsEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_isScratch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_isScratch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_win_x2dcall_WinCall_mxcsrControl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_win_x2dcall_WinCall_mxcsrControl___closed__0;
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_mxcsrControl(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_00x87Control(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentWord(lean_object* v_see_1_, lean_object* v_u_2_, lean_object* v_x_3_){
_start:
{
lean_object* v_zero_4_; uint8_t v_isZero_5_; 
v_zero_4_ = lean_unsigned_to_nat(0u);
v_isZero_5_ = lean_nat_dec_eq(v_x_3_, v_zero_4_);
if (v_isZero_5_ == 1)
{
uint8_t v___x_6_; lean_object* v___x_7_; 
lean_dec_ref(v_see_1_);
v___x_6_ = 1;
v___x_7_ = lp_win_x2dcall_WinCall_gpr(v_u_2_, v___x_6_);
return v___x_7_;
}
else
{
lean_object* v_one_8_; lean_object* v_n_9_; uint8_t v_isZero_10_; 
v_one_8_ = lean_unsigned_to_nat(1u);
v_n_9_ = lean_nat_sub(v_x_3_, v_one_8_);
v_isZero_10_ = lean_nat_dec_eq(v_n_9_, v_zero_4_);
if (v_isZero_10_ == 1)
{
uint8_t v___x_11_; lean_object* v___x_12_; 
lean_dec(v_n_9_);
lean_dec_ref(v_see_1_);
v___x_11_ = 2;
v___x_12_ = lp_win_x2dcall_WinCall_gpr(v_u_2_, v___x_11_);
return v___x_12_;
}
else
{
lean_object* v_n_13_; uint8_t v_isZero_14_; 
v_n_13_ = lean_nat_sub(v_n_9_, v_one_8_);
lean_dec(v_n_9_);
v_isZero_14_ = lean_nat_dec_eq(v_n_13_, v_zero_4_);
if (v_isZero_14_ == 1)
{
uint8_t v___x_15_; lean_object* v___x_16_; 
lean_dec(v_n_13_);
lean_dec_ref(v_see_1_);
v___x_15_ = 8;
v___x_16_ = lp_win_x2dcall_WinCall_gpr(v_u_2_, v___x_15_);
return v___x_16_;
}
else
{
lean_object* v_n_17_; uint8_t v_isZero_18_; 
v_n_17_ = lean_nat_sub(v_n_13_, v_one_8_);
lean_dec(v_n_13_);
v_isZero_18_ = lean_nat_dec_eq(v_n_17_, v_zero_4_);
if (v_isZero_18_ == 1)
{
uint8_t v___x_19_; lean_object* v___x_20_; 
lean_dec(v_n_17_);
lean_dec_ref(v_see_1_);
v___x_19_ = 9;
v___x_20_ = lp_win_x2dcall_WinCall_gpr(v_u_2_, v___x_19_);
return v___x_20_;
}
else
{
lean_object* v_n_21_; uint8_t v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v_n_21_ = lean_nat_sub(v_n_17_, v_one_8_);
lean_dec(v_n_17_);
v___x_22_ = 4;
v___x_23_ = lp_win_x2dcall_WinCall_gpr(v_u_2_, v___x_22_);
v___x_24_ = lean_unsigned_to_nat(40u);
v___x_25_ = lean_nat_add(v___x_23_, v___x_24_);
lean_dec(v___x_23_);
v___x_26_ = lean_unsigned_to_nat(8u);
v___x_27_ = lean_nat_mul(v___x_26_, v_n_21_);
lean_dec(v_n_21_);
v___x_28_ = lean_nat_add(v___x_25_, v___x_27_);
lean_dec(v___x_27_);
lean_dec(v___x_25_);
v___x_29_ = lp_win_x2dcall_WinCall_wordAt(v_see_1_, v___x_28_);
return v___x_29_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentWord___boxed(lean_object* v_see_30_, lean_object* v_u_31_, lean_object* v_x_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = lp_win_x2dcall_WinCall_argumentWord(v_see_30_, v_u_31_, v_x_32_);
lean_dec(v_x_32_);
return v_res_33_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_inSpan(lean_object* v_s_34_, lean_object* v_address_35_){
_start:
{
lean_object* v_start_36_; lean_object* v_size_37_; uint8_t v___x_38_; 
v_start_36_ = lean_ctor_get(v_s_34_, 0);
v_size_37_ = lean_ctor_get(v_s_34_, 1);
v___x_38_ = lean_nat_dec_le(v_start_36_, v_address_35_);
if (v___x_38_ == 0)
{
return v___x_38_;
}
else
{
lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_39_ = lean_nat_add(v_start_36_, v_size_37_);
v___x_40_ = lean_nat_dec_lt(v_address_35_, v___x_39_);
lean_dec(v___x_39_);
return v___x_40_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_inSpan___boxed(lean_object* v_s_41_, lean_object* v_address_42_){
_start:
{
uint8_t v_res_43_; lean_object* v_r_44_; 
v_res_43_ = lp_win_x2dcall_WinCall_inSpan(v_s_41_, v_address_42_);
lean_dec(v_address_42_);
lean_dec_ref(v_s_41_);
v_r_44_ = lean_box(v_res_43_);
return v_r_44_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spanOf(lean_object* v_word_45_, lean_object* v_x_46_){
_start:
{
switch(lean_obj_tag(v_x_46_))
{
case 2:
{
lean_object* v_contents_47_; lean_object* v___x_48_; uint8_t v___x_49_; uint8_t v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v_contents_47_ = lean_ctor_get(v_x_46_, 0);
v___x_48_ = l_List_lengthTR___redArg(v_contents_47_);
v___x_49_ = 1;
v___x_50_ = 0;
v___x_51_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_51_, 0, v_word_45_);
lean_ctor_set(v___x_51_, 1, v___x_48_);
lean_ctor_set_uint8(v___x_51_, sizeof(void*)*2, v___x_49_);
lean_ctor_set_uint8(v___x_51_, sizeof(void*)*2 + 1, v___x_50_);
v___x_52_ = lean_box(0);
v___x_53_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_51_);
lean_ctor_set(v___x_53_, 1, v___x_52_);
return v___x_53_;
}
case 3:
{
lean_object* v_size_54_; uint8_t v___x_55_; uint8_t v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v_size_54_ = lean_ctor_get(v_x_46_, 0);
v___x_55_ = 0;
v___x_56_ = 1;
lean_inc(v_size_54_);
v___x_57_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_57_, 0, v_word_45_);
lean_ctor_set(v___x_57_, 1, v_size_54_);
lean_ctor_set_uint8(v___x_57_, sizeof(void*)*2, v___x_55_);
lean_ctor_set_uint8(v___x_57_, sizeof(void*)*2 + 1, v___x_56_);
v___x_58_ = lean_box(0);
v___x_59_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_57_);
lean_ctor_set(v___x_59_, 1, v___x_58_);
return v___x_59_;
}
case 4:
{
lean_object* v_contents_60_; lean_object* v___x_61_; uint8_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v_contents_60_ = lean_ctor_get(v_x_46_, 0);
v___x_61_ = l_List_lengthTR___redArg(v_contents_60_);
v___x_62_ = 1;
v___x_63_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_63_, 0, v_word_45_);
lean_ctor_set(v___x_63_, 1, v___x_61_);
lean_ctor_set_uint8(v___x_63_, sizeof(void*)*2, v___x_62_);
lean_ctor_set_uint8(v___x_63_, sizeof(void*)*2 + 1, v___x_62_);
v___x_64_ = lean_box(0);
v___x_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set(v___x_65_, 1, v___x_64_);
return v___x_65_;
}
default: 
{
lean_object* v___x_66_; 
lean_dec(v_word_45_);
v___x_66_ = lean_box(0);
return v___x_66_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spanOf___boxed(lean_object* v_word_67_, lean_object* v_x_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = lp_win_x2dcall_WinCall_spanOf(v_word_67_, v_x_68_);
lean_dec(v_x_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spansFrom(lean_object* v_see_70_, lean_object* v_u_71_, lean_object* v_x_72_, lean_object* v_x_73_){
_start:
{
if (lean_obj_tag(v_x_73_) == 0)
{
lean_object* v___x_74_; 
lean_dec_ref(v_u_71_);
lean_dec_ref(v_see_70_);
v___x_74_ = lean_box(0);
return v___x_74_;
}
else
{
lean_object* v_head_75_; lean_object* v_tail_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v_head_75_ = lean_ctor_get(v_x_73_, 0);
v_tail_76_ = lean_ctor_get(v_x_73_, 1);
lean_inc_ref(v_u_71_);
lean_inc_ref(v_see_70_);
v___x_77_ = lp_win_x2dcall_WinCall_argumentWord(v_see_70_, v_u_71_, v_x_72_);
v___x_78_ = lp_win_x2dcall_WinCall_spanOf(v___x_77_, v_head_75_);
v___x_79_ = lean_unsigned_to_nat(1u);
v___x_80_ = lean_nat_add(v_x_72_, v___x_79_);
v___x_81_ = lp_win_x2dcall_WinCall_spansFrom(v_see_70_, v_u_71_, v___x_80_, v_tail_76_);
lean_dec(v___x_80_);
v___x_82_ = l_List_appendTR___redArg(v___x_78_, v___x_81_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spansFrom___boxed(lean_object* v_see_83_, lean_object* v_u_84_, lean_object* v_x_85_, lean_object* v_x_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = lp_win_x2dcall_WinCall_spansFrom(v_see_83_, v_u_84_, v_x_85_, v_x_86_);
lean_dec(v_x_86_);
lean_dec(v_x_85_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spans(lean_object* v_P_88_, lean_object* v_thread_89_, lean_object* v_x_90_, lean_object* v_args_91_){
_start:
{
lean_object* v_user_92_; lean_object* v_memory_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v_user_92_ = lean_ctor_get(v_x_90_, 0);
lean_inc_ref(v_user_92_);
v_memory_93_ = lean_ctor_get(v_x_90_, 1);
lean_inc_ref(v_memory_93_);
lean_dec_ref(v_x_90_);
v___x_94_ = lean_alloc_closure((void*)(lp_win_x2dcall_WinCall_seen), 4, 3);
lean_closure_set(v___x_94_, 0, v_P_88_);
lean_closure_set(v___x_94_, 1, v_thread_89_);
lean_closure_set(v___x_94_, 2, v_memory_93_);
v___x_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = lp_win_x2dcall_WinCall_spansFrom(v___x_94_, v_user_92_, v___x_95_, v_args_91_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_spans___boxed(lean_object* v_P_97_, lean_object* v_thread_98_, lean_object* v_x_99_, lean_object* v_args_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = lp_win_x2dcall_WinCall_spans(v_P_97_, v_thread_98_, v_x_99_, v_args_100_);
lean_dec(v_args_100_);
return v_res_101_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_compatible(lean_object* v_s_102_, lean_object* v_r_103_){
_start:
{
lean_object* v_start_104_; lean_object* v_size_105_; uint8_t v_written_106_; uint8_t v___y_108_; 
v_start_104_ = lean_ctor_get(v_s_102_, 0);
v_size_105_ = lean_ctor_get(v_s_102_, 1);
v_written_106_ = lean_ctor_get_uint8(v_s_102_, sizeof(void*)*2 + 1);
if (v_written_106_ == 0)
{
uint8_t v_written_120_; 
v_written_120_ = lean_ctor_get_uint8(v_r_103_, sizeof(void*)*2 + 1);
if (v_written_120_ == 0)
{
uint8_t v___x_121_; 
v___x_121_ = 1;
return v___x_121_;
}
else
{
goto v___jp_115_;
}
}
else
{
goto v___jp_115_;
}
v___jp_107_:
{
if (v___y_108_ == 0)
{
lean_object* v_start_109_; lean_object* v_size_110_; lean_object* v___x_111_; uint8_t v___x_112_; 
v_start_109_ = lean_ctor_get(v_r_103_, 0);
v_size_110_ = lean_ctor_get(v_r_103_, 1);
v___x_111_ = lean_nat_add(v_start_104_, v_size_105_);
v___x_112_ = lean_nat_dec_le(v___x_111_, v_start_109_);
lean_dec(v___x_111_);
if (v___x_112_ == 0)
{
lean_object* v___x_113_; uint8_t v___x_114_; 
v___x_113_ = lean_nat_add(v_start_109_, v_size_110_);
v___x_114_ = lean_nat_dec_le(v___x_113_, v_start_104_);
lean_dec(v___x_113_);
return v___x_114_;
}
else
{
return v___x_112_;
}
}
else
{
return v___y_108_;
}
}
v___jp_115_:
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = lean_nat_dec_eq(v_size_105_, v___x_116_);
if (v___x_117_ == 0)
{
lean_object* v_size_118_; uint8_t v___x_119_; 
v_size_118_ = lean_ctor_get(v_r_103_, 1);
v___x_119_ = lean_nat_dec_eq(v_size_118_, v___x_116_);
v___y_108_ = v___x_119_;
goto v___jp_107_;
}
else
{
v___y_108_ = v___x_117_;
goto v___jp_107_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_compatible___boxed(lean_object* v_s_122_, lean_object* v_r_123_){
_start:
{
uint8_t v_res_124_; lean_object* v_r_125_; 
v_res_124_ = lp_win_x2dcall_WinCall_compatible(v_s_122_, v_r_123_);
lean_dec_ref(v_r_123_);
lean_dec_ref(v_s_122_);
v_r_125_ = lean_box(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_List_all___at___00WinCall_areApart_spec__0(lean_object* v_head_126_, lean_object* v_x_127_){
_start:
{
if (lean_obj_tag(v_x_127_) == 0)
{
uint8_t v___x_128_; 
v___x_128_ = 1;
return v___x_128_;
}
else
{
lean_object* v_head_129_; lean_object* v_tail_130_; uint8_t v___x_131_; 
v_head_129_ = lean_ctor_get(v_x_127_, 0);
v_tail_130_ = lean_ctor_get(v_x_127_, 1);
v___x_131_ = lp_win_x2dcall_WinCall_compatible(v_head_126_, v_head_129_);
if (v___x_131_ == 0)
{
return v___x_131_;
}
else
{
v_x_127_ = v_tail_130_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_List_all___at___00WinCall_areApart_spec__0___boxed(lean_object* v_head_133_, lean_object* v_x_134_){
_start:
{
uint8_t v_res_135_; lean_object* v_r_136_; 
v_res_135_ = lp_win_x2dcall_List_all___at___00WinCall_areApart_spec__0(v_head_133_, v_x_134_);
lean_dec(v_x_134_);
lean_dec_ref(v_head_133_);
v_r_136_ = lean_box(v_res_135_);
return v_r_136_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_areApart(lean_object* v_x_137_){
_start:
{
if (lean_obj_tag(v_x_137_) == 0)
{
uint8_t v___x_138_; 
v___x_138_ = 1;
return v___x_138_;
}
else
{
lean_object* v_head_139_; lean_object* v_tail_140_; uint8_t v___x_141_; 
v_head_139_ = lean_ctor_get(v_x_137_, 0);
v_tail_140_ = lean_ctor_get(v_x_137_, 1);
v___x_141_ = lp_win_x2dcall_List_all___at___00WinCall_areApart_spec__0(v_head_139_, v_tail_140_);
if (v___x_141_ == 0)
{
return v___x_141_;
}
else
{
v_x_137_ = v_tail_140_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_areApart___boxed(lean_object* v_x_143_){
_start:
{
uint8_t v_res_144_; lean_object* v_r_145_; 
v_res_144_ = lp_win_x2dcall_WinCall_areApart(v_x_143_);
lean_dec(v_x_143_);
v_r_145_ = lean_box(v_res_144_);
return v_r_145_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentsEnd(lean_object* v_x_146_, lean_object* v_args_147_){
_start:
{
lean_object* v_user_148_; uint8_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___y_154_; lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v_user_148_ = lean_ctor_get(v_x_146_, 0);
lean_inc_ref(v_user_148_);
lean_dec_ref(v_x_146_);
v___x_149_ = 4;
v___x_150_ = lp_win_x2dcall_WinCall_gpr(v_user_148_, v___x_149_);
v___x_151_ = lean_unsigned_to_nat(8u);
v___x_152_ = lean_nat_add(v___x_150_, v___x_151_);
lean_dec(v___x_150_);
v___x_157_ = lean_unsigned_to_nat(4u);
v___x_158_ = l_List_lengthTR___redArg(v_args_147_);
v___x_159_ = lean_nat_dec_le(v___x_157_, v___x_158_);
if (v___x_159_ == 0)
{
lean_dec(v___x_158_);
v___y_154_ = v___x_157_;
goto v___jp_153_;
}
else
{
v___y_154_ = v___x_158_;
goto v___jp_153_;
}
v___jp_153_:
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = lean_nat_mul(v___x_151_, v___y_154_);
lean_dec(v___y_154_);
v___x_156_ = lean_nat_add(v___x_152_, v___x_155_);
lean_dec(v___x_155_);
lean_dec(v___x_152_);
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_argumentsEnd___boxed(lean_object* v_x_160_, lean_object* v_args_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = lp_win_x2dcall_WinCall_argumentsEnd(v_x_160_, v_args_161_);
lean_dec(v_args_161_);
return v_res_162_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dcall_WinCall_isScratch(lean_object* v_P_163_, lean_object* v_thread_164_, lean_object* v_x_165_, lean_object* v_args_166_, lean_object* v_address_167_){
_start:
{
lean_object* v_stackLow_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v_stackLow_168_ = lean_ctor_get(v_P_163_, 4);
lean_inc_ref(v_stackLow_168_);
lean_dec_ref(v_P_163_);
v___x_169_ = lean_apply_1(v_stackLow_168_, v_thread_164_);
v___x_170_ = lean_nat_dec_le(v___x_169_, v_address_167_);
lean_dec(v___x_169_);
if (v___x_170_ == 0)
{
lean_dec_ref(v_x_165_);
return v___x_170_;
}
else
{
lean_object* v___x_171_; uint8_t v___x_172_; 
v___x_171_ = lp_win_x2dcall_WinCall_argumentsEnd(v_x_165_, v_args_166_);
v___x_172_ = lean_nat_dec_lt(v_address_167_, v___x_171_);
lean_dec(v___x_171_);
return v___x_172_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_isScratch___boxed(lean_object* v_P_173_, lean_object* v_thread_174_, lean_object* v_x_175_, lean_object* v_args_176_, lean_object* v_address_177_){
_start:
{
uint8_t v_res_178_; lean_object* v_r_179_; 
v_res_178_ = lp_win_x2dcall_WinCall_isScratch(v_P_173_, v_thread_174_, v_x_175_, v_args_176_, v_address_177_);
lean_dec(v_address_177_);
lean_dec(v_args_176_);
v_r_179_ = lean_box(v_res_178_);
return v_r_179_;
}
}
static lean_object* _init_lp_win_x2dcall_WinCall_mxcsrControl___closed__0(void){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_180_ = lean_unsigned_to_nat(65472u);
v___x_181_ = lean_unsigned_to_nat(32u);
v___x_182_ = l_BitVec_ofNat(v___x_181_, v___x_180_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_mxcsrControl(lean_object* v_u_183_){
_start:
{
lean_object* v_mxcsr_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v_mxcsr_184_ = lean_ctor_get(v_u_183_, 13);
lean_inc_ref(v_mxcsr_184_);
lean_dec_ref(v_u_183_);
v___x_185_ = lp_x86_X86_Mxcsr_toBits(v_mxcsr_184_);
v___x_186_ = lean_obj_once(&lp_win_x2dcall_WinCall_mxcsrControl___closed__0, &lp_win_x2dcall_WinCall_mxcsrControl___closed__0_once, _init_lp_win_x2dcall_WinCall_mxcsrControl___closed__0);
v___x_187_ = lean_nat_land(v___x_185_, v___x_186_);
lean_dec(v___x_185_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_00x87Control(lean_object* v_u_188_){
_start:
{
lean_object* v_00x87_189_; lean_object* v_control_190_; lean_object* v___x_191_; 
v_00x87_189_ = lean_ctor_get(v_u_188_, 12);
lean_inc_ref(v_00x87_189_);
lean_dec_ref(v_u_188_);
v_control_190_ = lean_ctor_get(v_00x87_189_, 2);
lean_inc_ref(v_control_190_);
lean_dec_ref(v_00x87_189_);
v___x_191_ = lp_x86_X86_X87Control_toBits(v_control_190_);
return v___x_191_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Machine(uint8_t builtin);
lean_object* initialize_win_x2dcall_WinCall_Widths(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Rows(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Before(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_Machine(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2dcall_WinCall_Widths(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_win_x2duser_WinUser_Rows(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
