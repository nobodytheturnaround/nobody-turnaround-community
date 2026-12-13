// ==== MemoryCheck.MemoryFloat$$.ctor @ 18001cae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_MemoryFloat___ctor
               (MemoryCheck_MemoryFloat_o *__this,float value,MethodInfo *method)

{
  FUN_18085f840(&(__this->fields).fakeValue);
  return;
}


// ==== MemoryCheck.MemoryFloat$$SetEncrypted @ 18001cb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_MemoryFloat__SetEncrypted
               (MemoryCheck_MemoryFloat_o *__this,int32_t encrypted,int32_t key,MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  DetectorsInst_o *pDVar3;
  MemoryCheck_TkByte4_Fields MVar4;
  
  pfVar1 = &(__this->fields).fakeValue;
  *(undefined1 *)&__this[1].fields.hiddenValue = 1;
  *(int32_t *)&(__this->fields).fakeValueActive = encrypted;
  *pfVar1 = (float)key;
  pDVar3 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar3 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar2 = (pDVar3->fields).isCheckMemoryModify;
  __this[1].fields.inited = false;
  if (bVar2 != false) {
    MVar4 = (MemoryCheck_TkByte4_Fields)FUN_18085f9b0(pfVar1);
    __this[1].fields.hiddenValueOldByte4.fields = MVar4;
    __this[1].fields.inited = true;
  }
  return;
}


// ==== MemoryCheck.MemoryFloat$$InternalDecrypt @ 18001cb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MemoryCheck_MemoryFloat__InternalDecrypt(MemoryCheck_MemoryFloat_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_18085f9b0(&(__this->fields).fakeValue);
  return fVar1;
}


// ==== MemoryCheck.MemoryFloat$$RandomizeCryptoKey @ 18001cb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_MemoryFloat__RandomizeCryptoKey
               (MemoryCheck_MemoryFloat_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  undefined4 local_res8;
  
  uVar2 = FUN_18085f9b0();
  fVar1 = (float)MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  (__this->fields).fakeValue = fVar1;
  uVar2 = (uint)fVar1 ^ uVar2;
  local_res8._3_1_ = (undefined1)(uVar2 >> 0x18);
  local_res8 = CONCAT22(CONCAT11(local_res8._3_1_,(char)(uVar2 >> 8)),
                        CONCAT11((char)(uVar2 >> 0x10),(char)uVar2));
  *(undefined4 *)&(__this->fields).fakeValueActive = local_res8;
  return;
}


// ==== MemoryCheck.MemoryFloat$$GetHashCode @ 18001cbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryFloat__GetHashCode(MemoryCheck_MemoryFloat_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_18085f9b0(&(__this->fields).fakeValue);
  if (fVar1 == 0.0) {
    return 0;
  }
  return (int32_t)fVar1;
}


