// Lean compiler output
// Module: LeanJAX.Basic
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Float_repr(double, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
uint8_t l_instDecidableEqList___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__0 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__1 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__1_value;
static const lean_string_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2_value;
static const lean_string_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__3 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__4 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__5 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__5_value;
static const lean_string_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__6 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__7;
static lean_once_cell_t lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__8;
static const lean_ctor_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__9 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__9_value;
static const lean_ctor_object lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__10 = (const lean_object*)&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__0 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__0_value;
static const lean_string_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "dims"};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__1 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__1_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__1_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__2 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__2_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__2_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__3 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__3_value;
static const lean_string_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__4 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__4_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__4_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__5 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__5_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__3_value),((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__5_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__6 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__6_value;
static lean_once_cell_t lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7;
static const lean_string_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__8 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__8_value;
static lean_once_cell_t lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__9;
static lean_once_cell_t lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__0_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__11 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__11_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__8_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__12 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_LeanJAX_LeanJAX_instReprShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_LeanJAX_LeanJAX_instReprShape_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_LeanJAX_LeanJAX_instReprShape___closed__0 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape___closed__0_value;
LEAN_EXPORT const lean_object* lp_LeanJAX_LeanJAX_instReprShape = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprShape___closed__0_value;
LEAN_EXPORT uint8_t lp_LeanJAX_LeanJAX_instDecidableEqShape_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instDecidableEqShape_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_LeanJAX_LeanJAX_instDecidableEqShape(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instDecidableEqShape___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instInhabitedShape_default;
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instInhabitedShape;
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00LeanJAX_Shape_numel_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00LeanJAX_Shape_numel_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Shape_numel(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Shape_numel___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0(double);
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__0 = (const lean_object*)&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__0_value;
static lean_once_cell_t lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__1;
static lean_once_cell_t lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__2;
static const lean_ctor_object lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__0_value)}};
static const lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__3 = (const lean_object*)&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__3_value;
static const lean_string_object lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__4 = (const lean_object*)&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__4_value;
static const lean_ctor_object lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__4_value)}};
static const lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__5 = (const lean_object*)&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__5_value;
LEAN_EXPORT lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0(lean_object*);
static const lean_string_object lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "shape"};
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__0 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__0_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__0_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__1 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__1_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__1_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__2 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__2_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__2_value),((lean_object*)&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__5_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__3 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__3_value;
static lean_once_cell_t lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__4;
static const lean_string_object lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__5 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__5_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__5_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__6 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__6_value;
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_LeanJAX_LeanJAX_instReprTensor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_LeanJAX_LeanJAX_instReprTensor_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_LeanJAX_LeanJAX_instReprTensor___closed__0 = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor___closed__0_value;
LEAN_EXPORT const lean_object* lp_LeanJAX_LeanJAX_instReprTensor = (const lean_object*)&lp_LeanJAX_LeanJAX_instReprTensor___closed__0_value;
static const lean_array_object lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__0 = (const lean_object*)&lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__0_value;
static const lean_ctor_object lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__0_value)}};
static const lean_object* lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__1 = (const lean_object*)&lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__1_value;
LEAN_EXPORT const lean_object* lp_LeanJAX_LeanJAX_instInhabitedTensor_default = (const lean_object*)&lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__1_value;
LEAN_EXPORT const lean_object* lp_LeanJAX_LeanJAX_instInhabitedTensor = (const lean_object*)&lp_LeanJAX_LeanJAX_instInhabitedTensor_default___closed__1_value;
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_numel(lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_numel___boxed(lean_object*);
static const lean_string_object lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0___closed__0 = (const lean_object*)&lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0(lean_object*);
static const lean_string_object lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "shape "};
static const lean_object* lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__0 = (const lean_object*)&lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__0_value;
static const lean_string_object lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " needs "};
static const lean_object* lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__1 = (const lean_object*)&lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__1_value;
static const lean_string_object lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " elements, got "};
static const lean_object* lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__2 = (const lean_object*)&lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__2_value;
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_get_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0___lam__0(lean_object* v___y_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = l_Nat_reprFast(v___y_1_);
v___x_3_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_4_, lean_object* v_x_5_, lean_object* v_x_6_){
_start:
{
if (lean_obj_tag(v_x_6_) == 0)
{
lean_dec(v_x_4_);
return v_x_5_;
}
else
{
lean_object* v_head_7_; lean_object* v_tail_8_; lean_object* v___x_10_; uint8_t v_isShared_11_; uint8_t v_isSharedCheck_19_; 
v_head_7_ = lean_ctor_get(v_x_6_, 0);
v_tail_8_ = lean_ctor_get(v_x_6_, 1);
v_isSharedCheck_19_ = !lean_is_exclusive(v_x_6_);
if (v_isSharedCheck_19_ == 0)
{
v___x_10_ = v_x_6_;
v_isShared_11_ = v_isSharedCheck_19_;
goto v_resetjp_9_;
}
else
{
lean_inc(v_tail_8_);
lean_inc(v_head_7_);
lean_dec(v_x_6_);
v___x_10_ = lean_box(0);
v_isShared_11_ = v_isSharedCheck_19_;
goto v_resetjp_9_;
}
v_resetjp_9_:
{
lean_object* v___x_13_; 
lean_inc(v_x_4_);
if (v_isShared_11_ == 0)
{
lean_ctor_set_tag(v___x_10_, 5);
lean_ctor_set(v___x_10_, 1, v_x_4_);
lean_ctor_set(v___x_10_, 0, v_x_5_);
v___x_13_ = v___x_10_;
goto v_reusejp_12_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v_x_5_);
lean_ctor_set(v_reuseFailAlloc_18_, 1, v_x_4_);
v___x_13_ = v_reuseFailAlloc_18_;
goto v_reusejp_12_;
}
v_reusejp_12_:
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_14_ = l_Nat_reprFast(v_head_7_);
v___x_15_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
v___x_16_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_16_, 0, v___x_13_);
lean_ctor_set(v___x_16_, 1, v___x_15_);
v_x_5_ = v___x_16_;
v_x_6_ = v_tail_8_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0_spec__1(lean_object* v_x_20_, lean_object* v_x_21_, lean_object* v_x_22_){
_start:
{
if (lean_obj_tag(v_x_22_) == 0)
{
lean_dec(v_x_20_);
return v_x_21_;
}
else
{
lean_object* v_head_23_; lean_object* v_tail_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_35_; 
v_head_23_ = lean_ctor_get(v_x_22_, 0);
v_tail_24_ = lean_ctor_get(v_x_22_, 1);
v_isSharedCheck_35_ = !lean_is_exclusive(v_x_22_);
if (v_isSharedCheck_35_ == 0)
{
v___x_26_ = v_x_22_;
v_isShared_27_ = v_isSharedCheck_35_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_tail_24_);
lean_inc(v_head_23_);
lean_dec(v_x_22_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_35_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v___x_29_; 
lean_inc(v_x_20_);
if (v_isShared_27_ == 0)
{
lean_ctor_set_tag(v___x_26_, 5);
lean_ctor_set(v___x_26_, 1, v_x_20_);
lean_ctor_set(v___x_26_, 0, v_x_21_);
v___x_29_ = v___x_26_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v_x_21_);
lean_ctor_set(v_reuseFailAlloc_34_, 1, v_x_20_);
v___x_29_ = v_reuseFailAlloc_34_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_30_ = l_Nat_reprFast(v_head_23_);
v___x_31_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_31_, 0, v___x_30_);
v___x_32_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_32_, 0, v___x_29_);
lean_ctor_set(v___x_32_, 1, v___x_31_);
v___x_33_ = lp_LeanJAX_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0_spec__1_spec__2(v_x_20_, v___x_32_, v_tail_24_);
return v___x_33_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0(lean_object* v_x_36_, lean_object* v_x_37_){
_start:
{
if (lean_obj_tag(v_x_36_) == 0)
{
lean_object* v___x_38_; 
lean_dec(v_x_37_);
v___x_38_ = lean_box(0);
return v___x_38_;
}
else
{
lean_object* v_tail_39_; 
v_tail_39_ = lean_ctor_get(v_x_36_, 1);
if (lean_obj_tag(v_tail_39_) == 0)
{
lean_object* v_head_40_; lean_object* v___x_41_; 
lean_dec(v_x_37_);
v_head_40_ = lean_ctor_get(v_x_36_, 0);
lean_inc(v_head_40_);
lean_dec_ref_known(v_x_36_, 2);
v___x_41_ = lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0___lam__0(v_head_40_);
return v___x_41_;
}
else
{
lean_object* v_head_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
lean_inc(v_tail_39_);
v_head_42_ = lean_ctor_get(v_x_36_, 0);
lean_inc(v_head_42_);
lean_dec_ref_known(v_x_36_, 2);
v___x_43_ = lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0___lam__0(v_head_42_);
v___x_44_ = lp_LeanJAX_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0_spec__1(v_x_37_, v___x_43_, v_tail_39_);
return v___x_44_;
}
}
}
}
static lean_object* _init_lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_56_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2));
v___x_57_ = lean_string_length(v___x_56_);
return v___x_57_;
}
}
static lean_object* _init_lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = lean_obj_once(&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__7, &lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__7_once, _init_lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__7);
v___x_59_ = lean_nat_to_int(v___x_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg(lean_object* v_a_64_){
_start:
{
if (lean_obj_tag(v_a_64_) == 0)
{
lean_object* v___x_65_; 
v___x_65_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__1));
return v___x_65_;
}
else
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_66_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__5));
v___x_67_ = lp_LeanJAX_Std_Format_joinSep___at___00List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0_spec__0(v_a_64_, v___x_66_);
v___x_68_ = lean_obj_once(&lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__8, &lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__8_once, _init_lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__8);
v___x_69_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__9));
v___x_70_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
lean_ctor_set(v___x_70_, 1, v___x_67_);
v___x_71_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__10));
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_70_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_68_);
lean_ctor_set(v___x_73_, 1, v___x_72_);
v___x_74_ = l_Std_Format_fill(v___x_73_);
return v___x_74_;
}
}
}
static lean_object* _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_unsigned_to_nat(8u);
v___x_89_ = lean_nat_to_int(v___x_88_);
return v___x_89_;
}
}
static lean_object* _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__0));
v___x_92_ = lean_string_length(v___x_91_);
return v___x_92_;
}
}
static lean_object* _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_93_ = lean_obj_once(&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__9, &lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__9_once, _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__9);
v___x_94_ = lean_nat_to_int(v___x_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___redArg(lean_object* v_x_99_){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_100_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__6));
v___x_101_ = lean_obj_once(&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7, &lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7_once, _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7);
v___x_102_ = lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg(v_x_99_);
v___x_103_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_101_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
v___x_104_ = 0;
v___x_105_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_105_, 0, v___x_103_);
lean_ctor_set_uint8(v___x_105_, sizeof(void*)*1, v___x_104_);
v___x_106_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_100_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = lean_obj_once(&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10, &lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10_once, _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10);
v___x_108_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__11));
v___x_109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v___x_106_);
v___x_110_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__12));
v___x_111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_109_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
v___x_112_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_107_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set_uint8(v___x_113_, sizeof(void*)*1, v___x_104_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr(lean_object* v_x_114_, lean_object* v_prec_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = lp_LeanJAX_LeanJAX_instReprShape_repr___redArg(v_x_114_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprShape_repr___boxed(lean_object* v_x_117_, lean_object* v_prec_118_){
_start:
{
lean_object* v_res_119_; 
v_res_119_ = lp_LeanJAX_LeanJAX_instReprShape_repr(v_x_117_, v_prec_118_);
lean_dec(v_prec_118_);
return v_res_119_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0(lean_object* v_a_120_, lean_object* v_n_121_){
_start:
{
lean_object* v___x_122_; 
v___x_122_ = lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg(v_a_120_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___boxed(lean_object* v_a_123_, lean_object* v_n_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0(v_a_123_, v_n_124_);
lean_dec(v_n_124_);
return v_res_125_;
}
}
LEAN_EXPORT uint8_t lp_LeanJAX_LeanJAX_instDecidableEqShape_decEq(lean_object* v_x_128_, lean_object* v_x_129_){
_start:
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___x_131_ = l_instDecidableEqList___redArg(v___x_130_, v_x_128_, v_x_129_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instDecidableEqShape_decEq___boxed(lean_object* v_x_132_, lean_object* v_x_133_){
_start:
{
uint8_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = lp_LeanJAX_LeanJAX_instDecidableEqShape_decEq(v_x_132_, v_x_133_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT uint8_t lp_LeanJAX_LeanJAX_instDecidableEqShape(lean_object* v_x_136_, lean_object* v_x_137_){
_start:
{
uint8_t v___x_138_; 
v___x_138_ = lp_LeanJAX_LeanJAX_instDecidableEqShape_decEq(v_x_136_, v_x_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instDecidableEqShape___boxed(lean_object* v_x_139_, lean_object* v_x_140_){
_start:
{
uint8_t v_res_141_; lean_object* v_r_142_; 
v_res_141_ = lp_LeanJAX_LeanJAX_instDecidableEqShape(v_x_139_, v_x_140_);
v_r_142_ = lean_box(v_res_141_);
return v_r_142_;
}
}
static lean_object* _init_lp_LeanJAX_LeanJAX_instInhabitedShape_default(void){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = lean_box(0);
return v___x_143_;
}
}
static lean_object* _init_lp_LeanJAX_LeanJAX_instInhabitedShape(void){
_start:
{
lean_object* v___x_144_; 
v___x_144_ = lean_box(0);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00LeanJAX_Shape_numel_spec__0(lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_146_) == 0)
{
return v_x_145_;
}
else
{
lean_object* v_head_147_; lean_object* v_tail_148_; lean_object* v___x_149_; 
v_head_147_ = lean_ctor_get(v_x_146_, 0);
v_tail_148_ = lean_ctor_get(v_x_146_, 1);
v___x_149_ = lean_nat_mul(v_x_145_, v_head_147_);
lean_dec(v_x_145_);
v_x_145_ = v___x_149_;
v_x_146_ = v_tail_148_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00LeanJAX_Shape_numel_spec__0___boxed(lean_object* v_x_151_, lean_object* v_x_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = lp_LeanJAX_List_foldl___at___00LeanJAX_Shape_numel_spec__0(v_x_151_, v_x_152_);
lean_dec(v_x_152_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Shape_numel(lean_object* v_s_154_){
_start:
{
lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_155_ = lean_unsigned_to_nat(1u);
v___x_156_ = lp_LeanJAX_List_foldl___at___00LeanJAX_Shape_numel_spec__0(v___x_155_, v_s_154_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Shape_numel___boxed(lean_object* v_s_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = lp_LeanJAX_LeanJAX_Shape_numel(v_s_157_);
lean_dec(v_s_157_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0(double v___y_159_){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; 
v___x_160_ = lean_unsigned_to_nat(0u);
v___x_161_ = l_Float_repr(v___y_159_, v___x_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0___boxed(lean_object* v___y_162_){
_start:
{
double v___y_310__boxed_163_; lean_object* v_res_164_; 
v___y_310__boxed_163_ = lean_unbox_float(v___y_162_);
lean_dec_ref(v___y_162_);
v_res_164_ = lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0(v___y_310__boxed_163_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_165_, lean_object* v_x_166_, lean_object* v_x_167_){
_start:
{
if (lean_obj_tag(v_x_167_) == 0)
{
lean_dec(v_x_165_);
return v_x_166_;
}
else
{
lean_object* v_head_168_; lean_object* v_tail_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_181_; 
v_head_168_ = lean_ctor_get(v_x_167_, 0);
v_tail_169_ = lean_ctor_get(v_x_167_, 1);
v_isSharedCheck_181_ = !lean_is_exclusive(v_x_167_);
if (v_isSharedCheck_181_ == 0)
{
v___x_171_ = v_x_167_;
v_isShared_172_ = v_isSharedCheck_181_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_tail_169_);
lean_inc(v_head_168_);
lean_dec(v_x_167_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_181_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
lean_object* v___x_174_; 
lean_inc(v_x_165_);
if (v_isShared_172_ == 0)
{
lean_ctor_set_tag(v___x_171_, 5);
lean_ctor_set(v___x_171_, 1, v_x_165_);
lean_ctor_set(v___x_171_, 0, v_x_166_);
v___x_174_ = v___x_171_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v_x_166_);
lean_ctor_set(v_reuseFailAlloc_180_, 1, v_x_165_);
v___x_174_ = v_reuseFailAlloc_180_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
lean_object* v___x_175_; double v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_unbox_float(v_head_168_);
lean_dec(v_head_168_);
v___x_177_ = l_Float_repr(v___x_176_, v___x_175_);
v___x_178_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_174_);
lean_ctor_set(v___x_178_, 1, v___x_177_);
v_x_166_ = v___x_178_;
v_x_167_ = v_tail_169_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0_spec__1(lean_object* v_x_182_, lean_object* v_x_183_, lean_object* v_x_184_){
_start:
{
if (lean_obj_tag(v_x_184_) == 0)
{
lean_dec(v_x_182_);
return v_x_183_;
}
else
{
lean_object* v_head_185_; lean_object* v_tail_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_198_; 
v_head_185_ = lean_ctor_get(v_x_184_, 0);
v_tail_186_ = lean_ctor_get(v_x_184_, 1);
v_isSharedCheck_198_ = !lean_is_exclusive(v_x_184_);
if (v_isSharedCheck_198_ == 0)
{
v___x_188_ = v_x_184_;
v_isShared_189_ = v_isSharedCheck_198_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_tail_186_);
lean_inc(v_head_185_);
lean_dec(v_x_184_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_198_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_191_; 
lean_inc(v_x_182_);
if (v_isShared_189_ == 0)
{
lean_ctor_set_tag(v___x_188_, 5);
lean_ctor_set(v___x_188_, 1, v_x_182_);
lean_ctor_set(v___x_188_, 0, v_x_183_);
v___x_191_ = v___x_188_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v_x_183_);
lean_ctor_set(v_reuseFailAlloc_197_, 1, v_x_182_);
v___x_191_ = v_reuseFailAlloc_197_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
lean_object* v___x_192_; double v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_192_ = lean_unsigned_to_nat(0u);
v___x_193_ = lean_unbox_float(v_head_185_);
lean_dec(v_head_185_);
v___x_194_ = l_Float_repr(v___x_193_, v___x_192_);
v___x_195_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_195_, 0, v___x_191_);
lean_ctor_set(v___x_195_, 1, v___x_194_);
v___x_196_ = lp_LeanJAX_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0_spec__1_spec__2(v_x_182_, v___x_195_, v_tail_186_);
return v___x_196_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0(lean_object* v_x_199_, lean_object* v_x_200_){
_start:
{
if (lean_obj_tag(v_x_199_) == 0)
{
lean_object* v___x_201_; 
lean_dec(v_x_200_);
v___x_201_ = lean_box(0);
return v___x_201_;
}
else
{
lean_object* v_tail_202_; 
v_tail_202_ = lean_ctor_get(v_x_199_, 1);
if (lean_obj_tag(v_tail_202_) == 0)
{
lean_object* v_head_203_; double v___x_204_; lean_object* v___x_205_; 
lean_dec(v_x_200_);
v_head_203_ = lean_ctor_get(v_x_199_, 0);
lean_inc(v_head_203_);
lean_dec_ref_known(v_x_199_, 2);
v___x_204_ = lean_unbox_float(v_head_203_);
lean_dec(v_head_203_);
v___x_205_ = lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0(v___x_204_);
return v___x_205_;
}
else
{
lean_object* v_head_206_; double v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
lean_inc(v_tail_202_);
v_head_206_ = lean_ctor_get(v_x_199_, 0);
lean_inc(v_head_206_);
lean_dec_ref_known(v_x_199_, 2);
v___x_207_ = lean_unbox_float(v_head_206_);
lean_dec(v_head_206_);
v___x_208_ = lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0___lam__0(v___x_207_);
v___x_209_ = lp_LeanJAX_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0_spec__1(v_x_200_, v___x_208_, v_tail_202_);
return v___x_209_;
}
}
}
}
static lean_object* _init_lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__1(void){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_211_ = ((lean_object*)(lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__0));
v___x_212_ = lean_string_length(v___x_211_);
return v___x_212_;
}
}
static lean_object* _init_lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_213_ = lean_obj_once(&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__1, &lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__1_once, _init_lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__1);
v___x_214_ = lean_nat_to_int(v___x_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0(lean_object* v_xs_220_){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_221_ = lean_array_get_size(v_xs_220_);
v___x_222_ = lean_unsigned_to_nat(0u);
v___x_223_ = lean_nat_dec_eq(v___x_221_, v___x_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_224_ = lean_array_to_list(v_xs_220_);
v___x_225_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__5));
v___x_226_ = lp_LeanJAX_Std_Format_joinSep___at___00Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0_spec__0(v___x_224_, v___x_225_);
v___x_227_ = lean_obj_once(&lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__2, &lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__2_once, _init_lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__2);
v___x_228_ = ((lean_object*)(lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__3));
v___x_229_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v___x_226_);
v___x_230_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__10));
v___x_231_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_229_);
lean_ctor_set(v___x_231_, 1, v___x_230_);
v___x_232_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_227_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = l_Std_Format_fill(v___x_232_);
return v___x_233_;
}
else
{
lean_object* v___x_234_; 
lean_dec_ref(v_xs_220_);
v___x_234_ = ((lean_object*)(lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0___closed__5));
return v___x_234_;
}
}
}
static lean_object* _init_lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_244_ = lean_unsigned_to_nat(9u);
v___x_245_ = lean_nat_to_int(v___x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg(lean_object* v_x_249_){
_start:
{
lean_object* v_shape_250_; lean_object* v_data_251_; lean_object* v___x_253_; uint8_t v_isShared_254_; uint8_t v_isSharedCheck_284_; 
v_shape_250_ = lean_ctor_get(v_x_249_, 0);
v_data_251_ = lean_ctor_get(v_x_249_, 1);
v_isSharedCheck_284_ = !lean_is_exclusive(v_x_249_);
if (v_isSharedCheck_284_ == 0)
{
v___x_253_ = v_x_249_;
v_isShared_254_ = v_isSharedCheck_284_;
goto v_resetjp_252_;
}
else
{
lean_inc(v_data_251_);
lean_inc(v_shape_250_);
lean_dec(v_x_249_);
v___x_253_ = lean_box(0);
v_isShared_254_ = v_isSharedCheck_284_;
goto v_resetjp_252_;
}
v_resetjp_252_:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v___x_255_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__5));
v___x_256_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__3));
v___x_257_ = lean_obj_once(&lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__4, &lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__4_once, _init_lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__4);
v___x_258_ = lp_LeanJAX_LeanJAX_instReprShape_repr___redArg(v_shape_250_);
if (v_isShared_254_ == 0)
{
lean_ctor_set_tag(v___x_253_, 4);
lean_ctor_set(v___x_253_, 1, v___x_258_);
lean_ctor_set(v___x_253_, 0, v___x_257_);
v___x_260_ = v___x_253_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v___x_257_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v___x_258_);
v___x_260_ = v_reuseFailAlloc_283_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
uint8_t v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_261_ = 0;
v___x_262_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_262_, 0, v___x_260_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*1, v___x_261_);
v___x_263_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_256_);
lean_ctor_set(v___x_263_, 1, v___x_262_);
v___x_264_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__4));
v___x_265_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_263_);
lean_ctor_set(v___x_265_, 1, v___x_264_);
v___x_266_ = lean_box(1);
v___x_267_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_265_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
v___x_268_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg___closed__6));
v___x_269_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_267_);
lean_ctor_set(v___x_269_, 1, v___x_268_);
v___x_270_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
lean_ctor_set(v___x_270_, 1, v___x_255_);
v___x_271_ = lean_obj_once(&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7, &lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7_once, _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__7);
v___x_272_ = lp_LeanJAX_Array_repr___at___00LeanJAX_instReprTensor_repr_spec__0(v_data_251_);
v___x_273_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_271_);
lean_ctor_set(v___x_273_, 1, v___x_272_);
v___x_274_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_274_, 0, v___x_273_);
lean_ctor_set_uint8(v___x_274_, sizeof(void*)*1, v___x_261_);
v___x_275_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_275_, 0, v___x_270_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
v___x_276_ = lean_obj_once(&lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10, &lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10_once, _init_lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__10);
v___x_277_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__11));
v___x_278_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_277_);
lean_ctor_set(v___x_278_, 1, v___x_275_);
v___x_279_ = ((lean_object*)(lp_LeanJAX_LeanJAX_instReprShape_repr___redArg___closed__12));
v___x_280_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_278_);
lean_ctor_set(v___x_280_, 1, v___x_279_);
v___x_281_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_276_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
v___x_282_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_282_, 0, v___x_281_);
lean_ctor_set_uint8(v___x_282_, sizeof(void*)*1, v___x_261_);
return v___x_282_;
}
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr(lean_object* v_x_285_, lean_object* v_prec_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = lp_LeanJAX_LeanJAX_instReprTensor_repr___redArg(v_x_285_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_instReprTensor_repr___boxed(lean_object* v_x_288_, lean_object* v_prec_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = lp_LeanJAX_LeanJAX_instReprTensor_repr(v_x_288_, v_prec_289_);
lean_dec(v_prec_289_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_numel(lean_object* v_t_300_){
_start:
{
lean_object* v_shape_301_; lean_object* v___x_302_; 
v_shape_301_ = lean_ctor_get(v_t_300_, 0);
v___x_302_ = lp_LeanJAX_LeanJAX_Shape_numel(v_shape_301_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_numel___boxed(lean_object* v_t_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = lp_LeanJAX_LeanJAX_Tensor_numel(v_t_303_);
lean_dec_ref(v_t_303_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0(lean_object* v_x_306_, lean_object* v_x_307_){
_start:
{
if (lean_obj_tag(v_x_307_) == 0)
{
return v_x_306_;
}
else
{
lean_object* v_head_308_; lean_object* v_tail_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v_head_308_ = lean_ctor_get(v_x_307_, 0);
lean_inc(v_head_308_);
v_tail_309_ = lean_ctor_get(v_x_307_, 1);
lean_inc(v_tail_309_);
lean_dec_ref_known(v_x_307_, 2);
v___x_310_ = ((lean_object*)(lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0___closed__0));
v___x_311_ = lean_string_append(v_x_306_, v___x_310_);
v___x_312_ = l_Nat_reprFast(v_head_308_);
v___x_313_ = lean_string_append(v___x_311_, v___x_312_);
lean_dec_ref(v___x_312_);
v_x_306_ = v___x_313_;
v_x_307_ = v_tail_309_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0(lean_object* v_x_315_){
_start:
{
if (lean_obj_tag(v_x_315_) == 0)
{
lean_object* v___x_316_; 
v___x_316_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__0));
return v___x_316_;
}
else
{
lean_object* v_tail_317_; 
v_tail_317_ = lean_ctor_get(v_x_315_, 1);
if (lean_obj_tag(v_tail_317_) == 0)
{
lean_object* v_head_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v_head_318_ = lean_ctor_get(v_x_315_, 0);
lean_inc(v_head_318_);
lean_dec_ref_known(v_x_315_, 2);
v___x_319_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2));
v___x_320_ = l_Nat_reprFast(v_head_318_);
v___x_321_ = lean_string_append(v___x_319_, v___x_320_);
lean_dec_ref(v___x_320_);
v___x_322_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__6));
v___x_323_ = lean_string_append(v___x_321_, v___x_322_);
return v___x_323_;
}
else
{
lean_object* v_head_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; uint32_t v___x_329_; lean_object* v___x_330_; 
lean_inc(v_tail_317_);
v_head_324_ = lean_ctor_get(v_x_315_, 0);
lean_inc(v_head_324_);
lean_dec_ref_known(v_x_315_, 2);
v___x_325_ = ((lean_object*)(lp_LeanJAX_List_repr_x27___at___00LeanJAX_instReprShape_repr_spec__0___redArg___closed__2));
v___x_326_ = l_Nat_reprFast(v_head_324_);
v___x_327_ = lean_string_append(v___x_325_, v___x_326_);
lean_dec_ref(v___x_326_);
v___x_328_ = lp_LeanJAX_List_foldl___at___00List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0_spec__0(v___x_327_, v_tail_317_);
v___x_329_ = 93;
v___x_330_ = lean_string_push(v___x_328_, v___x_329_);
return v___x_330_;
}
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f(lean_object* v_dims_334_, lean_object* v_data_335_){
_start:
{
lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
v___x_336_ = lean_array_get_size(v_data_335_);
v___x_337_ = lp_LeanJAX_LeanJAX_Shape_numel(v_dims_334_);
v___x_338_ = lean_nat_dec_eq(v___x_336_, v___x_337_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
lean_dec_ref(v_data_335_);
v___x_339_ = ((lean_object*)(lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__0));
v___x_340_ = lp_LeanJAX_List_toString___at___00LeanJAX_Tensor_ofArray_x3f_spec__0(v_dims_334_);
v___x_341_ = lean_string_append(v___x_339_, v___x_340_);
lean_dec_ref(v___x_340_);
v___x_342_ = ((lean_object*)(lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__1));
v___x_343_ = lean_string_append(v___x_341_, v___x_342_);
v___x_344_ = l_Nat_reprFast(v___x_337_);
v___x_345_ = lean_string_append(v___x_343_, v___x_344_);
lean_dec_ref(v___x_344_);
v___x_346_ = ((lean_object*)(lp_LeanJAX_LeanJAX_Tensor_ofArray_x3f___closed__2));
v___x_347_ = lean_string_append(v___x_345_, v___x_346_);
v___x_348_ = l_Nat_reprFast(v___x_336_);
v___x_349_ = lean_string_append(v___x_347_, v___x_348_);
lean_dec_ref(v___x_348_);
v___x_350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
return v___x_350_;
}
else
{
lean_object* v___x_351_; lean_object* v___x_352_; 
lean_dec(v___x_337_);
v___x_351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_351_, 0, v_dims_334_);
lean_ctor_set(v___x_351_, 1, v_data_335_);
v___x_352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
return v___x_352_;
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_get_x3f(lean_object* v_t_353_, lean_object* v_i_354_){
_start:
{
lean_object* v_data_355_; lean_object* v___x_356_; uint8_t v___x_357_; 
v_data_355_ = lean_ctor_get(v_t_353_, 1);
v___x_356_ = lean_array_get_size(v_data_355_);
v___x_357_ = lean_nat_dec_lt(v_i_354_, v___x_356_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; 
v___x_358_ = lean_box(0);
return v___x_358_;
}
else
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = lean_array_fget_borrowed(v_data_355_, v_i_354_);
lean_inc(v___x_359_);
v___x_360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_360_, 0, v___x_359_);
return v___x_360_;
}
}
}
LEAN_EXPORT lean_object* lp_LeanJAX_LeanJAX_Tensor_get_x3f___boxed(lean_object* v_t_361_, lean_object* v_i_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = lp_LeanJAX_LeanJAX_Tensor_get_x3f(v_t_361_, v_i_362_);
lean_dec(v_i_362_);
lean_dec_ref(v_t_361_);
return v_res_363_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanJAX_LeanJAX_Basic(uint8_t builtin) {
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
lp_LeanJAX_LeanJAX_instInhabitedShape_default = _init_lp_LeanJAX_LeanJAX_instInhabitedShape_default();
lean_mark_persistent(lp_LeanJAX_LeanJAX_instInhabitedShape_default);
lp_LeanJAX_LeanJAX_instInhabitedShape = _init_lp_LeanJAX_LeanJAX_instInhabitedShape();
lean_mark_persistent(lp_LeanJAX_LeanJAX_instInhabitedShape);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
