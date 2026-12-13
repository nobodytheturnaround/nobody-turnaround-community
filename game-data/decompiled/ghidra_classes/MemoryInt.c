// ==== MemoryCheck.MemoryInt$$GetEncrypted @ 18001caf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__GetEncrypted
                  (MemoryCheck_MemoryInt_o *__this,int32_t *key,MethodInfo *method)

{
  *key = *(int32_t *)&(__this->fields).fakeValueActive;
  return __this[1].fields.currentCryptoKey;
}


// ==== MemoryCheck.MemoryInt$$.ctor @ 18001cfa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_MemoryInt___ctor(MemoryCheck_MemoryInt_o *__this,int32_t value,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  DetectorsInst_o *pDVar3;
  
  uVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  *(uint *)&(__this->fields).fakeValueActive = uVar2;
  __this[1].fields.currentCryptoKey = uVar2 ^ value;
  pDVar3 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar3 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar3->fields).isCheckMemoryModify;
  if (bVar1 == false) {
    value = 0;
  }
  *(int32_t *)&__this[1].fields.inited = value;
  *(bool *)&__this[1].fields.fakeValue = bVar1;
  *(undefined1 *)&__this[1].fields.hiddenValue = 1;
  return;
}


// ==== MemoryCheck.MemoryInt$$SetEncrypted @ 18001cff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_MemoryInt__SetEncrypted
               (MemoryCheck_MemoryInt_o *__this,int32_t encrypted,int32_t key,MethodInfo *method)

{
  FUN_18085fef0(&(__this->fields).fakeValueActive);
  return;
}


// ==== MemoryCheck.MemoryInt$$GetHashCode @ 18001d000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__GetHashCode(MemoryCheck_MemoryInt_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  return iVar1;
}


// ==== MemoryCheck.MemoryInt$$RandomizeCryptoKey @ 18001d010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_MemoryInt__RandomizeCryptoKey(MemoryCheck_MemoryInt_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  uint uVar2;
  
  iVar1 = FUN_18085ffb0();
  __this[1].fields.currentCryptoKey = iVar1;
  uVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  __this[1].fields.currentCryptoKey = __this[1].fields.currentCryptoKey ^ uVar2;
  *(uint *)&(__this->fields).fakeValueActive = uVar2;
  return;
}


// ==== MemoryCheck.MemoryInt$$ToString @ 18001d040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryInt__ToString(MemoryCheck_MemoryInt_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar2 = (System_String_o *)System_Number__FormatInt32(uVar3,0,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryInt$$ToString @ 18001d070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryInt__ToString
          (MemoryCheck_MemoryInt_o *__this,System_String_o *format,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar2 = (System_String_o *)System_Number__FormatInt32(uVar3,format,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryInt$$ToString @ 18001d0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryInt__ToString
          (MemoryCheck_MemoryInt_o *__this,System_IFormatProvider_o *provider,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  uVar1 = System_Globalization_NumberFormatInfo__GetInstance(provider,0);
  pSVar2 = (System_String_o *)System_Number__FormatInt32(uVar3,0,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryInt$$ToString @ 18001d0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
MemoryCheck_MemoryInt__ToString
          (MemoryCheck_MemoryInt_o *__this,System_String_o *format,
          System_IFormatProvider_o *provider,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  uVar1 = System_Globalization_NumberFormatInfo__GetInstance(provider,0);
  pSVar2 = (System_String_o *)System_Number__FormatInt32(uVar3,format,uVar1,0);
  return pSVar2;
}


// ==== MemoryCheck.MemoryInt$$Equals @ 18001d140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MemoryCheck_MemoryInt__Equals
               (MemoryCheck_MemoryInt_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a47 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)0x0;
    if (obj->klass == (Il2CppClass *)MemoryCheck_MemoryInt_TypeInfo) {
      pIVar2 = obj;
    }
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class != (MemoryCheck_MemoryInt_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(obj);
      }
      uVar1 = *(uint *)&(__this->fields).fakeValueActive;
      if (uVar1 == *(uint *)&obj[1].klass) {
        return __this[1].fields.currentCryptoKey == (int)((ulonglong)obj[1].klass >> 0x20);
      }
      return (uVar1 ^ __this[1].fields.currentCryptoKey) ==
             ((uint)((ulonglong)obj[1].klass >> 0x20) ^ *(uint *)&obj[1].klass);
    }
  }
  return false;
}


// ==== MemoryCheck.MemoryInt$$Equals @ 18001d240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MemoryCheck_MemoryInt__Equals
               (MemoryCheck_MemoryInt_o *__this,MemoryCheck_MemoryInt_o *obj,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)&(__this->fields).fakeValueActive;
  uVar2 = __this[1].fields.currentCryptoKey;
  if (uVar1 == (obj->fields).currentCryptoKey) {
    uVar4 = (obj->fields).hiddenValue;
    return uVar2 == uVar4;
  }
  uVar3 = (obj->fields).hiddenValue;
  return (uVar1 ^ uVar2) == (uVar3 ^ (obj->fields).currentCryptoKey);
}