// ==== MemoryCheck.MemoryFloat$$ToString @ 18001cbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryFloat__ToString(MemoryCheck_MemoryFloat_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085f9b0(&(__this->fields).fakeValue);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar2 = (System_String_o *)System_Number__FormatSingle(uVar3,0,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryFloat$$ToString @ 18001cc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryFloat__ToString
          (MemoryCheck_MemoryFloat_o *__this,System_String_o *format,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085f9b0(&(__this->fields).fakeValue);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar2 = (System_String_o *)System_Number__FormatSingle(uVar3,format,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryFloat$$ToString @ 18001cc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryFloat__ToString
          (MemoryCheck_MemoryFloat_o *__this,System_IFormatProvider_o *provider,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085f9b0(&(__this->fields).fakeValue);
  uVar1 = System_Globalization_NumberFormatInfo__GetInstance(provider,0);
  pSVar2 = (System_String_o *)System_Number__FormatSingle(uVar3,0,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryFloat$$ToString @ 18001ccb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryFloat__ToString
          (MemoryCheck_MemoryFloat_o *__this,System_String_o *format,
          System_IFormatProvider_o *provider,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085f9b0(&(__this->fields).fakeValue);
  uVar1 = System_Globalization_NumberFormatInfo__GetInstance(provider,0);
  pSVar2 = (System_String_o *)System_Number__FormatSingle(uVar3,format,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryFloat$$Equals @ 18001cd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MemoryCheck_MemoryFloat__Equals
               (MemoryCheck_MemoryFloat_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (bool)FUN_18085fd80(&(__this->fields).fakeValue);
  return bVar1;
}


// ==== MemoryCheck.MemoryFloat$$Equals @ 18001cd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MemoryCheck_MemoryFloat__Equals
               (MemoryCheck_MemoryFloat_o *__this,MemoryCheck_MemoryFloat_o *obj,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int32_t local_38;
  int32_t iStack_34;
  MemoryCheck_TkByte4_Fields MStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_38 = (obj->fields).currentCryptoKey;
  iStack_34 = (obj->fields).hiddenValue;
  MStack_30 = (obj->fields).hiddenValueOldByte4.fields;
  uStack_2c = *(undefined4 *)&(obj->fields).inited;
  local_28._0_4_ = (obj->fields).fakeValue;
  local_28._4_1_ = (obj->fields).fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(obj->fields).field_0x15;
  fVar1 = (float)FUN_18085f9b0(&local_38);
  fVar2 = (float)FUN_18085f9b0(&(__this->fields).fakeValue);
  if (fVar2 == fVar1) {
    return true;
  }
  if ((uint)ABS(fVar2) < 0x7f800001) {
    return false;
  }
  return 0x7f800000 < (uint)ABS(fVar1);
}


// ==== MemoryCheck.MemoryFloat$$CompareTo @ 18001cda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryFloat__CompareTo
                  (MemoryCheck_MemoryFloat_o *__this,MemoryCheck_MemoryFloat_o *other,
                  MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int32_t local_38;
  int32_t iStack_34;
  MemoryCheck_TkByte4_Fields MStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_38 = (other->fields).currentCryptoKey;
  iStack_34 = (other->fields).hiddenValue;
  MStack_30 = (other->fields).hiddenValueOldByte4.fields;
  uStack_2c = *(undefined4 *)&(other->fields).inited;
  local_28._0_4_ = (other->fields).fakeValue;
  local_28._4_1_ = (other->fields).fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(other->fields).field_0x15;
  fVar1 = (float)FUN_18085f9b0(&(__this->fields).fakeValue);
  fVar2 = (float)FUN_18085f9b0(&local_38);
  if (fVar1 < fVar2) {
    return -1;
  }
  if (fVar1 <= fVar2) {
    if (fVar1 == fVar2) {
      return 0;
    }
    if (0x7f800000 < (uint)ABS(fVar1)) {
      return (0x7f800000 < (uint)ABS(fVar2)) - 1;
    }
  }
  return 1;
}


// ==== MemoryCheck.MemoryFloat$$CompareTo @ 18001ce50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryFloat__CompareTo
                  (MemoryCheck_MemoryFloat_o *__this,float other,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_18085f9b0(&(__this->fields).fakeValue);
  if (fVar1 < other) {
    return -1;
  }
  if (fVar1 <= other) {
    if (fVar1 == other) {
      return 0;
    }
    if (0x7f800000 < (uint)ABS(fVar1)) {
      return (0x7f800000 < (uint)ABS(other)) - 1;
    }
  }
  return 1;
}


// ==== MemoryCheck.MemoryFloat$$CompareTo @ 18001cee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryFloat__CompareTo
                  (MemoryCheck_MemoryFloat_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  int32_t iVar1;
  undefined4 local_res8 [8];
  
  local_res8[0] = FUN_18085f9b0(&(__this->fields).fakeValue);
  iVar1 = FUN_180f06bc0(local_res8,obj);
  return iVar1;
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$Shuffle @ 18001cf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *
MemoryCheck_MemoryFloat_FloatIntBytesUnion__Shuffle
          (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *__return_storage_ptr__,
          MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *__this,int32_t key,MethodInfo *method)

{
  uint uVar1;
  
  uVar1 = (uint)__this ^ __return_storage_ptr__[1].fields.i;
  __return_storage_ptr__[1].fields.i = uVar1;
  *(char *)((longlong)&__return_storage_ptr__[1].fields.i + 1) = (char)(uVar1 >> 0x10);
  *(char *)((longlong)&__return_storage_ptr__[1].fields.i + 2) = (char)(uVar1 >> 8);
  return (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *)
         (ulonglong)(uint)__return_storage_ptr__[1].fields.i;
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$UnShuffle @ 18001cf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *
MemoryCheck_MemoryFloat_FloatIntBytesUnion__UnShuffle
          (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *__return_storage_ptr__,
          MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *__this,int32_t key,MethodInfo *method)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined1 *)((longlong)&__return_storage_ptr__[1].fields.i + 2);
  *(undefined1 *)((longlong)&__return_storage_ptr__[1].fields.i + 2) =
       *(undefined1 *)((longlong)&__return_storage_ptr__[1].fields.i + 1);
  *(undefined1 *)((longlong)&__return_storage_ptr__[1].fields.i + 1) = uVar1;
  uVar2 = (uint)__this ^ __return_storage_ptr__[1].fields.i;
  __return_storage_ptr__[1].fields.i = uVar2;
  return (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *)(ulonglong)uVar2;
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$FromInt @ 1803263f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *
MemoryCheck_MemoryFloat_FloatIntBytesUnion__FromInt
          (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *__return_storage_ptr__,int32_t value,
          MethodInfo *method)

{
  return (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *)
         ((ulonglong)__return_storage_ptr__ & 0xffffffff);
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$XorFloatToInt @ 18085f8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryFloat_FloatIntBytesUnion__XorFloatToInt
                  (float value,int32_t key,MethodInfo *method)

{
  uint uVar1;
  undefined4 uStackX_8;
  
  uVar1 = (uint)value ^ key;
  uStackX_8._3_1_ = (undefined1)(uVar1 >> 0x18);
  uStackX_8._0_3_ = CONCAT12((char)(uVar1 >> 8),CONCAT11((char)(uVar1 >> 0x10),(char)uVar1));
  return uStackX_8;
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$XorIntToFloat @ 18085f8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MemoryCheck_MemoryFloat_FloatIntBytesUnion__XorIntToFloat
                (int32_t value,int32_t key,MethodInfo *method)

{
  undefined4 uStackX_8;
  
  uStackX_8._3_1_ = (undefined1)((uint)value >> 0x18);
  uStackX_8 = CONCAT22(CONCAT11(uStackX_8._3_1_,(char)((uint)value >> 8)),
                       CONCAT11((char)((uint)value >> 0x10),(char)value));
  return (float)(uStackX_8 ^ key);
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$Migrate @ 18085f910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryFloat_FloatIntBytesUnion__Migrate
                  (int32_t value,uint8_t fromVersion,uint8_t toVersion,MethodInfo *method)

{
  undefined4 uStackX_10;
  
  if ((fromVersion < 2) && (toVersion == 2)) {
    uStackX_10._3_1_ = (undefined1)((uint)value >> 0x18);
    uStackX_10 = CONCAT22(CONCAT11(uStackX_10._3_1_,(char)((uint)value >> 8)),
                          CONCAT11((char)((uint)value >> 0x10),(char)value));
    value = uStackX_10;
  }
  return value;
}


// ==== MemoryCheck.MemoryFloat$$FromEncrypted @ 18085f940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_o *
MemoryCheck_MemoryFloat__FromEncrypted
          (MemoryCheck_MemoryFloat_o *__return_storage_ptr__,int32_t encrypted,int32_t key,
          MethodInfo *method)

{
  bool bVar1;
  DetectorsInst_o *pDVar2;
  float fVar3;
  
  (__return_storage_ptr__->fields).currentCryptoKey = 0;
  (__return_storage_ptr__->fields).hiddenValue = 0;
  (__return_storage_ptr__->fields).hiddenValueOldByte4 = (MemoryCheck_TkByte4_Fields)0x0;
  (__return_storage_ptr__->fields).inited = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0xd = 0;
  (__return_storage_ptr__->fields).fakeValue = 0.0;
  (__return_storage_ptr__->fields).fakeValueActive = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x15 = 0;
  (__return_storage_ptr__->fields).inited = true;
  (__return_storage_ptr__->fields).hiddenValue = encrypted;
  (__return_storage_ptr__->fields).currentCryptoKey = key;
  pDVar2 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar2 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar2->fields).isCheckMemoryModify;
  (__return_storage_ptr__->fields).fakeValueActive = false;
  if (bVar1 != false) {
    fVar3 = (float)FUN_18085f9b0(__return_storage_ptr__);
    (__return_storage_ptr__->fields).fakeValue = fVar3;
    (__return_storage_ptr__->fields).fakeValueActive = true;
  }
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryFloat$$op_Implicit @ 18085fb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_o *
MemoryCheck_MemoryFloat__op_Implicit
          (MemoryCheck_MemoryFloat_o *__return_storage_ptr__,float value,MethodInfo *method)

{
  (__return_storage_ptr__->fields).currentCryptoKey = 0;
  (__return_storage_ptr__->fields).hiddenValue = 0;
  (__return_storage_ptr__->fields).hiddenValueOldByte4 = (MemoryCheck_TkByte4_Fields)0x0;
  (__return_storage_ptr__->fields).inited = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0xd = 0;
  (__return_storage_ptr__->fields).fakeValue = 0.0;
  (__return_storage_ptr__->fields).fakeValueActive = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x15 = 0;
  FUN_18085f840();
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryFloat$$op_Implicit @ 18085fb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MemoryCheck_MemoryFloat__op_Implicit(MemoryCheck_MemoryFloat_o *value,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_18085f9b0();
  return fVar1;
}


// ==== MemoryCheck.MemoryFloat$$op_Increment @ 18085fb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_o *
MemoryCheck_MemoryFloat__op_Increment
          (MemoryCheck_MemoryFloat_o *__return_storage_ptr__,MemoryCheck_MemoryFloat_o *input,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined3 uVar2;
  uint uVar3;
  MemoryCheck_TkByte4_o MVar4;
  bool bVar5;
  undefined3 uVar6;
  DetectorsInst_o *pDVar7;
  uint uVar8;
  undefined4 local_res8;
  undefined1 local_28 [5];
  undefined3 uStack_23;
  
  uVar3 = (input->fields).currentCryptoKey;
  MVar4.fields = (input->fields).hiddenValueOldByte4.fields;
  bVar5 = (input->fields).inited;
  uVar6 = *(undefined3 *)&(input->fields).field_0xd;
  uVar1 = (input->fields).fakeValue;
  uVar2 = *(undefined3 *)&(input->fields).field_0x15;
  local_28._0_4_ = FUN_18085f9b0();
  local_28._0_4_ = (float)local_28._0_4_ + DAT_182365f50;
  uVar8 = uVar3 ^ local_28._0_4_;
  local_res8._3_1_ = (undefined1)(uVar8 >> 0x18);
  local_res8._0_3_ = CONCAT12((char)(uVar8 >> 8),CONCAT11((char)(uVar8 >> 0x10),(char)uVar8));
  pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pDVar7->fields).isCheckMemoryModify == false) {
    local_28[4] = 0;
    local_28._0_4_ = uVar1;
  }
  else {
    local_28[4] = 1;
  }
  (__return_storage_ptr__->fields).currentCryptoKey = uVar3;
  (__return_storage_ptr__->fields).hiddenValue = local_res8;
  (__return_storage_ptr__->fields).hiddenValueOldByte4 = (MemoryCheck_TkByte4_o)MVar4.fields;
  (__return_storage_ptr__->fields).inited = bVar5;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0xd = uVar6;
  local_28[4] = (undefined1)((uint5)local_28 >> 0x20);
  (__return_storage_ptr__->fields).fakeValue = (float)local_28._0_4_;
  (__return_storage_ptr__->fields).fakeValueActive = (bool)local_28[4];
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x15 = uVar2;
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryFloat$$op_Decrement @ 18085fc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_o *
MemoryCheck_MemoryFloat__op_Decrement
          (MemoryCheck_MemoryFloat_o *__return_storage_ptr__,MemoryCheck_MemoryFloat_o *input,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined3 uVar2;
  uint uVar3;
  MemoryCheck_TkByte4_o MVar4;
  bool bVar5;
  undefined3 uVar6;
  DetectorsInst_o *pDVar7;
  uint uVar8;
  undefined4 local_res8;
  undefined1 local_28 [5];
  undefined3 uStack_23;
  
  uVar3 = (input->fields).currentCryptoKey;
  MVar4.fields = (input->fields).hiddenValueOldByte4.fields;
  bVar5 = (input->fields).inited;
  uVar6 = *(undefined3 *)&(input->fields).field_0xd;
  uVar1 = (input->fields).fakeValue;
  uVar2 = *(undefined3 *)&(input->fields).field_0x15;
  local_28._0_4_ = FUN_18085f9b0();
  local_28._0_4_ = (float)local_28._0_4_ - DAT_182365f50;
  uVar8 = uVar3 ^ local_28._0_4_;
  local_res8._3_1_ = (undefined1)(uVar8 >> 0x18);
  local_res8._0_3_ = CONCAT12((char)(uVar8 >> 8),CONCAT11((char)(uVar8 >> 0x10),(char)uVar8));
  pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pDVar7->fields).isCheckMemoryModify == false) {
    local_28[4] = 0;
    local_28._0_4_ = uVar1;
  }
  else {
    local_28[4] = 1;
  }
  (__return_storage_ptr__->fields).currentCryptoKey = uVar3;
  (__return_storage_ptr__->fields).hiddenValue = local_res8;
  (__return_storage_ptr__->fields).hiddenValueOldByte4 = (MemoryCheck_TkByte4_o)MVar4.fields;
  (__return_storage_ptr__->fields).inited = bVar5;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0xd = uVar6;
  local_28[4] = (undefined1)((uint5)local_28 >> 0x20);
  (__return_storage_ptr__->fields).fakeValue = (float)local_28._0_4_;
  (__return_storage_ptr__->fields).fakeValueActive = (bool)local_28[4];
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x15 = uVar2;
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryFloat$$Increment @ 18085fcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_o *
MemoryCheck_MemoryFloat__Increment
          (MemoryCheck_MemoryFloat_o *__return_storage_ptr__,MemoryCheck_MemoryFloat_o *input,
          int32_t increment,MethodInfo *method)

{
  int32_t iVar1;
  MemoryCheck_TkByte4_o MVar2;
  bool bVar3;
  undefined3 uVar4;
  bool bVar5;
  undefined3 uVar6;
  DetectorsInst_o *pDVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  undefined4 local_res18;
  
  fVar10 = (float)FUN_18085f9b0();
  uVar8 = (uint)(fVar10 + (float)increment) ^ (input->fields).currentCryptoKey;
  local_res18._3_1_ = (undefined1)(uVar8 >> 0x18);
  local_res18._0_3_ = CONCAT12((char)(uVar8 >> 8),CONCAT11((char)(uVar8 >> 0x10),(char)uVar8));
  (input->fields).hiddenValue = local_res18;
  pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar7 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar9 = (pDVar7->fields).isCheckMemoryModify != false;
  if (bVar9) {
    (input->fields).fakeValue = fVar10 + (float)increment;
  }
  (input->fields).fakeValueActive = bVar9;
  iVar1 = (input->fields).hiddenValue;
  MVar2.fields = (input->fields).hiddenValueOldByte4.fields;
  bVar3 = (input->fields).inited;
  uVar4 = *(undefined3 *)&(input->fields).field_0xd;
  fVar10 = (input->fields).fakeValue;
  bVar5 = (input->fields).fakeValueActive;
  uVar6 = *(undefined3 *)&(input->fields).field_0x15;
  (__return_storage_ptr__->fields).currentCryptoKey = (input->fields).currentCryptoKey;
  (__return_storage_ptr__->fields).hiddenValue = iVar1;
  (__return_storage_ptr__->fields).hiddenValueOldByte4 = (MemoryCheck_TkByte4_o)MVar2.fields;
  (__return_storage_ptr__->fields).inited = bVar3;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0xd = uVar4;
  (__return_storage_ptr__->fields).fakeValue = fVar10;
  (__return_storage_ptr__->fields).fakeValueActive = bVar5;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x15 = uVar6;
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryFloat.FloatIntBytesUnion$$FromFloat @ 18085fea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *
MemoryCheck_MemoryFloat_FloatIntBytesUnion__FromFloat
          (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *__return_storage_ptr__,float value,
          MethodInfo *method)

{
  uint in_XMM0_Da;
  
  return (MemoryCheck_MemoryFloat_FloatIntBytesUnion_o *)(ulonglong)in_XMM0_Da;
}


