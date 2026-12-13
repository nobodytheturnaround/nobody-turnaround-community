// ==== SimpleJSON.JSONData$$get_Value @ 180275a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONData__get_Value(SimpleJSON_JSONData_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Data;
}


// ==== SimpleJSON.JSONData$$.ctor @ 180279a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONData___ctor
               (SimpleJSON_JSONData_o *__this,System_String_o *aData,MethodInfo *method)

{
  (__this->fields).m_Data = aData;
  return;
}


// ==== SimpleJSON.JSONData$$.ctor @ 180734890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONData___ctor(SimpleJSON_JSONData_o *__this,float aData,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x00018073489a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._21_set_AsFloat.methodPtr)
            (__this,aData,(__this->klass->vtable)._21_set_AsFloat.method);
  return;
}


// ==== SimpleJSON.JSONData$$.ctor @ 1807348b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONData___ctor(SimpleJSON_JSONData_o *__this,double aData,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001807348ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._23_set_AsDouble.methodPtr)
            (__this,aData,(__this->klass->vtable)._23_set_AsDouble.method);
  return;
}


// ==== SimpleJSON.JSONData$$.ctor @ 1807348d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONData___ctor(SimpleJSON_JSONData_o *__this,bool aData,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001807348da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._25_set_AsBool.methodPtr)
            (__this,aData,(__this->klass->vtable)._25_set_AsBool.method);
  return;
}


// ==== SimpleJSON.JSONData$$.ctor @ 1807348f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONData___ctor(SimpleJSON_JSONData_o *__this,int32_t aData,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001807348fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._19_set_AsInt.methodPtr)
            (__this,aData,(__this->klass->vtable)._19_set_AsInt.method);
  return;
}


// ==== SimpleJSON.JSONData$$ToString @ 180734910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SimpleJSON_JSONData__ToString(SimpleJSON_JSONData_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4391 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4391 = '\x01';
  }
  pSVar1 = SimpleJSON_JSONNode__Escape((__this->fields).m_Data,(MethodInfo *)0x0);
  pSVar1 = (System_String_o *)System_String__Concat(STR___26ffa48,pSVar1,STR___26ffa48,0);
  return pSVar1;
}


// ==== SimpleJSON.JSONData$$ToString @ 1807349a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SimpleJSON_JSONData__ToString
          (SimpleJSON_JSONData_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c433f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433f = '\x01';
  }
  pSVar1 = SimpleJSON_JSONNode__Escape((__this->fields).m_Data,(MethodInfo *)0x0);
  pSVar1 = (System_String_o *)System_String__Concat(STR___26ffa48,pSVar1,STR___26ffa48,0);
  return pSVar1;
}