// ==== MemoryCheck.MemoryInt$$CompareTo @ 18001d280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__CompareTo
                  (MemoryCheck_MemoryInt_o *__this,MemoryCheck_MemoryInt_o *other,MethodInfo *method
                  )

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  DetectorsInst_o *pDVar7;
  uint uVar8;
  uint local_28;
  uint uStack_24;
  uint uStack_1c;
  char local_18;
  
  uVar3 = (other->fields).currentCryptoKey;
  uVar4 = (other->fields).hiddenValue;
  uVar5 = (other->fields).fakeValue;
  uVar1 = *(undefined4 *)&(other->fields).fakeValueActive;
  iVar6 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  if ((other->fields).inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar8 = 0;
  }
  else {
    uVar8 = uVar4 ^ uVar3;
    pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar7 == (DetectorsInst_o *)0x0) {
LAB_18001d33d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar7->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar8 != uVar5)) {
      pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar7 == (DetectorsInst_o *)0x0) goto LAB_18001d33d;
      pUVar2 = (pDVar7->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
      }
    }
  }
  if (iVar6 < (int)uVar8) {
    return -1;
  }
  return (uint)((int)uVar8 < iVar6);
}


// ==== MemoryCheck.MemoryInt$$CompareTo @ 18001d350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__CompareTo
                  (MemoryCheck_MemoryInt_o *__this,int32_t other,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  if (iVar1 < other) {
    return -1;
  }
  return (uint)(other < iVar1);
}


// ==== MemoryCheck.MemoryInt$$CompareTo @ 18001d380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__CompareTo
                  (MemoryCheck_MemoryInt_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  int32_t iVar1;
  undefined4 local_res8 [8];
  
  local_res8[0] = FUN_18085ffb0(&(__this->fields).fakeValueActive);
  iVar1 = FUN_181268f70(local_res8,obj);
  return iVar1;
}


// ==== MemoryCheck.MemoryInt$$Decrypt @ 18085feb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__Decrypt(int32_t value,int32_t key,MethodInfo *method)

{
  return value ^ key;
}


// ==== MemoryCheck.MemoryInt$$FromEncrypted @ 18085fec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryInt_o *
MemoryCheck_MemoryInt__FromEncrypted
          (MemoryCheck_MemoryInt_o *__return_storage_ptr__,int32_t encrypted,int32_t key,
          MethodInfo *method)

