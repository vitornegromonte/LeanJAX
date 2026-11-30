// Lean compiler output
// Module: Main
// Imports: public import Init public meta import Init public import LeanJAX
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
double l_Float_ofScientific(lean_object*, uint8_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f(lean_object*, lean_object*);
lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object*);
lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg(lean_object*);
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
LEAN_EXPORT lean_object* lp_LeanJAX_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_LeanJAX_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_LeanJAX_main___closed__0 = (const lean_object*)&lp_LeanJAX_main___closed__0_value;
static const lean_ctor_object lp_LeanJAX_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&lp_LeanJAX_main___closed__0_value)}};
static const lean_object* lp_LeanJAX_main___closed__1 = (const lean_object*)&lp_LeanJAX_main___closed__1_value;
static lean_once_cell_t lp_LeanJAX_main___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_LeanJAX_main___closed__2;
static lean_once_cell_t lp_LeanJAX_main___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_LeanJAX_main___closed__3;
static lean_once_cell_t lp_LeanJAX_main___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_LeanJAX_main___closed__4;
static lean_once_cell_t lp_LeanJAX_main___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_LeanJAX_main___closed__5;
LEAN_EXPORT lean_object* lp_LeanJAX_main___closed__6___boxed__const__1;
LEAN_EXPORT lean_object* lp_LeanJAX_main___closed__6___boxed__const__2;
LEAN_EXPORT lean_object* lp_LeanJAX_main___closed__6___boxed__const__3;
LEAN_EXPORT lean_object* lp_LeanJAX_main___closed__6___boxed__const__4;
static lean_once_cell_t lp_LeanJAX_main___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_main___closed__6;
static lean_once_cell_t lp_LeanJAX_main___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_main___closed__7;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_LeanJAX_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_1_){
_start:
{
lean_object* v___x_3_; lean_object* v_putStr_4_; lean_object* v___x_5_; 
v___x_3_ = lean_get_stdout();
v_putStr_4_ = lean_ctor_get(v___x_3_, 4);
lean_inc_ref(v_putStr_4_);
lean_dec_ref(v___x_3_);
v___x_5_ = lean_apply_2(v_putStr_4_, v_s_1_, lean_box(0));
return v___x_5_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = lp_LeanJAX_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_IO_println___at___00main_spec__0(lean_object* v_s_9_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; uint32_t v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_11_ = lean_unsigned_to_nat(120u);
v___x_12_ = lean_unsigned_to_nat(0u);
v___x_13_ = l_Std_Format_pretty(v_s_9_, v___x_11_, v___x_12_, v___x_12_);
v___x_14_ = 10;
v___x_15_ = lean_string_push(v___x_13_, v___x_14_);
v___x_16_ = lp_LeanJAX_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_IO_println___at___00main_spec__0___boxed(lean_object* v_s_17_, lean_object* v_a_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = lp_LeanJAX_IO_println___at___00main_spec__0(v_s_17_);
return v_res_19_;
}
}
static double _init_lp_LeanJAX_main___closed__2(void){
_start:
{
lean_object* v___x_26_; uint8_t v___x_27_; lean_object* v___x_28_; double v___x_29_; 
v___x_26_ = lean_unsigned_to_nat(1u);
v___x_27_ = 1;
v___x_28_ = lean_unsigned_to_nat(10u);
v___x_29_ = l_Float_ofScientific(v___x_28_, v___x_27_, v___x_26_);
return v___x_29_;
}
}
static double _init_lp_LeanJAX_main___closed__3(void){
_start:
{
lean_object* v___x_30_; uint8_t v___x_31_; lean_object* v___x_32_; double v___x_33_; 
v___x_30_ = lean_unsigned_to_nat(1u);
v___x_31_ = 1;
v___x_32_ = lean_unsigned_to_nat(20u);
v___x_33_ = l_Float_ofScientific(v___x_32_, v___x_31_, v___x_30_);
return v___x_33_;
}
}
static double _init_lp_LeanJAX_main___closed__4(void){
_start:
{
lean_object* v___x_34_; uint8_t v___x_35_; lean_object* v___x_36_; double v___x_37_; 
v___x_34_ = lean_unsigned_to_nat(1u);
v___x_35_ = 1;
v___x_36_ = lean_unsigned_to_nat(30u);
v___x_37_ = l_Float_ofScientific(v___x_36_, v___x_35_, v___x_34_);
return v___x_37_;
}
}
static double _init_lp_LeanJAX_main___closed__5(void){
_start:
{
lean_object* v___x_38_; uint8_t v___x_39_; lean_object* v___x_40_; double v___x_41_; 
v___x_38_ = lean_unsigned_to_nat(1u);
v___x_39_ = 1;
v___x_40_ = lean_unsigned_to_nat(40u);
v___x_41_ = l_Float_ofScientific(v___x_40_, v___x_39_, v___x_38_);
return v___x_41_;
}
}
static lean_object* _init_lp_LeanJAX_main___closed__6___boxed__const__1(void){
_start:
{
double v___x_42_; lean_object* v___x_43_; 
v___x_42_ = lean_float_once(&lp_LeanJAX_main___closed__5, &lp_LeanJAX_main___closed__5_once, _init_lp_LeanJAX_main___closed__5);
v___x_43_ = lean_box_float(v___x_42_);
return v___x_43_;
}
}
static lean_object* _init_lp_LeanJAX_main___closed__6___boxed__const__2(void){
_start:
{
double v___x_44_; lean_object* v___x_45_; 
v___x_44_ = lean_float_once(&lp_LeanJAX_main___closed__4, &lp_LeanJAX_main___closed__4_once, _init_lp_LeanJAX_main___closed__4);
v___x_45_ = lean_box_float(v___x_44_);
return v___x_45_;
}
}
static lean_object* _init_lp_LeanJAX_main___closed__6___boxed__const__3(void){
_start:
{
double v___x_46_; lean_object* v___x_47_; 
v___x_46_ = lean_float_once(&lp_LeanJAX_main___closed__3, &lp_LeanJAX_main___closed__3_once, _init_lp_LeanJAX_main___closed__3);
v___x_47_ = lean_box_float(v___x_46_);
return v___x_47_;
}
}
static lean_object* _init_lp_LeanJAX_main___closed__6___boxed__const__4(void){
_start:
{
double v___x_48_; lean_object* v___x_49_; 
v___x_48_ = lean_float_once(&lp_LeanJAX_main___closed__2, &lp_LeanJAX_main___closed__2_once, _init_lp_LeanJAX_main___closed__2);
v___x_49_ = lean_box_float(v___x_48_);
return v___x_49_;
}
}
static lean_object* _init_lp_LeanJAX_main___closed__6(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_50_ = lean_unsigned_to_nat(4u);
v___x_51_ = lean_mk_empty_array_with_capacity(v___x_50_);
v___x_52_ = lp_LeanJAX_main___closed__6___boxed__const__4;
v___x_53_ = lean_array_push(v___x_51_, v___x_52_);
v___x_54_ = lp_LeanJAX_main___closed__6___boxed__const__3;
v___x_55_ = lean_array_push(v___x_53_, v___x_54_);
v___x_56_ = lp_LeanJAX_main___closed__6___boxed__const__2;
v___x_57_ = lean_array_push(v___x_55_, v___x_56_);
v___x_58_ = lp_LeanJAX_main___closed__6___boxed__const__1;
v___x_59_ = lean_array_push(v___x_57_, v___x_58_);
return v___x_59_;
}
}
static lean_object* _init_lp_LeanJAX_main___closed__7(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_obj_once(&lp_LeanJAX_main___closed__6, &lp_LeanJAX_main___closed__6_once, _init_lp_LeanJAX_main___closed__6);
v___x_61_ = ((lean_object*)(lp_LeanJAX_main___closed__1));
v___x_62_ = lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f(v___x_61_, v___x_60_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = lean_obj_once(&lp_LeanJAX_main___closed__7, &lp_LeanJAX_main___closed__7_once, _init_lp_LeanJAX_main___closed__7);
if (lean_obj_tag(v___x_64_) == 0)
{
lean_object* v_a_65_; lean_object* v___x_66_; 
v_a_65_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_a_65_);
v___x_66_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v_a_65_);
return v___x_66_;
}
else
{
lean_object* v_a_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v_a_67_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_a_67_);
v___x_68_ = lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg(v_a_67_);
v___x_69_ = lp_LeanJAX_IO_println___at___00main_spec__0(v___x_68_);
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_main___boxed(lean_object* v_a_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = _lean_main();
return v_res_71_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_LeanJAX_LeanJAX(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanJAX_Main(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_LeanJAX_LeanJAX(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_LeanJAX_main___closed__6___boxed__const__1 = _init_lp_LeanJAX_main___closed__6___boxed__const__1();
lean_mark_persistent(lp_LeanJAX_main___closed__6___boxed__const__1);
lp_LeanJAX_main___closed__6___boxed__const__2 = _init_lp_LeanJAX_main___closed__6___boxed__const__2();
lean_mark_persistent(lp_LeanJAX_main___closed__6___boxed__const__2);
lp_LeanJAX_main___closed__6___boxed__const__3 = _init_lp_LeanJAX_main___closed__6___boxed__const__3();
lean_mark_persistent(lp_LeanJAX_main___closed__6___boxed__const__3);
lp_LeanJAX_main___closed__6___boxed__const__4 = _init_lp_LeanJAX_main___closed__6___boxed__const__4();
lean_mark_persistent(lp_LeanJAX_main___closed__6___boxed__const__4);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_LeanJAX_Main(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
