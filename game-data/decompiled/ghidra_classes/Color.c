// ==== UnityEngine.Color$$.ctor @ 18000e410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Color___ctor
               (UnityEngine_Color_o *__this,float r,float g,float b,float a,MethodInfo *method)

{
  __this[1].fields.a = a;
  __this[1].fields.r = r;
  __this[1].fields.g = g;
  __this[1].fields.b = b;
  return;
}


// ==== UnityEngine.Color$$.ctor @ 1800bb0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Color___ctor
               (UnityEngine_Color_o *__this,float r,float g,float b,MethodInfo *method)

{
  __this[1].fields.r = r;
  __this[1].fields.g = g;
  __this[1].fields.b = b;
  __this[1].fields.a = 1.0;
  return;
}


// ==== UnityEngine.Color$$ToString @ 1800bb0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UnityEngine_Color__ToString(UnityEngine_Color_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = (System_String_o *)FUN_1817004a0(__this + 1);
  return pSVar1;
}


// ==== UnityEngine.Color$$GetHashCode @ 1800bb0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UnityEngine_Color__GetHashCode(UnityEngine_Color_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = FUN_181700700(__this + 1);
  return iVar1;
}


// ==== UnityEngine.Color$$Equals @ 1800bb0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Color__Equals(UnityEngine_Color_o *__this,Il2CppObject *other,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (bool)FUN_181700790(__this + 1);
  return bVar1;
}


// ==== UnityEngine.Color$$Equals @ 1800bb100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Color__Equals
               (UnityEngine_Color_o *__this,UnityEngine_Color_o *other,MethodInfo *method)

{
  bool bVar1;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = (other->fields).r;
  fStack_14 = (other->fields).g;
  fStack_10 = (other->fields).b;
  fStack_c = (other->fields).a;
  bVar1 = (bool)FUN_181700870(__this + 1,&local_18);
  return bVar1;
}


// ==== UnityEngine.Color$$RGBMultiplied @ 1800bb120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__RGBMultiplied
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *__this,float multiplier,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = __this[1].fields.r;
  fVar2 = __this[1].fields.g;
  fVar3 = __this[1].fields.b;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  fVar4 = __this[1].fields.a;
  (__return_storage_ptr__->fields).r = multiplier * fVar1;
  (__return_storage_ptr__->fields).g = multiplier * fVar2;
  (__return_storage_ptr__->fields).b = multiplier * fVar3;
  (__return_storage_ptr__->fields).a = fVar4;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_linear @ 1800bb160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_linear
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *__this,
          MethodInfo *method)

{
  FUN_181700ea0(__return_storage_ptr__,__this + 1);
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_maxColorComponent @ 1800bb180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Color__get_maxColorComponent(UnityEngine_Color_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (DAT_1826cded8 == '\0') {
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c4c + DAT_1826bf490),&uStack_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cded8 = '\x01';
  }
  fVar2 = __this[1].fields.r;
  fVar1 = __this[1].fields.g;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = __this[1].fields.b;
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  return fVar2;
}


// ==== UnityEngine.Color$$get_Item @ 1800bb190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Color__get_Item(UnityEngine_Color_o *__this,int32_t index,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int32_t aiStackX_10 [6];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_1826cdb30 == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c3c + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cdb30 = '\x01';
  }
  if (index == 0) {
    return __this[1].fields.r;
  }
  if (index == 1) {
    return __this[1].fields.g;
  }
  if (index == 2) {
    return __this[1].fields.b;
  }
  if (index != 3) {
    aiStackX_10[0] = index;
    uVar1 = il2cpp_value_box(int_TypeInfo,aiStackX_10);
    uVar1 = System_String__Concat(STR_Invalid_Color_index__26dfc58,uVar1,STR____26e0900,0);
    uVar2 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
    System_IndexOutOfRangeException___ctor(uVar2,uVar1,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,Method_UnityEngine_Color_get_Item__);
  }
  return __this[1].fields.a;
}


// ==== UnityEngine.Color$$set_Item @ 1800bb1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Color__set_Item
               (UnityEngine_Color_o *__this,int32_t index,float value,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int32_t aiStackX_10 [6];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (DAT_1826ce0c1 == '\0') {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c5c + DAT_1826bf490),&uStack_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce0c1 = '\x01';
  }
  if (index == 0) {
    __this[1].fields.r = value;
    return;
  }
  if (index == 1) {
    __this[1].fields.g = value;
    return;
  }
  if (index == 2) {
    __this[1].fields.b = value;
    return;
  }
  if (index != 3) {
    aiStackX_10[0] = index;
    uVar1 = il2cpp_value_box(int_TypeInfo,aiStackX_10);
    uVar1 = System_String__Concat(STR_Invalid_Color_index__26dfc58,uVar1,STR____26e0900,0);
    uVar2 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
    System_IndexOutOfRangeException___ctor(uVar2,uVar1,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,Method_UnityEngine_Color_set_Item__);
  }
  __this[1].fields.a = value;
  return;
}