{
  (__return_storage_ptr__->fields).currentCryptoKey = 0;
  (__return_storage_ptr__->fields).hiddenValue = 0;
  (__return_storage_ptr__->fields).inited = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x9 = 0;
  (__return_storage_ptr__->fields).fakeValue = 0;
  *(undefined4 *)&(__return_storage_ptr__->fields).fakeValueActive = 0;
  FUN_18085fef0();
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryInt$$op_Implicit @ 180860040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryInt_o *
MemoryCheck_MemoryInt__op_Implicit
          (MemoryCheck_MemoryInt_o *__return_storage_ptr__,int32_t value,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  DetectorsInst_o *pDVar3;
  
  (__return_storage_ptr__->fields).currentCryptoKey = 0;
  (__return_storage_ptr__->fields).hiddenValue = 0;
  (__return_storage_ptr__->fields).inited = false;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x9 = 0;
  (__return_storage_ptr__->fields).fakeValue = 0;
  *(undefined4 *)&(__return_storage_ptr__->fields).fakeValueActive = 0;
  uVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  (__return_storage_ptr__->fields).currentCryptoKey = uVar2;
  (__return_storage_ptr__->fields).hiddenValue = uVar2 ^ value;
  pDVar3 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar3 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar3->fields).isCheckMemoryModify;
  if (bVar1 == false) {
    value = 0;
  }
  (__return_storage_ptr__->fields).fakeValue = value;
  (__return_storage_ptr__->fields).fakeValueActive = bVar1;
  (__return_storage_ptr__->fields).inited = true;
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryInt$$op_Implicit @ 1808600a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_MemoryInt__op_Implicit(MemoryCheck_MemoryInt_o *value,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = FUN_18085ffb0();
  return iVar1;
}


// ==== MemoryCheck.MemoryInt$$op_Implicit @ 1808600b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryFloat_o *
MemoryCheck_MemoryInt__op_Implicit
          (MemoryCheck_MemoryFloat_o *__return_storage_ptr__,MemoryCheck_MemoryInt_o *value,
          MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  ulonglong uVar6;
  float fVar7;
  undefined4 local_res8;
  undefined8 local_38;
  
  iVar2 = FUN_18085ffb0();
  fVar7 = (float)iVar2;
  uVar3 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  uVar5 = (uint)fVar7 ^ uVar3;
  local_res8._3_1_ = (undefined1)(uVar5 >> 0x18);
  local_res8._0_3_ = CONCAT12((char)(uVar5 >> 8),CONCAT11((char)(uVar5 >> 0x10),(char)uVar5));
  pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar4 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar4->fields).isCheckMemoryModify;
  if (bVar1 == false) {
    fVar7 = 0.0;
  }
  uVar6 = (ulonglong)CONCAT14(bVar1,fVar7);
  (__return_storage_ptr__->fields).currentCryptoKey = uVar3;
  (__return_storage_ptr__->fields).hiddenValue = local_res8;
  (__return_storage_ptr__->fields).hiddenValueOldByte4 = (MemoryCheck_TkByte4_Fields)0x0;
  (__return_storage_ptr__->fields).inited = true;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0xd = 0;
  (__return_storage_ptr__->fields).fakeValue = (float)(int)uVar6;
  (__return_storage_ptr__->fields).fakeValueActive = (bool)(char)(uVar6 >> 0x20);
  *(int3 *)&(__return_storage_ptr__->fields).field_0x15 = (int3)(uVar6 >> 0x28);
  return __return_storage_ptr__;
}


