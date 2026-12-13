// ==== LOLMiniMath.Vector2$$.ctor @ 18001f480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMiniMath_Vector2___ctor(LOLMiniMath_Vector2_o __this,int32_t x,int32_t y,MethodInfo *method)

{
  *(int32_t *)((longlong)__this.fields + 0x10) = x;
  *(int32_t *)((longlong)__this.fields + 0x14) = y;
  return;
}


// ==== LOLMiniMath.Vector2$$GetHashCode @ 1800741e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMiniMath_Vector2__GetHashCode(LOLMiniMath_Vector2_o __this,MethodInfo *method)

{
  return *(uint *)((longlong)__this.fields + 0x14) ^ *(uint *)((longlong)__this.fields + 0x10);
}


// ==== LOLMiniMath.Vector2$$Equals @ 1800741f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMiniMath_Vector2__Equals(LOLMiniMath_Vector2_o __this,Il2CppObject *obj,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5699c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d9 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar1 = (Il2CppObject *)0x0;
    if (obj->klass == (Il2CppClass *)LOLMiniMath_Vector2_TypeInfo) {
      pIVar1 = obj;
    }
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class != (LOLMiniMath_Vector2_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(obj);
      }
      if (*(int *)((longlong)__this.fields + 0x10) == (int)obj[1].klass) {
        return *(int *)((longlong)__this.fields + 0x14) == (int)((ulonglong)obj[1].klass >> 0x20);
      }
    }
  }
  return false;
}


// ==== LOLMiniMath.Vector2$$ToString @ 1800742c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LOLMiniMath_Vector2__ToString(LOLMiniMath_Vector2_o __this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  System_String_o *pSVar4;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c78bf == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78bf = '\x01';
  }
  local_res8[0] = *(undefined4 *)((longlong)__this.fields + 0x10);
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = *(undefined4 *)((longlong)__this.fields + 0x14);
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar1 = STR___0___1___272bc28;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694f60(&local_48,uVar2,uVar3);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar4 = (System_String_o *)System_String__FormatHelper(0,uVar1,&local_28,0);
  return pSVar4;
}


// ==== UnityEngine.Vector2$$get_Item @ 1800a3ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__get_Item(UnityEngine_Vector2_o __this,int32_t index,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_1826caef1 == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569cc + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826caef1 = '\x01';
  }
  if (index == 0) {
    return *(float *)((longlong)__this.fields + 0x10);
  }
  if (index != 1) {
    uVar1 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
    System_IndexOutOfRangeException___ctor(uVar1,STR_Invalid_Vector2_index__26d9eb0,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar1,Method_UnityEngine_Vector2_get_Item__);
  }
  return *(float *)((longlong)__this.fields + 0x14);
}


// ==== UnityEngine.Vector2$$set_Item @ 1800a3ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Vector2__set_Item
               (UnityEngine_Vector2_o __this,int32_t index,float value,MethodInfo *method)

{
  FUN_1814ef130((longlong)__this.fields + 0x10);
  return;
}


// ==== UnityEngine.Vector2$$.ctor @ 1800a3ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Vector2___ctor(UnityEngine_Vector2_o __this,float x,float y,MethodInfo *method)

{
  *(float *)((longlong)__this.fields + 0x10) = x;
  *(float *)((longlong)__this.fields + 0x14) = y;
  return;
}


// ==== UnityEngine.Vector2$$Normalize @ 1800a3ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Vector2__Normalize(UnityEngine_Vector2_o __this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  float fVar3;
  UnityEngine_Vector2_Fields UVar4;
  float fStackX_10;
  float fStackX_14;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  pUVar2 = (UnityEngine_Vector2_Fields *)((longlong)__this.fields + 0x10);
  if (DAT_1826cb671 == '\0') {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569ac + DAT_1826bf490),&uStack_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb671 = '\x01';
  }
  fVar3 = (float)FUN_1814ef560(pUVar2);
  if (fVar3 <= DAT_182365c48) {
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar1 = (UnityEngine_Vector2_Fields)UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    *pUVar2 = UVar1;
    return;
  }
  UVar1 = *pUVar2;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fStackX_10 = UVar1.x;
  UVar4.x = fStackX_10 / fVar3;
  fStackX_14 = UVar1.y;
  UVar4.y = fStackX_14 / fVar3;
  *pUVar2 = UVar4;
  return;
}


