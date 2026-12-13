// ==== KITChurnCtrl$$get_Val @ 18095fdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float KITChurnCtrl__get_Val(KITChurnCtrl_o *__this,MethodInfo *method)

{
  KITSpicesCtrl_o *pKVar1;
  
  pKVar1 = (__this->fields).spiceCtrl;
  if (pKVar1 == (KITSpicesCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pKVar1->fields).progressVal / (pKVar1->fields).progressValMax;
}


// ==== KITChurnCtrl$$Init @ 18095fe00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChurnCtrl__Init(KITChurnCtrl_o *__this,MethodInfo *method)

{
  KITSpicesCtrl_o *__this_00;
  
  __this_00 = (__this->fields).spiceCtrl;
  if (__this_00 == (KITSpicesCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  KITSpicesCtrl__Init(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChurnCtrl$$LoadData @ 18095fe20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChurnCtrl__LoadData(KITChurnCtrl_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ff2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff2 = '\x01';
  }
  lVar1 = FUN_18011e230(KITChurnCtrl_<Delay>d__6_TypeInfo);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(KITChurnCtrl_o **)(lVar1 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  return;
}


// ==== KITChurnCtrl$$Delay @ 18095feb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * KITChurnCtrl__Delay(KITChurnCtrl_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ff2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff2 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITChurnCtrl_<Delay>d__6_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITChurnCtrl.<Delay>d__6$$MoveNext @ 18095ff40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChurnCtrl_<Delay>d__6__MoveNext(KITChurnCtrl__Delay_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  KITChurnCtrl_o *pKVar3;
  FrameWork_GameManager_o *pFVar4;
  KITSpicesCtrl_array *pKVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826c4fac == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f644 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fac = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pKVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
LAB_180960065:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar4->fields).testVersion == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = DAT_182365f50;
    }
    pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar7[1].klass = uVar10;
    (__this->fields).__2__current = pIVar7;
    (__this->fields).__1__state = 1;
    bVar6 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (pKVar3 != (KITChurnCtrl_o *)0x0) {
        while (pKVar5 = (pKVar3->fields).spicesCtrl, pKVar5 != (KITSpicesCtrl_array *)0x0) {
          uVar2 = (uint)pKVar5->max_length;
          if ((int)uVar2 <= (int)uVar9) goto LAB_18096004e;
          if (uVar2 <= uVar9) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (pKVar5->m_Items[(int)uVar9] == (KITSpicesCtrl_o *)0x0) break;
          KITSpicesCtrl__LoadData(pKVar5->m_Items[(int)uVar9],(MethodInfo *)0x0);
          uVar9 = uVar9 + 1;
        }
      }
      goto LAB_180960065;
    }
LAB_18096004e:
    bVar6 = false;
  }
  return bVar6;
}


// ==== KITChurnCtrl.<Delay>d__6$$System.Collections.IEnumerator.Reset @ 180960080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChurnCtrl_<Delay>d__6__System_Collections_IEnumerator_Reset
               (KITChurnCtrl__Delay_d__6_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4fa2 == '\0') {
    FUN_18011c880(0x9ec9);
    DAT_1826c4fa2 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITChurnCtrl_<Delay>d__6_System_Collections_IEnumerator_Reset__);
}