// ==== UnityEngine.Color$$op_Addition @ 181700980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__op_Addition
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *a,UnityEngine_Color_o *b
          ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (a->fields).g;
  fVar2 = (a->fields).b;
  fVar3 = (a->fields).a;
  fVar4 = (b->fields).g;
  fVar5 = (b->fields).b;
  fVar6 = (b->fields).a;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  (__return_storage_ptr__->fields).r = (a->fields).r + (b->fields).r;
  (__return_storage_ptr__->fields).g = fVar1 + fVar4;
  (__return_storage_ptr__->fields).b = fVar2 + fVar5;
  (__return_storage_ptr__->fields).a = fVar3 + fVar6;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$op_Subtraction @ 1817009d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__op_Subtraction
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *a,UnityEngine_Color_o *b
          ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (a->fields).g;
  fVar2 = (a->fields).b;
  fVar3 = (a->fields).a;
  fVar4 = (b->fields).g;
  fVar5 = (b->fields).b;
  fVar6 = (b->fields).a;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  (__return_storage_ptr__->fields).r = (a->fields).r - (b->fields).r;
  (__return_storage_ptr__->fields).g = fVar1 - fVar4;
  (__return_storage_ptr__->fields).b = fVar2 - fVar5;
  (__return_storage_ptr__->fields).a = fVar3 - fVar6;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$op_Multiply @ 181700a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__op_Multiply
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *a,UnityEngine_Color_o *b
          ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (a->fields).g;
  fVar2 = (a->fields).b;
  fVar3 = (a->fields).a;
  fVar4 = (b->fields).g;
  fVar5 = (b->fields).b;
  fVar6 = (b->fields).a;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  (__return_storage_ptr__->fields).r = (a->fields).r * (b->fields).r;
  (__return_storage_ptr__->fields).g = fVar1 * fVar4;
  (__return_storage_ptr__->fields).b = fVar2 * fVar5;
  (__return_storage_ptr__->fields).a = fVar3 * fVar6;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$op_Multiply @ 181700a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__op_Multiply
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *a,float b,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (a->fields).g;
  fVar2 = (a->fields).b;
  fVar3 = (a->fields).a;
  (__return_storage_ptr__->fields).r = (a->fields).r * b;
  (__return_storage_ptr__->fields).g = fVar1 * b;
  (__return_storage_ptr__->fields).b = fVar2 * b;
  (__return_storage_ptr__->fields).a = fVar3 * b;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$op_Multiply @ 181700a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__op_Multiply
          (UnityEngine_Color_o *__return_storage_ptr__,float b,UnityEngine_Color_o *a,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (a->fields).g;
  fVar2 = (a->fields).b;
  fVar3 = (a->fields).a;
  (__return_storage_ptr__->fields).r = (a->fields).r * b;
  (__return_storage_ptr__->fields).g = fVar1 * b;
  (__return_storage_ptr__->fields).b = fVar2 * b;
  (__return_storage_ptr__->fields).a = fVar3 * b;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$op_Equality @ 181700ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Color__op_Equality
               (UnityEngine_Color_o *lhs,UnityEngine_Color_o *rhs,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (DAT_1826cdac0 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c54 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cdac0 = '\x01';
  }
  fVar5 = (lhs->fields).r;
  local_78._4_4_ = (lhs->fields).g;
  uStack_70._0_4_ = (lhs->fields).b;
  uStack_70._4_4_ = (lhs->fields).a;
  fVar1 = (rhs->fields).r;
  fVar2 = (rhs->fields).g;
  fVar3 = (rhs->fields).b;
  fVar4 = (rhs->fields).a;
  if ((((UnityEngine_Vector4_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector4_TypeInfo->_2).cctor_finished == 0)) {
    local_78._0_4_ = fVar5;
    FUN_180125050();
  }
  fVar5 = fVar5 - fVar1;
  local_78._4_4_ = local_78._4_4_ - fVar2;
  uStack_70._0_4_ = (float)uStack_70 - fVar3;
  uStack_70._4_4_ = uStack_70._4_4_ - fVar4;
  return local_78._4_4_ * local_78._4_4_ + fVar5 * fVar5 + (float)uStack_70 * (float)uStack_70 +
         uStack_70._4_4_ * uStack_70._4_4_ < DAT_182365c3c;
}


// ==== UnityEngine.Color$$Lerp @ 181700c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__Lerp
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *a,UnityEngine_Color_o *b
          ,float t,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826ce578 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c2c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce578 = '\x01';
  }
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (t < 0.0) {
    t = 0.0;
  }
  else if (DAT_182365f50 < t) {
    t = DAT_182365f50;
  }
  fVar1 = (b->fields).g;
  fVar2 = (a->fields).g;
  fVar3 = (a->fields).g;
  fVar4 = (b->fields).b;
  fVar5 = (a->fields).b;
  fVar6 = (a->fields).b;
  fVar7 = (b->fields).a;
  fVar8 = (a->fields).a;
  fVar9 = (a->fields).a;
  (__return_storage_ptr__->fields).r = ((b->fields).r - (a->fields).r) * t + (a->fields).r;
  (__return_storage_ptr__->fields).g = (fVar1 - fVar2) * t + fVar3;
  (__return_storage_ptr__->fields).b = (fVar4 - fVar5) * t + fVar6;
  (__return_storage_ptr__->fields).a = (fVar7 - fVar8) * t + fVar9;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_red @ 181700d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_red(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 1.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_green @ 181700d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_green(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 1.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_blue @ 181700db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_blue(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 1.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_white @ 181700dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_white(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 1.0;
  (__return_storage_ptr__->fields).g = 1.0;
  (__return_storage_ptr__->fields).b = 1.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_black @ 181700df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_black(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_yellow @ 181700e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_yellow(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 1.0;
  (__return_storage_ptr__->fields).g = 0.92156863;
  (__return_storage_ptr__->fields).b = 0.015686275;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_cyan @ 181700e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_cyan(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 1.0;
  (__return_storage_ptr__->fields).b = 1.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_magenta @ 181700e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_magenta(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 1.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 1.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_grey @ 181700e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_grey(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.5;
  (__return_storage_ptr__->fields).g = 0.5;
  (__return_storage_ptr__->fields).b = 0.5;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$get_clear @ 181700e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_clear(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$op_Implicit @ 181701110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__op_Implicit
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Vector4_o *v,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (v->fields).y;
  fVar2 = (v->fields).z;
  fVar4 = (v->fields).x;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  fVar3 = (v->fields).w;
  (__return_storage_ptr__->fields).r = fVar4;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$RGBToHSV @ 1817013a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Color__RGBToHSV
               (UnityEngine_Color_o *rgbColor,float *H,float *S,float *V,MethodInfo *method)

{
  float *pfVar1;
  float offset;
  float dominantcolor;
  float colorone;
  float fVar2;
  
  fVar2 = (rgbColor->fields).b;
  pfVar1 = &(rgbColor->fields).g;
  if ((fVar2 < *pfVar1 || fVar2 == *pfVar1) ||
     (fVar2 = (rgbColor->fields).b, fVar2 < (rgbColor->fields).r || fVar2 == (rgbColor->fields).r))
  {
    fVar2 = (rgbColor->fields).r;
    if (fVar2 < (rgbColor->fields).g) {
      colorone = (rgbColor->fields).b;
      dominantcolor = (rgbColor->fields).g;
      offset = DAT_18236609c;
    }
    else {
      colorone = (rgbColor->fields).g;
      offset = 0.0;
      dominantcolor = fVar2;
      fVar2 = (rgbColor->fields).b;
    }
  }
  else {
    colorone = (rgbColor->fields).r;
    offset = DAT_182366380;
    dominantcolor = (rgbColor->fields).b;
    fVar2 = (rgbColor->fields).g;
  }
  UnityEngine_Color__RGBToHSVHelper(offset,dominantcolor,colorone,fVar2,H,S,V,(MethodInfo *)0x0);
  return;
}


// ==== UnityEngine.Color$$RGBToHSVHelper @ 181701430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Color__RGBToHSVHelper
               (float offset,float dominantcolor,float colorone,float colortwo,float *H,float *S,
               float *V,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  *V = dominantcolor;
  if (dominantcolor == 0.0) {
    *S = 0.0;
    *H = 0.0;
    return;
  }
  if (colortwo < colorone) {
    fVar1 = colortwo;
  }
  else {
    fVar1 = colorone;
  }
  fVar1 = dominantcolor - fVar1;
  if (fVar1 == 0.0) {
    fVar2 = colorone - colortwo;
    *S = 0.0;
  }
  else {
    fVar2 = (colorone - colortwo) / fVar1;
    *S = fVar1 / dominantcolor;
  }
  fVar1 = (fVar2 + offset) / DAT_1823663e8;
  *H = fVar1;
  if (fVar1 < 0.0) {
    *H = fVar1 + DAT_182365f50;
  }
  return;
}


// ==== UnityEngine.Color$$HSVToRGB @ 1817014e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__HSVToRGB
          (UnityEngine_Color_o *__return_storage_ptr__,float H,float S,float V,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Color_o *pUVar4;
  UnityEngine_Color_o local_18;
  
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  pUVar4 = UnityEngine_Color__HSVToRGB(&local_18,H,S,V,true,(MethodInfo *)0x0);
  fVar1 = (pUVar4->fields).g;
  fVar2 = (pUVar4->fields).b;
  fVar3 = (pUVar4->fields).a;
  (__return_storage_ptr__->fields).r = (pUVar4->fields).r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Color$$HSVToRGB @ 181701520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__HSVToRGB
          (UnityEngine_Color_o *__return_storage_ptr__,float H,float S,float V,bool hdr,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_Mathf_c *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  
  if (DAT_1826cdd30 == '\0') {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11c24 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cdd30 = '\x01';
  }
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  fVar1 = DAT_182365f50;
  (__return_storage_ptr__->fields).a = 0.0;
  if (S == 0.0) {
    local_a8 = CONCAT44(V,V);
    uStack_a0 = CONCAT44(0x3f800000,V);
    goto LAB_1817017f0;
  }
  if (V == 0.0) {
    local_a8 = 0;
    uStack_a0 = 0x3f80000000000000;
    goto LAB_1817017f0;
  }
  local_a8 = 0;
  uStack_a0 = 0x3f80000000000000;
  fVar9 = H * DAT_1823663e8;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Mathf_TypeInfo);
  }
  pUVar2 = UnityEngine_Mathf_TypeInfo;
  fVar3 = floorf(fVar9);
  fVar9 = fVar9 - (float)(int)fVar3;
  fVar5 = (fVar1 - S) * V;
  fVar4 = (fVar1 - fVar9 * S) * V;
  fVar6 = (fVar1 - (fVar1 - fVar9) * S) * V;
  fVar9 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  switch((int)fVar3) {
  case 0:
  case 6:
    fVar4 = fVar5;
    local_a8._4_4_ = fVar6;
LAB_181701776:
    uStack_a0 = CONCAT44(uStack_a0._4_4_,fVar4);
    local_a8 = CONCAT44(local_a8._4_4_,V);
    fVar9 = fVar4;
    fVar7 = local_a8._4_4_;
    fVar8 = V;
    break;
  case 1:
    local_a8 = CONCAT44(V,fVar4);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,fVar5);
    fVar9 = fVar5;
    fVar7 = V;
    fVar8 = fVar4;
    break;
  case 2:
    local_a8 = CONCAT44(V,fVar5);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,fVar6);
    fVar9 = fVar6;
    fVar7 = V;
    fVar8 = fVar5;
    break;
  case 3:
    local_a8 = CONCAT44(fVar4,fVar5);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,V);
    fVar9 = V;
    fVar7 = fVar4;
    fVar8 = fVar5;
    break;
  case 4:
    local_a8 = CONCAT44(fVar5,fVar6);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,V);
    fVar9 = V;
    fVar7 = fVar5;
    fVar8 = fVar6;
    break;
  case -1:
  case 5:
    local_a8._4_4_ = fVar5;
    goto LAB_181701776;
  }
  if (!hdr) {
    if ((((pUVar2->_2).bitflags2 & 2) != 0) && ((pUVar2->_2).cctor_finished == 0)) {
      FUN_180125050(pUVar2);
    }
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (fVar1 < fVar8) {
      fVar8 = fVar1;
    }
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (fVar1 < fVar7) {
      fVar7 = fVar1;
    }
    local_a8 = CONCAT44(fVar7,fVar8);
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (fVar1 < fVar9) {
      fVar9 = fVar1;
    }
    uStack_a0 = CONCAT44(uStack_a0._4_4_,fVar9);
  }
LAB_1817017f0:
  (__return_storage_ptr__->fields).r = (float)(undefined4)local_a8;
  (__return_storage_ptr__->fields).g = local_a8._4_4_;
  (__return_storage_ptr__->fields).b = (float)(undefined4)uStack_a0;
  (__return_storage_ptr__->fields).a = (float)uStack_a0._4_4_;
  return __return_storage_ptr__;
}