// ==== UnityEngine.Vector2$$get_normalized @ 1800a3f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__get_normalized(UnityEngine_Vector2_o __this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res8;
  float fStackX_c;
  
  local_res8 = *(float *)((longlong)__this.fields + 0x10);
  fStackX_c = *(float *)((longlong)__this.fields + 0x14);
  FUN_1814ef350(&local_res8);
  UVar1.y = fStackX_c;
  UVar1.x = local_res8;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$ToString @ 1800a3f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UnityEngine_Vector2__ToString(UnityEngine_Vector2_o __this,MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  undefined4 local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cabf0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cabf0 = '\x01';
  }
  plVar1 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
  local_res8[0] = *(undefined4 *)((longlong)__this.fields + 0x10);
  lVar2 = FUN_18011de60(float_TypeInfo,local_res8);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if ((int)plVar1[3] == 0) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar1[4] = lVar2;
  local_res8[0] = *(undefined4 *)((longlong)__this.fields + 0x14);
  lVar2 = FUN_18011de60(float_TypeInfo,local_res8);
  if (lVar2 != 0) {
    lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40));
    if (lVar3 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if (*(uint *)(plVar1 + 3) < 2) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar1[5] = lVar2;
  pSVar4 = (System_String_o *)UnityEngine_UnityString__Format(STR___0_F1____1_F1___26d9ba8,plVar1,0)
  ;
  return pSVar4;
}


// ==== UnityEngine.Vector2$$GetHashCode @ 1800a40b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UnityEngine_Vector2__GetHashCode(UnityEngine_Vector2_o __this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = 0.0;
  if (*(float *)((longlong)__this.fields + 0x10) != 0.0) {
    fVar2 = *(float *)((longlong)__this.fields + 0x10);
  }
  fVar1 = 0.0;
  if (*(float *)((longlong)__this.fields + 0x14) != 0.0) {
    fVar1 = *(float *)((longlong)__this.fields + 0x14);
  }
  return (int)fVar1 * 4 ^ (uint)fVar2;
}


// ==== UnityEngine.Vector2$$Equals @ 1800a40f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Vector2__Equals
               (UnityEngine_Vector2_o __this,Il2CppObject *other,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (bool)FUN_1814ef450((longlong)__this.fields + 0x10);
  return bVar1;
}


// ==== UnityEngine.Vector2$$Equals @ 1800a4100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Vector2__Equals
               (UnityEngine_Vector2_o __this,UnityEngine_Vector2_o other,MethodInfo *method)

{
  float fStackX_8;
  float fStackX_c;
  
  fStackX_8 = other.fields.x;
  if ((*(float *)((longlong)__this.fields + 0x10) == fStackX_8) &&
     (fStackX_c = other.fields.y, *(float *)((longlong)__this.fields + 0x14) == fStackX_c)) {
    return true;
  }
  return false;
}


// ==== UnityEngine.Vector2$$get_magnitude @ 1800a4130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__get_magnitude(UnityEngine_Vector2_o __this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1814ef560((longlong)__this.fields + 0x10);
  return fVar1;
}


// ==== UnityEngine.Vector2$$get_sqrMagnitude @ 1800a4140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__get_sqrMagnitude(UnityEngine_Vector2_o __this,MethodInfo *method)

{
  return *(float *)((longlong)__this.fields + 0x10) * *(float *)((longlong)__this.fields + 0x10) +
         *(float *)((longlong)__this.fields + 0x14) * *(float *)((longlong)__this.fields + 0x14);
}


// ==== LOLMiniMath.Vector2$$op_Equality @ 180ed21b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMiniMath_Vector2__op_Equality
               (LOLMiniMath_Vector2_o *a,LOLMiniMath_Vector2_o *b,MethodInfo *method)

{
  if ((a->fields).x == (b->fields).x) {
    return (a->fields).y == (b->fields).y;
  }
  return false;
}


