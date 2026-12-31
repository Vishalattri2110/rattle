// Lean compiler output
// Module: WinLoad.Bytes
// Imports: public import Init public meta import Init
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
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_nth(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_nth___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inPieces(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inPieces___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_fileOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_uint(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_uint___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_byteOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_roundUp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_roundUp___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_every___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_every___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_every(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_every___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_nth(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v___x_3_; 
lean_dec(v_x_2_);
v___x_3_ = lean_unsigned_to_nat(0u);
return v___x_3_;
}
else
{
lean_object* v_head_4_; lean_object* v_tail_5_; lean_object* v_zero_6_; uint8_t v_isZero_7_; 
v_head_4_ = lean_ctor_get(v_x_1_, 0);
v_tail_5_ = lean_ctor_get(v_x_1_, 1);
v_zero_6_ = lean_unsigned_to_nat(0u);
v_isZero_7_ = lean_nat_dec_eq(v_x_2_, v_zero_6_);
if (v_isZero_7_ == 1)
{
lean_dec(v_x_2_);
lean_inc(v_head_4_);
return v_head_4_;
}
else
{
lean_object* v_one_8_; lean_object* v_n_9_; 
v_one_8_ = lean_unsigned_to_nat(1u);
v_n_9_ = lean_nat_sub(v_x_2_, v_one_8_);
lean_dec(v_x_2_);
v_x_1_ = v_tail_5_;
v_x_2_ = v_n_9_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_nth___boxed(lean_object* v_x_11_, lean_object* v_x_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lp_win_x2dload_WinLoad_nth(v_x_11_, v_x_12_);
lean_dec(v_x_11_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inPieces(lean_object* v_x_14_, lean_object* v_x_15_){
_start:
{
if (lean_obj_tag(v_x_14_) == 0)
{
lean_object* v___x_16_; 
v___x_16_ = lean_unsigned_to_nat(0u);
return v___x_16_;
}
else
{
lean_object* v_head_17_; lean_object* v_tail_18_; lean_object* v_start_19_; lean_object* v_bytes_20_; uint8_t v___x_21_; 
v_head_17_ = lean_ctor_get(v_x_14_, 0);
v_tail_18_ = lean_ctor_get(v_x_14_, 1);
v_start_19_ = lean_ctor_get(v_head_17_, 0);
v_bytes_20_ = lean_ctor_get(v_head_17_, 1);
v___x_21_ = lean_nat_dec_lt(v_x_15_, v_start_19_);
if (v___x_21_ == 0)
{
lean_object* v___x_22_; lean_object* v___x_23_; uint8_t v___x_24_; 
v___x_22_ = l_List_lengthTR___redArg(v_bytes_20_);
v___x_23_ = lean_nat_add(v_start_19_, v___x_22_);
lean_dec(v___x_22_);
v___x_24_ = lean_nat_dec_lt(v_x_15_, v___x_23_);
lean_dec(v___x_23_);
if (v___x_24_ == 0)
{
v_x_14_ = v_tail_18_;
goto _start;
}
else
{
lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_26_ = lean_nat_sub(v_x_15_, v_start_19_);
v___x_27_ = lp_win_x2dload_WinLoad_nth(v_bytes_20_, v___x_26_);
return v___x_27_;
}
}
else
{
v_x_14_ = v_tail_18_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_inPieces___boxed(lean_object* v_x_29_, lean_object* v_x_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = lp_win_x2dload_WinLoad_inPieces(v_x_29_, v_x_30_);
lean_dec(v_x_30_);
lean_dec(v_x_29_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_fileOf(lean_object* v_size_32_, lean_object* v_pieces_33_){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_34_ = lean_alloc_closure((void*)(lp_win_x2dload_WinLoad_inPieces___boxed), 2, 1);
lean_closure_set(v___x_34_, 0, v_pieces_33_);
v___x_35_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_35_, 0, v_size_32_);
lean_ctor_set(v___x_35_, 1, v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_uint(lean_object* v_byte_36_, lean_object* v_width_37_, lean_object* v_start_38_){
_start:
{
lean_object* v_zero_39_; uint8_t v_isZero_40_; 
v_zero_39_ = lean_unsigned_to_nat(0u);
v_isZero_40_ = lean_nat_dec_eq(v_width_37_, v_zero_39_);
if (v_isZero_40_ == 1)
{
lean_dec(v_start_38_);
lean_dec_ref(v_byte_36_);
return v_zero_39_;
}
else
{
lean_object* v_one_41_; lean_object* v_n_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v_one_41_ = lean_unsigned_to_nat(1u);
v_n_42_ = lean_nat_sub(v_width_37_, v_one_41_);
lean_inc_ref(v_byte_36_);
lean_inc(v_start_38_);
v___x_43_ = lean_apply_1(v_byte_36_, v_start_38_);
v___x_44_ = lean_unsigned_to_nat(256u);
v___x_45_ = lean_nat_add(v_start_38_, v_one_41_);
lean_dec(v_start_38_);
v___x_46_ = lp_win_x2dload_WinLoad_uint(v_byte_36_, v_n_42_, v___x_45_);
lean_dec(v_n_42_);
v___x_47_ = lean_nat_mul(v___x_44_, v___x_46_);
lean_dec(v___x_46_);
v___x_48_ = lean_nat_add(v___x_43_, v___x_47_);
lean_dec(v___x_47_);
lean_dec(v___x_43_);
return v___x_48_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_uint___boxed(lean_object* v_byte_49_, lean_object* v_width_50_, lean_object* v_start_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = lp_win_x2dload_WinLoad_uint(v_byte_49_, v_width_50_, v_start_51_);
lean_dec(v_width_50_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_byteOf(lean_object* v_n_53_, lean_object* v_x_54_){
_start:
{
lean_object* v_zero_55_; uint8_t v_isZero_56_; 
v_zero_55_ = lean_unsigned_to_nat(0u);
v_isZero_56_ = lean_nat_dec_eq(v_x_54_, v_zero_55_);
if (v_isZero_56_ == 1)
{
lean_object* v___x_57_; lean_object* v___x_58_; 
lean_dec(v_x_54_);
v___x_57_ = lean_unsigned_to_nat(256u);
v___x_58_ = lean_nat_mod(v_n_53_, v___x_57_);
lean_dec(v_n_53_);
return v___x_58_;
}
else
{
lean_object* v_one_59_; lean_object* v_n_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v_one_59_ = lean_unsigned_to_nat(1u);
v_n_60_ = lean_nat_sub(v_x_54_, v_one_59_);
lean_dec(v_x_54_);
v___x_61_ = lean_unsigned_to_nat(8u);
v___x_62_ = lean_nat_shiftr(v_n_53_, v___x_61_);
lean_dec(v_n_53_);
v_n_53_ = v___x_62_;
v_x_54_ = v_n_60_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_roundUp(lean_object* v_unit_64_, lean_object* v_n_65_){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_sub(v_unit_64_, v___x_66_);
v___x_68_ = lean_nat_add(v_n_65_, v___x_67_);
lean_dec(v___x_67_);
v___x_69_ = lean_nat_div(v___x_68_, v_unit_64_);
lean_dec(v___x_68_);
v___x_70_ = lean_nat_mul(v___x_69_, v_unit_64_);
lean_dec(v___x_69_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_roundUp___boxed(lean_object* v_unit_71_, lean_object* v_n_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = lp_win_x2dload_WinLoad_roundUp(v_unit_71_, v_n_72_);
lean_dec(v_n_72_);
lean_dec(v_unit_71_);
return v_res_73_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_every___redArg(lean_object* v_test_74_, lean_object* v_x_75_){
_start:
{
if (lean_obj_tag(v_x_75_) == 0)
{
uint8_t v___x_76_; 
lean_dec_ref(v_test_74_);
v___x_76_ = 1;
return v___x_76_;
}
else
{
lean_object* v_head_77_; lean_object* v_tail_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v_head_77_ = lean_ctor_get(v_x_75_, 0);
lean_inc(v_head_77_);
v_tail_78_ = lean_ctor_get(v_x_75_, 1);
lean_inc(v_tail_78_);
lean_dec_ref_known(v_x_75_, 2);
lean_inc_ref(v_test_74_);
v___x_79_ = lean_apply_1(v_test_74_, v_head_77_);
v___x_80_ = lean_unbox(v___x_79_);
if (v___x_80_ == 0)
{
uint8_t v___x_81_; 
lean_dec(v_tail_78_);
lean_dec_ref(v_test_74_);
v___x_81_ = lean_unbox(v___x_79_);
return v___x_81_;
}
else
{
v_x_75_ = v_tail_78_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_every___redArg___boxed(lean_object* v_test_83_, lean_object* v_x_84_){
_start:
{
uint8_t v_res_85_; lean_object* v_r_86_; 
v_res_85_ = lp_win_x2dload_WinLoad_every___redArg(v_test_83_, v_x_84_);
v_r_86_ = lean_box(v_res_85_);
return v_r_86_;
}
}
LEAN_EXPORT uint8_t lp_win_x2dload_WinLoad_every(lean_object* v_00_u03b1_87_, lean_object* v_test_88_, lean_object* v_x_89_){
_start:
{
uint8_t v___x_90_; 
v___x_90_ = lp_win_x2dload_WinLoad_every___redArg(v_test_88_, v_x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dload_WinLoad_every___boxed(lean_object* v_00_u03b1_91_, lean_object* v_test_92_, lean_object* v_x_93_){
_start:
{
uint8_t v_res_94_; lean_object* v_r_95_; 
v_res_94_ = lp_win_x2dload_WinLoad_every(v_00_u03b1_91_, v_test_92_, v_x_93_);
v_r_95_ = lean_box(v_res_94_);
return v_r_95_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dload_WinLoad_Bytes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
