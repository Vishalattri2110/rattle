// Lean compiler output
// Module: WinCall.Widths
// Imports: public import Init public meta import Init public import WinUser.Api public import WinUser.Bytes public import WinUser.Signature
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
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lp_win_x2duser_WinUser_has(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bitsFor(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bitsFor___boxed(lean_object*);
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__0 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__0_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__1 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__1_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__2 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__2_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__3 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__3_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__4 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__4_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__4_value)}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__5 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__5_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__4_value)}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__6 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__6_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__7 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__7_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__7_value)}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__8 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__8_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__9 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__9_value;
static const lean_ctor_object lp_win_x2dcall_WinCall_narrow___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__9_value)}};
static const lean_object* lp_win_x2dcall_WinCall_narrow___closed__10 = (const lean_object*)&lp_win_x2dcall_WinCall_narrow___closed__10_value;
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_narrow(uint8_t);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_narrow___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_listedBits(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_listedBits___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_paramBits(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_paramBits___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_resultBits(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_resultBits___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bitsFor(lean_object* v_limit_1_){
_start:
{
lean_object* v___x_2_; uint8_t v___x_3_; 
v___x_2_ = lean_unsigned_to_nat(256u);
v___x_3_ = lean_nat_dec_le(v_limit_1_, v___x_2_);
if (v___x_3_ == 0)
{
lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_4_ = lean_unsigned_to_nat(65536u);
v___x_5_ = lean_nat_dec_le(v_limit_1_, v___x_4_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; uint8_t v___x_7_; 
v___x_6_ = lean_cstr_to_nat("4294967296");
v___x_7_ = lean_nat_dec_le(v_limit_1_, v___x_6_);
if (v___x_7_ == 0)
{
lean_object* v___x_8_; 
v___x_8_ = lean_unsigned_to_nat(64u);
return v___x_8_;
}
else
{
lean_object* v___x_9_; 
v___x_9_ = lean_unsigned_to_nat(32u);
return v___x_9_;
}
}
else
{
lean_object* v___x_10_; 
v___x_10_ = lean_unsigned_to_nat(16u);
return v___x_10_;
}
}
else
{
lean_object* v___x_11_; 
v___x_11_ = lean_unsigned_to_nat(8u);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_bitsFor___boxed(lean_object* v_limit_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lp_win_x2dcall_WinCall_bitsFor(v_limit_12_);
lean_dec(v_limit_12_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_narrow(uint8_t v_x_47_){
_start:
{
switch(v_x_47_)
{
case 1:
{
lean_object* v___x_54_; 
v___x_54_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__3));
return v___x_54_;
}
case 3:
{
lean_object* v___x_55_; 
v___x_55_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__5));
return v___x_55_;
}
case 4:
{
goto v___jp_48_;
}
case 6:
{
goto v___jp_50_;
}
case 27:
{
goto v___jp_50_;
}
case 31:
{
goto v___jp_48_;
}
case 37:
{
goto v___jp_50_;
}
case 41:
{
lean_object* v___x_56_; 
v___x_56_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__4));
return v___x_56_;
}
case 44:
{
goto v___jp_52_;
}
case 45:
{
goto v___jp_52_;
}
case 49:
{
goto v___jp_48_;
}
case 50:
{
goto v___jp_52_;
}
case 52:
{
goto v___jp_48_;
}
case 55:
{
lean_object* v___x_57_; 
v___x_57_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__6));
return v___x_57_;
}
case 63:
{
lean_object* v___x_58_; 
v___x_58_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__8));
return v___x_58_;
}
case 67:
{
goto v___jp_50_;
}
case 73:
{
goto v___jp_52_;
}
case 82:
{
goto v___jp_52_;
}
case 83:
{
lean_object* v___x_59_; 
v___x_59_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__10));
return v___x_59_;
}
default: 
{
lean_object* v___x_60_; 
v___x_60_ = lean_box(0);
return v___x_60_;
}
}
v___jp_48_:
{
lean_object* v___x_49_; 
v___x_49_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__0));
return v___x_49_;
}
v___jp_50_:
{
lean_object* v___x_51_; 
v___x_51_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__1));
return v___x_51_;
}
v___jp_52_:
{
lean_object* v___x_53_; 
v___x_53_ = ((lean_object*)(lp_win_x2dcall_WinCall_narrow___closed__2));
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_narrow___boxed(lean_object* v_x_61_){
_start:
{
uint8_t v_x_274__boxed_62_; lean_object* v_res_63_; 
v_x_274__boxed_62_ = lean_unbox(v_x_61_);
v_res_63_ = lp_win_x2dcall_WinCall_narrow(v_x_274__boxed_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_listedBits(uint8_t v_api_64_, lean_object* v_index_65_){
_start:
{
if (v_api_64_ == 64)
{
lean_object* v___x_66_; 
v___x_66_ = lean_unsigned_to_nat(16u);
return v___x_66_;
}
else
{
lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_67_ = lp_win_x2dcall_WinCall_narrow(v_api_64_);
v___x_68_ = lp_win_x2duser_WinUser_has(v_index_65_, v___x_67_);
lean_dec(v___x_67_);
if (v___x_68_ == 0)
{
lean_object* v___x_69_; 
v___x_69_ = lean_unsigned_to_nat(64u);
return v___x_69_;
}
else
{
lean_object* v___x_70_; 
v___x_70_ = lean_unsigned_to_nat(32u);
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_listedBits___boxed(lean_object* v_api_71_, lean_object* v_index_72_){
_start:
{
uint8_t v_api_boxed_73_; lean_object* v_res_74_; 
v_api_boxed_73_ = lean_unbox(v_api_71_);
v_res_74_ = lp_win_x2dcall_WinCall_listedBits(v_api_boxed_73_, v_index_72_);
lean_dec(v_index_72_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_paramBits(uint8_t v_api_75_, lean_object* v_index_76_, lean_object* v_x_77_){
_start:
{
switch(lean_obj_tag(v_x_77_))
{
case 0:
{
lean_object* v_limit_78_; lean_object* v___x_79_; 
v_limit_78_ = lean_ctor_get(v_x_77_, 0);
v___x_79_ = lp_win_x2dcall_WinCall_bitsFor(v_limit_78_);
return v___x_79_;
}
case 2:
{
lean_object* v___x_80_; 
v___x_80_ = lean_unsigned_to_nat(32u);
return v___x_80_;
}
case 1:
{
lean_object* v___x_81_; 
v___x_81_ = lp_win_x2dcall_WinCall_listedBits(v_api_75_, v_index_76_);
return v___x_81_;
}
default: 
{
lean_object* v___x_82_; 
v___x_82_ = lean_unsigned_to_nat(64u);
return v___x_82_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_paramBits___boxed(lean_object* v_api_83_, lean_object* v_index_84_, lean_object* v_x_85_){
_start:
{
uint8_t v_api_boxed_86_; lean_object* v_res_87_; 
v_api_boxed_86_ = lean_unbox(v_api_83_);
v_res_87_ = lp_win_x2dcall_WinCall_paramBits(v_api_boxed_86_, v_index_84_, v_x_85_);
lean_dec(v_x_85_);
lean_dec(v_index_84_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_resultBits(lean_object* v_x_88_){
_start:
{
switch(lean_obj_tag(v_x_88_))
{
case 2:
{
lean_object* v_limit_89_; lean_object* v___x_90_; 
v_limit_89_ = lean_ctor_get(v_x_88_, 0);
v___x_90_ = lp_win_x2dcall_WinCall_bitsFor(v_limit_89_);
return v___x_90_;
}
case 3:
{
lean_object* v_limit_91_; lean_object* v___x_92_; 
v_limit_91_ = lean_ctor_get(v_x_88_, 0);
v___x_92_ = lp_win_x2dcall_WinCall_bitsFor(v_limit_91_);
return v___x_92_;
}
case 4:
{
lean_object* v_limit_93_; lean_object* v___x_94_; 
v_limit_93_ = lean_ctor_get(v_x_88_, 0);
v___x_94_ = lp_win_x2dcall_WinCall_bitsFor(v_limit_93_);
return v___x_94_;
}
case 5:
{
lean_object* v_bad_95_; lean_object* v___x_96_; uint8_t v___x_97_; 
v_bad_95_ = lean_ctor_get(v_x_88_, 1);
v___x_96_ = lean_cstr_to_nat("4294967296");
v___x_97_ = lean_nat_dec_lt(v_bad_95_, v___x_96_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
v___x_98_ = lean_unsigned_to_nat(64u);
return v___x_98_;
}
else
{
lean_object* v___x_99_; 
v___x_99_ = lean_unsigned_to_nat(32u);
return v___x_99_;
}
}
case 6:
{
lean_object* v___x_100_; 
v___x_100_ = lean_unsigned_to_nat(32u);
return v___x_100_;
}
case 7:
{
lean_object* v___x_101_; 
v___x_101_ = lean_unsigned_to_nat(32u);
return v___x_101_;
}
case 8:
{
lean_object* v___x_102_; 
v___x_102_ = lean_unsigned_to_nat(32u);
return v___x_102_;
}
default: 
{
lean_object* v___x_103_; 
v___x_103_ = lean_unsigned_to_nat(0u);
return v___x_103_;
}
}
}
}
LEAN_EXPORT lean_object* lp_win_x2dcall_WinCall_resultBits___boxed(lean_object* v_x_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = lp_win_x2dcall_WinCall_resultBits(v_x_104_);
lean_dec(v_x_104_);
return v_res_105_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Api(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Bytes(uint8_t builtin);
lean_object* initialize_win_x2duser_WinUser_Signature(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_win_x2dcall_WinCall_Widths(uint8_t builtin) {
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
res = initialize_win_x2duser_WinUser_Signature(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