// ==== LOLMiniMath.Vector2$$op_Inequality @ 180ed21d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMiniMath_Vector2__op_Inequality
               (LOLMiniMath_Vector2_o *a,LOLMiniMath_Vector2_o *b,MethodInfo *method)

{
  if ((a->fields).x == (b->fields).x) {
    return (a->fields).y != (b->fields).y;
  }
  return true;
}


// ==== LOLMiniMath.Vector2$$op_Addition @ 180ed21f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMiniMath_Vector2_o
LOLMiniMath_Vector2__op_Addition
          (LOLMiniMath_Vector2_o *a,LOLMiniMath_Vector2_o *b,MethodInfo *method)

{
  LOLMiniMath_Vector2_o LVar1;
  
  LVar1.fields.y = (a->fields).y + (b->fields).y;
  LVar1.fields.x = (a->fields).x + (b->fields).x;
  return (LOLMiniMath_Vector2_o)LVar1.fields;
}


// ==== UnityEngine.Vector2$$Lerp @ 1814ef220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__Lerp
          (UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,float t,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826caa50 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826caa50 = '\x01';
  }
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
  local_48 = b.fields.x;
  local_40 = a.fields.x;
  fStack_44 = b.fields.y;
  fStack_3c = a.fields.y;
  UVar1.y = (fStack_44 - fStack_3c) * t + fStack_3c;
  UVar1.x = (local_48 - local_40) * t + local_40;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Multiply @ 1814ef310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Multiply(UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  float local_18;
  float fStack_14;
  
  local_res20 = b.fields.x;
  fStackX_24 = b.fields.y;
  local_18 = a.fields.x;
  fStack_14 = a.fields.y;
  UVar1.y = fStackX_24 * fStack_14;
  UVar1.x = local_res20 * local_18;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$Dot @ 1814ef530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__Dot
                (UnityEngine_Vector2_o lhs,UnityEngine_Vector2_o rhs,MethodInfo *method)

{
  float local_res20;
  float fStackX_24;
  float local_18;
  float fStack_14;
  
  fStackX_24 = rhs.fields.y;
  local_res20 = rhs.fields.x;
  fStack_14 = lhs.fields.y;
  local_18 = lhs.fields.x;
  return fStackX_24 * fStack_14 + local_res20 * local_18;
}


// ==== UnityEngine.Vector2$$Angle @ 1814ef640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__Angle
                (UnityEngine_Vector2_o from,UnityEngine_Vector2_o to,MethodInfo *method)

{
  System_Math_c *pSVar1;
  float fVar2;
  double dVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float local_res20;
  float fStackX_24;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if (DAT_1826cb5c0 == '\0') {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56984 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb5c0 = '\x01';
  }
  fStackX_24 = from.fields.y;
  local_res20 = from.fields.x;
  fStack_64 = to.fields.y;
  local_68 = to.fields.x;
  if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Math_TypeInfo);
  }
  pSVar1 = System_Math_TypeInfo;
  dVar3 = (double)((fStack_64 * fStack_64 + local_68 * local_68) *
                  (fStackX_24 * fStackX_24 + local_res20 * local_res20));
  if (dVar3 < 0.0) {
    dVar3 = (double)FUN_180269428();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar3;
    auVar4 = sqrtpd(ZEXT816(0),auVar4);
    dVar3 = auVar4._0_8_;
  }
  if ((float)dVar3 < DAT_182365c38) {
    fVar2 = 0.0;
  }
  else {
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      pSVar1 = System_Math_TypeInfo;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      pSVar1 = System_Math_TypeInfo;
    }
    fVar5 = (fStack_64 * fStackX_24 + local_68 * local_res20) / (float)dVar3;
    fVar2 = DAT_182366964;
    if ((fVar5 < DAT_182366964) || (fVar2 = DAT_182365f50, DAT_182365f50 < fVar5)) {
      fVar5 = fVar2;
    }
    if ((((pSVar1->_2).bitflags2 & 2) != 0) && ((pSVar1->_2).cctor_finished == 0)) {
      FUN_180125050(pSVar1);
    }
    dVar3 = (double)FUN_180264980((double)fVar5);
    fVar2 = (float)dVar3 * DAT_1823666a0;
  }
  return fVar2;
}