// ==== MemoryCheck.MemoryInt$$op_Increment @ 180860160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryInt_o *
MemoryCheck_MemoryInt__op_Increment
          (MemoryCheck_MemoryInt_o *__return_storage_ptr__,MemoryCheck_MemoryInt_o *input,
          MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int32_t *piVar6;
  undefined4 uVar7;
  uint uVar8;
  DetectorsInst_o *pDVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  char cStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  int local_18;
  
  local_28 = (undefined1)(input->fields).currentCryptoKey;
  uStack_27 = *(undefined1 *)((longlong)&(input->fields).currentCryptoKey + 1);
  uStack_26 = *(undefined1 *)((longlong)&(input->fields).currentCryptoKey + 2);
  uStack_25 = *(undefined1 *)((longlong)&(input->fields).currentCryptoKey + 3);
  uVar11 = (input->fields).currentCryptoKey;
  cStack_20 = (input->fields).inited;
  uVar3 = (input->fields).field_0x9;
  uVar4 = (input->fields).field_0xa;
  uVar5 = (input->fields).field_0xb;
  piVar6 = &(input->fields).fakeValue;
  uStack_1c = (undefined1)*piVar6;
  uStack_1b = *(undefined1 *)((longlong)&(input->fields).fakeValue + 1);
  uStack_1a = *(undefined1 *)((longlong)&(input->fields).fakeValue + 2);
  uStack_19 = *(undefined1 *)((longlong)&(input->fields).fakeValue + 3);
  uVar8 = *piVar6;
  uVar1 = *(undefined4 *)&(input->fields).fakeValueActive;
  if ((bool)cStack_20 == false) {
    uVar11 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_28 = (undefined1)uVar11;
    uStack_27 = (undefined1)(uVar11 >> 8);
    uStack_26 = (undefined1)(uVar11 >> 0x10);
    uStack_25 = (undefined1)(uVar11 >> 0x18);
    uVar10 = 0;
    uStack_1c = 0;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    cStack_20 = '\x01';
  }
  else {
    uVar10 = (input->fields).hiddenValue ^ uVar11;
    pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180860244;
    if ((((pDVar9->fields).isCheckMemoryModify != false) &&
        (local_18._0_1_ = (char)uVar1, (char)local_18 != '\0')) && (uVar10 != uVar8)) {
      pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180860244;
      pUVar2 = (pDVar9->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
      }
    }
  }
  uVar10 = uVar10 + 1;
  uVar11 = uVar11 ^ uVar10;
  uStack_24 = (undefined1)uVar11;
  uStack_23 = (undefined1)(uVar11 >> 8);
  uStack_22 = (undefined1)(uVar11 >> 0x10);
  uStack_21 = (undefined1)(uVar11 >> 0x18);
  pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar9 != (DetectorsInst_o *)0x0) {
    local_18._1_3_ = (uint3)((uint)uVar1 >> 8);
    if ((pDVar9->fields).isCheckMemoryModify == false) {
      local_18 = (uint)local_18._1_3_ << 8;
    }
    else {
      uStack_1c = (undefined1)uVar10;
      uStack_1b = (undefined1)(uVar10 >> 8);
      uStack_1a = (undefined1)(uVar10 >> 0x10);
      uStack_19 = (undefined1)(uVar10 >> 0x18);
      local_18 = CONCAT31(local_18._1_3_,1);
    }
    uVar1 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28)));
    uVar7 = CONCAT13(uVar5,CONCAT12(uVar4,CONCAT11(uVar3,cStack_20)));
    (__return_storage_ptr__->fields).currentCryptoKey = uVar1;
    (__return_storage_ptr__->fields).hiddenValue =
         (int)(CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,uVar1))))
              >> 0x20);
    (__return_storage_ptr__->fields).inited = (bool)cStack_20;
    *(int3 *)&(__return_storage_ptr__->fields).field_0x9 = (int3)((uint)uVar7 >> 8);
    (__return_storage_ptr__->fields).fakeValue =
         (int)(CONCAT17(uStack_19,CONCAT16(uStack_1a,CONCAT15(uStack_1b,CONCAT14(uStack_1c,uVar7))))
              >> 0x20);
    *(int *)&(__return_storage_ptr__->fields).fakeValueActive = local_18;
    return __return_storage_ptr__;
  }