// ==== SimpleJSON.JSONData$$Serialize @ 180734a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleJSON_JSONData__Serialize
               (SimpleJSON_JSONData_o *__this,System_IO_BinaryWriter_o *aWriter,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  longlong *plVar6;
  uint16_t *puVar7;
  int iVar8;
  ulonglong uVar9;
  MethodInfo *pMVar10;
  uint16_t *puVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c432c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2afac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c432c = '\x01';
  }
  plVar6 = (longlong *)FUN_18011e230(SimpleJSON_JSONData_TypeInfo);
  plVar6[2] = STR__270fd88;
  uVar5 = (*(__this->klass->vtable)._18_get_AsInt.methodPtr)
                    (__this,(__this->klass->vtable)._18_get_AsInt.method);
  uVar9 = (ulonglong)uVar5;
  (**(code **)(*plVar6 + 0x260))(plVar6,uVar9,*(undefined8 *)(*plVar6 + 0x268));
  pSVar1 = (System_String_o *)plVar6[2];
  pSVar2 = (__this->fields).m_Data;
  if (pSVar1 == pSVar2) {
LAB_180734f3f:
    if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
      (*(aWriter->klass->vtable)._9_Write.methodPtr)
                (aWriter,CONCAT71((int7)(uVar9 >> 8),4),(aWriter->klass->vtable)._9_Write.method);
      uVar5 = (*(__this->klass->vtable)._18_get_AsInt.methodPtr)
                        (__this,(__this->klass->vtable)._18_get_AsInt.method);
                    /* WARNING: Could not recover jumptable at 0x000180734f8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(aWriter->klass->vtable)._17_Write.methodPtr)
                (aWriter,(ulonglong)uVar5,(aWriter->klass->vtable)._17_Write.method);
      return;
    }
    goto LAB_180734f91;
  }
  if (((pSVar1 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
     (uVar5 = (pSVar1->fields).m_stringLength, uVar5 == (pSVar2->fields).m_stringLength)) {
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar11 = &(pSVar2->fields).m_firstChar;
    for (; uVar9 = (ulonglong)uVar5, 0xb < (int)uVar5; uVar5 = uVar5 - 0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
        bVar3 = false;
        goto LAB_180734b78;
      }
      puVar7 = puVar7 + 0xc;
      puVar11 = puVar11 + 0xc;
    }
    if (0 < (int)uVar5) {
      lVar12 = (longlong)puVar11 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)(lVar12 + (longlong)puVar7)) break;
        puVar7 = puVar7 + 2;
        uVar5 = (int)uVar9 - 2;
        uVar9 = (ulonglong)uVar5;
      } while (0 < (int)uVar5);
      uVar5 = (uint)uVar9;
    }
    bVar3 = (int)uVar5 < 1;
LAB_180734b78:
    if (bVar3) goto LAB_180734f3f;
  }
  pMVar10 = (__this->klass->vtable)._20_get_AsFloat.method;
  uVar13 = (*(__this->klass->vtable)._20_get_AsFloat.methodPtr)(__this,pMVar10);
  (**(code **)(*plVar6 + 0x280))(plVar6,uVar13,*(undefined8 *)(*plVar6 + 0x288));
  pSVar1 = (System_String_o *)plVar6[2];
  pSVar2 = (__this->fields).m_Data;
  if (pSVar1 == pSVar2) {
LAB_180734ee8:
    if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
      (*(aWriter->klass->vtable)._9_Write.methodPtr)
                (aWriter,CONCAT71((int7)((ulonglong)pMVar10 >> 8),7),
                 (aWriter->klass->vtable)._9_Write.method);
      uVar13 = (*(__this->klass->vtable)._20_get_AsFloat.methodPtr)
                         (__this,(__this->klass->vtable)._20_get_AsFloat.method);
                    /* WARNING: Could not recover jumptable at 0x000180734f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(aWriter->klass->vtable)._21_Write.methodPtr)
                (aWriter,uVar13,(aWriter->klass->vtable)._21_Write.method);
      return;
    }
    goto LAB_180734f91;
  }
  if (((pSVar1 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
     (uVar5 = (pSVar1->fields).m_stringLength, uVar5 == (pSVar2->fields).m_stringLength)) {
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar11 = &(pSVar2->fields).m_firstChar;
    for (; pMVar10 = (MethodInfo *)(ulonglong)uVar5, 0xb < (int)uVar5; uVar5 = uVar5 - 0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
        bVar3 = false;
        goto LAB_180734c48;
      }
      puVar7 = puVar7 + 0xc;
      puVar11 = puVar11 + 0xc;
    }
    if (0 < (int)uVar5) {
      lVar12 = (longlong)puVar11 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)(lVar12 + (longlong)puVar7)) break;
        puVar7 = puVar7 + 2;
        uVar5 = (int)pMVar10 - 2;
        pMVar10 = (MethodInfo *)(ulonglong)uVar5;
      } while (0 < (int)uVar5);
      uVar5 = (uint)pMVar10;
    }
    bVar3 = (int)uVar5 < 1;
LAB_180734c48:
    if (bVar3) goto LAB_180734ee8;
  }
  pMVar10 = (__this->klass->vtable)._22_get_AsDouble.method;
  uVar13 = (*(__this->klass->vtable)._22_get_AsDouble.methodPtr)(__this,pMVar10);
  (**(code **)(*plVar6 + 0x2a0))(plVar6,uVar13,*(undefined8 *)(*plVar6 + 0x2a8));
  pSVar1 = (System_String_o *)plVar6[2];
  pSVar2 = (__this->fields).m_Data;
  if (pSVar1 == pSVar2) {
LAB_180734e91:
    if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
      (*(aWriter->klass->vtable)._9_Write.methodPtr)
                (aWriter,CONCAT71((int7)((ulonglong)pMVar10 >> 8),5),
                 (aWriter->klass->vtable)._9_Write.method);
      uVar13 = (*(__this->klass->vtable)._22_get_AsDouble.methodPtr)
                         (__this,(__this->klass->vtable)._22_get_AsDouble.method);
                    /* WARNING: Could not recover jumptable at 0x000180734ee1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(aWriter->klass->vtable)._14_Write.methodPtr)
                (aWriter,uVar13,(aWriter->klass->vtable)._14_Write.method);
      return;
    }
    goto LAB_180734f91;
  }
  if (((pSVar1 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
     (uVar5 = (pSVar1->fields).m_stringLength, uVar5 == (pSVar2->fields).m_stringLength)) {
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar11 = &(pSVar2->fields).m_firstChar;
    for (; pMVar10 = (MethodInfo *)(ulonglong)uVar5, 0xb < (int)uVar5; uVar5 = uVar5 - 0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
        bVar3 = false;
        goto LAB_180734d18;
      }
      puVar7 = puVar7 + 0xc;
      puVar11 = puVar11 + 0xc;
    }
    if (0 < (int)uVar5) {
      lVar12 = (longlong)puVar11 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)(lVar12 + (longlong)puVar7)) break;
        puVar7 = puVar7 + 2;
        uVar5 = (int)pMVar10 - 2;
        pMVar10 = (MethodInfo *)(ulonglong)uVar5;
      } while (0 < (int)uVar5);
      uVar5 = (uint)pMVar10;
    }
    bVar3 = (int)uVar5 < 1;
LAB_180734d18:
    if (bVar3) goto LAB_180734e91;
  }
  bVar4 = (*(__this->klass->vtable)._24_get_AsBool.methodPtr)
                    (__this,(__this->klass->vtable)._24_get_AsBool.method);
  uVar9 = (ulonglong)bVar4;
  (**(code **)(*plVar6 + 0x2c0))(plVar6,uVar9,*(undefined8 *)(*plVar6 + 0x2c8));
  pSVar1 = (System_String_o *)plVar6[2];
  pSVar2 = (__this->fields).m_Data;
  if (pSVar1 == pSVar2) {
LAB_180734e3a:
    if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
      (*(aWriter->klass->vtable)._9_Write.methodPtr)
                (aWriter,CONCAT71((int7)(uVar9 >> 8),6),(aWriter->klass->vtable)._9_Write.method);
      bVar4 = (*(__this->klass->vtable)._24_get_AsBool.methodPtr)
                        (__this,(__this->klass->vtable)._24_get_AsBool.method);
                    /* WARNING: Could not recover jumptable at 0x000180734e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(aWriter->klass->vtable)._8_Write.methodPtr)
                (aWriter,(ulonglong)bVar4,(aWriter->klass->vtable)._8_Write.method);
      return;
    }
  }
  else {
    if ((pSVar1 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) {
      uVar5 = (pSVar1->fields).m_stringLength;
      uVar9 = (ulonglong)uVar5;
      if (uVar5 == (pSVar2->fields).m_stringLength) {
        puVar7 = &(pSVar1->fields).m_firstChar;
        puVar11 = &(pSVar2->fields).m_firstChar;
        while (iVar8 = (int)uVar9, 0xb < (int)uVar5) {
          if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
              (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
             (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
            bVar3 = false;
            goto LAB_180734dd8;
          }
          puVar7 = puVar7 + 0xc;
          puVar11 = puVar11 + 0xc;
          uVar5 = iVar8 - 0xc;
          uVar9 = (ulonglong)uVar5;
        }
        if (0 < iVar8) {
          lVar12 = (longlong)puVar11 - (longlong)puVar7;
          do {
            if (*(int *)puVar7 != *(int *)(lVar12 + (longlong)puVar7)) break;
            puVar7 = puVar7 + 2;
            uVar5 = (int)uVar9 - 2;
            uVar9 = (ulonglong)uVar5;
          } while (0 < (int)uVar5);
          iVar8 = (int)uVar9;
        }
        bVar3 = iVar8 < 1;
LAB_180734dd8:
        if (bVar3) goto LAB_180734e3a;
      }
    }
    if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
      (*(aWriter->klass->vtable)._9_Write.methodPtr)
                (aWriter,CONCAT71((int7)(uVar9 >> 8),3),(aWriter->klass->vtable)._9_Write.method);
                    /* WARNING: Could not recover jumptable at 0x000180734e1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(aWriter->klass->vtable)._22_Write.methodPtr)
                (aWriter,(__this->fields).m_Data,(aWriter->klass->vtable)._22_Write.method);
      return;
    }
  }
LAB_180734f91:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