// ==== UnityEngine.Vector2$$Distance @ 1814ef840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__Distance
                (UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  double dVar1;
  undefined1 auVar2 [16];
  float local_res20;
  float fStackX_24;
  float local_48;
  float fStack_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826caeb1 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5698c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826caeb1 = '\x01';
  }
  local_res20 = a.fields.x;
  local_48 = b.fields.x;
  fStackX_24 = a.fields.y;
  fStack_44 = b.fields.y;
  if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = (double)((fStackX_24 - fStack_44) * (fStackX_24 - fStack_44) +
                  (local_res20 - local_48) * (local_res20 - local_48));
  if (0.0 <= dVar1) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar1;
    auVar2 = sqrtpd(ZEXT816(0),auVar2);
    return (float)auVar2._0_8_;
  }
  dVar1 = (double)FUN_180269428();
  return (float)dVar1;
}


// ==== UnityEngine.Vector2$$SqrMagnitude @ 1814ef940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_Vector2__SqrMagnitude(UnityEngine_Vector2_o a,MethodInfo *method)

{
  float local_res18;
  float fStackX_1c;
  
  fStackX_1c = a.fields.y;
  local_res18 = a.fields.x;
  return fStackX_1c * fStackX_1c + local_res18 * local_res18;
}


// ==== UnityEngine.Vector2$$op_Addition @ 1814ef960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Addition(UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  float local_18;
  float fStack_14;
  
  local_res20 = b.fields.x;
  fStackX_24 = b.fields.y;
  local_18 = a.fields.x;
  fStack_14 = a.fields.y;
  UVar1.y = fStackX_24 + fStack_14;
  UVar1.x = local_res20 + local_18;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Subtraction @ 1814ef9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Subtraction
          (UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  float local_18;
  float fStack_14;
  
  local_res20 = a.fields.x;
  fStackX_24 = a.fields.y;
  local_18 = b.fields.x;
  fStack_14 = b.fields.y;
  UVar1.y = fStackX_24 - fStack_14;
  UVar1.x = local_res20 - local_18;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Division @ 1814ef9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Division(UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  float local_18;
  float fStack_14;
  
  local_res20 = a.fields.x;
  fStackX_24 = a.fields.y;
  local_18 = b.fields.x;
  fStack_14 = b.fields.y;
  UVar1.y = fStackX_24 / fStack_14;
  UVar1.x = local_res20 / local_18;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Multiply @ 1814efa20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Multiply(UnityEngine_Vector2_o a,float d,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  
  local_res20 = a.fields.x;
  fStackX_24 = a.fields.y;
  UVar1.y = fStackX_24 * d;
  UVar1.x = local_res20 * d;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Multiply @ 1814efa50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Multiply(float d,UnityEngine_Vector2_o a,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  
  local_res20 = a.fields.x;
  fStackX_24 = a.fields.y;
  UVar1.y = fStackX_24 * d;
  UVar1.x = local_res20 * d;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Division @ 1814efa80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_Vector2__op_Division(UnityEngine_Vector2_o a,float d,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float local_res20;
  float fStackX_24;
  
  local_res20 = a.fields.x;
  fStackX_24 = a.fields.y;
  UVar1.y = fStackX_24 / d;
  UVar1.x = local_res20 / d;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Equality @ 1814efab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Vector2__op_Equality
               (UnityEngine_Vector2_o lhs,UnityEngine_Vector2_o rhs,MethodInfo *method)

{
  float local_res20;
  float fStackX_24;
  float local_18;
  float fStack_14;
  
  local_res20 = lhs.fields.x;
  fStackX_24 = lhs.fields.y;
  local_18 = rhs.fields.x;
  fStack_14 = rhs.fields.y;
  return (fStackX_24 - fStack_14) * (fStackX_24 - fStack_14) +
         (local_res20 - local_18) * (local_res20 - local_18) < DAT_182365c3c;
}


// ==== UnityEngine.Vector2$$op_Inequality @ 1814efb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_Vector2__op_Inequality
               (UnityEngine_Vector2_o lhs,UnityEngine_Vector2_o rhs,MethodInfo *method)

{
  float local_res20;
  float fStackX_24;
  float local_28;
  float fStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1826cb2c1 == '\0') {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56a0c + DAT_1826bf490),&local_20);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb2c1 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res20 = lhs.fields.x;
  local_28 = rhs.fields.x;
  fStackX_24 = lhs.fields.y;
  fStack_24 = rhs.fields.y;
  return DAT_182365c3c <=
         (fStackX_24 - fStack_24) * (fStackX_24 - fStack_24) +
         (local_res20 - local_28) * (local_res20 - local_28);
}


// ==== UnityEngine.Vector2$$op_Implicit @ 1814efbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__op_Implicit(UnityEngine_Vector3_o *v,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1.x = (v->fields).x;
  UVar1.y = (v->fields).y;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== UnityEngine.Vector2$$op_Implicit @ 1814efbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
UnityEngine_Vector2__op_Implicit
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector2_o v,MethodInfo *method)

{
  float local_res8;
  float fStackX_c;
  
  local_res8 = v.fields.x;
  fStackX_c = v.fields.y;
  (__return_storage_ptr__->fields).x = local_res8;
  (__return_storage_ptr__->fields).y = fStackX_c;
  (__return_storage_ptr__->fields).z = 0.0;
  return __return_storage_ptr__;
}


// ==== UnityEngine.Vector2$$get_zero @ 1814efc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__get_zero(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cafca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cafca = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Vector2_TypeInfo);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
}


// ==== UnityEngine.Vector2$$get_one @ 1814efcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__get_one(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cb3f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb3f9 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Vector2_TypeInfo);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields;
}