LAB_180860244:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MemoryCheck.MemoryInt$$op_Decrement @ 180860250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryInt_o *
MemoryCheck_MemoryInt__op_Decrement
          (MemoryCheck_MemoryInt_o *__return_storage_ptr__,MemoryCheck_MemoryInt_o *input,
          MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int32_t *piVar6;
  undefined4 uVar7;
  uint uVar8;
  DetectorsInst_o *pDVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  char cStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  int local_18;
  
  local_28 = (undefined1)(input->fields).currentCryptoKey;
  uStack_27 = *(undefined1 *)((longlong)&(input->fields).currentCryptoKey + 1);
  uStack_26 = *(undefined1 *)((longlong)&(input->fields).currentCryptoKey + 2);
  uStack_25 = *(undefined1 *)((longlong)&(input->fields).currentCryptoKey + 3);
  uVar11 = (input->fields).currentCryptoKey;
  cStack_20 = (input->fields).inited;
  uVar3 = (input->fields).field_0x9;
  uVar4 = (input->fields).field_0xa;
  uVar5 = (input->fields).field_0xb;
  piVar6 = &(input->fields).fakeValue;
  uStack_1c = (undefined1)*piVar6;
  uStack_1b = *(undefined1 *)((longlong)&(input->fields).fakeValue + 1);
  uStack_1a = *(undefined1 *)((longlong)&(input->fields).fakeValue + 2);
  uStack_19 = *(undefined1 *)((longlong)&(input->fields).fakeValue + 3);
  uVar8 = *piVar6;
  uVar1 = *(undefined4 *)&(input->fields).fakeValueActive;
  if ((bool)cStack_20 == false) {
    uVar11 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_28 = (undefined1)uVar11;
    uStack_27 = (undefined1)(uVar11 >> 8);
    uStack_26 = (undefined1)(uVar11 >> 0x10);
    uStack_25 = (undefined1)(uVar11 >> 0x18);
    uVar10 = 0;
    uStack_1c = 0;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    cStack_20 = '\x01';
  }
  else {
    uVar10 = (input->fields).hiddenValue ^ uVar11;
    pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180860334;
    if ((((pDVar9->fields).isCheckMemoryModify != false) &&
        (local_18._0_1_ = (char)uVar1, (char)local_18 != '\0')) && (uVar10 != uVar8)) {
      pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180860334;
      pUVar2 = (pDVar9->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
      }
    }
  }
  uVar10 = uVar10 - 1;
  uVar11 = uVar11 ^ uVar10;
  uStack_24 = (undefined1)uVar11;
  uStack_23 = (undefined1)(uVar11 >> 8);
  uStack_22 = (undefined1)(uVar11 >> 0x10);
  uStack_21 = (undefined1)(uVar11 >> 0x18);
  pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar9 != (DetectorsInst_o *)0x0) {
    local_18._1_3_ = (uint3)((uint)uVar1 >> 8);
    if ((pDVar9->fields).isCheckMemoryModify == false) {
      local_18 = (uint)local_18._1_3_ << 8;
    }
    else {
      uStack_1c = (undefined1)uVar10;
      uStack_1b = (undefined1)(uVar10 >> 8);
      uStack_1a = (undefined1)(uVar10 >> 0x10);
      uStack_19 = (undefined1)(uVar10 >> 0x18);
      local_18 = CONCAT31(local_18._1_3_,1);
    }
    uVar1 = CONCAT13(uStack_25,CONCAT12(uStack_26,CONCAT11(uStack_27,local_28)));
    uVar7 = CONCAT13(uVar5,CONCAT12(uVar4,CONCAT11(uVar3,cStack_20)));
    (__return_storage_ptr__->fields).currentCryptoKey = uVar1;
    (__return_storage_ptr__->fields).hiddenValue =
         (int)(CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,uVar1))))
              >> 0x20);
    (__return_storage_ptr__->fields).inited = (bool)cStack_20;
    *(int3 *)&(__return_storage_ptr__->fields).field_0x9 = (int3)((uint)uVar7 >> 8);
    (__return_storage_ptr__->fields).fakeValue =
         (int)(CONCAT17(uStack_19,CONCAT16(uStack_1a,CONCAT15(uStack_1b,CONCAT14(uStack_1c,uVar7))))
              >> 0x20);
    *(int *)&(__return_storage_ptr__->fields).fakeValueActive = local_18;
    return __return_storage_ptr__;
  }
LAB_180860334:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MemoryCheck.MemoryInt$$Increment @ 180860340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MemoryCheck_MemoryInt_o *
MemoryCheck_MemoryInt__Increment
          (MemoryCheck_MemoryInt_o *__return_storage_ptr__,MemoryCheck_MemoryInt_o *input,
          int32_t increment,MethodInfo *method)

{
  int32_t iVar1;
  bool bVar2;
  undefined3 uVar3;
  int32_t iVar4;
  bool bVar5;
  undefined3 uVar6;
  int iVar7;
  DetectorsInst_o *pDVar8;
  bool bVar9;
  
  iVar7 = FUN_18085ffb0();
  (input->fields).hiddenValue = (input->fields).currentCryptoKey ^ increment + iVar7;
  pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar8 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar9 = (pDVar8->fields).isCheckMemoryModify != false;
  if (bVar9) {
    (input->fields).fakeValue = increment + iVar7;
  }
  (input->fields).fakeValueActive = bVar9;
  bVar5 = (input->fields).fakeValueActive;
  uVar6 = *(undefined3 *)&(input->fields).field_0x11;
  iVar1 = (input->fields).hiddenValue;
  bVar2 = (input->fields).inited;
  uVar3 = *(undefined3 *)&(input->fields).field_0x9;
  iVar4 = (input->fields).fakeValue;
  (__return_storage_ptr__->fields).currentCryptoKey = (input->fields).currentCryptoKey;
  (__return_storage_ptr__->fields).hiddenValue = iVar1;
  (__return_storage_ptr__->fields).inited = bVar2;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x9 = uVar3;
  (__return_storage_ptr__->fields).fakeValue = iVar4;
  (__return_storage_ptr__->fields).fakeValueActive = bVar5;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x11 = uVar6;
  return __return_storage_ptr__;
}