// ==== UnityEngine.Vector2$$get_up @ 1814efd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__get_up(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cb670 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb670 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Vector2_TypeInfo);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields;
}


// ==== UnityEngine.Vector2$$get_down @ 1814efe20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__get_down(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826caff1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826caff1 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Vector2_TypeInfo);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
}


// ==== UnityEngine.Vector2$$get_left @ 1814efed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__get_left(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cb568 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb568 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Vector2_TypeInfo);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields;
}


// ==== UnityEngine.Vector2$$get_right @ 1814eff80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o UnityEngine_Vector2__get_right(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cb691 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb691 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Vector2_TypeInfo);
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
}


// ==== UnityEngine.Vector2$$.cctor @ 1814f0030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Vector2___cctor(MethodInfo *method)

{
  UnityEngine_Vector2_StaticFields *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cb788 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x569c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cb788 = '\x01';
  }
  (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields = (UnityEngine_Vector2_Fields)0x0
  ;
  pUVar1 = UnityEngine_Vector2_TypeInfo->static_fields;
  (pUVar1->oneVector).fields.x = 1.0;
  (pUVar1->oneVector).fields.y = 1.0;
  pUVar1 = UnityEngine_Vector2_TypeInfo->static_fields;
  (pUVar1->upVector).fields.x = 0.0;
  (pUVar1->upVector).fields.y = 1.0;
  pUVar1 = UnityEngine_Vector2_TypeInfo->static_fields;
  (pUVar1->downVector).fields.x = 0.0;
  (pUVar1->downVector).fields.y = -1.0;
  pUVar1 = UnityEngine_Vector2_TypeInfo->static_fields;
  (pUVar1->leftVector).fields.x = -1.0;
  (pUVar1->leftVector).fields.y = 0.0;
  (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields =
       (UnityEngine_Vector2_Fields)0x3f800000;
  pUVar1 = UnityEngine_Vector2_TypeInfo->static_fields;
  (pUVar1->positiveInfinityVector).fields.x = INFINITY;
  (pUVar1->positiveInfinityVector).fields.y = INFINITY;
  pUVar1 = UnityEngine_Vector2_TypeInfo->static_fields;
  (pUVar1->negativeInfinityVector).fields.x = -INFINITY;
  (pUVar1->negativeInfinityVector).fields.y = -INFINITY;
  return;
}


