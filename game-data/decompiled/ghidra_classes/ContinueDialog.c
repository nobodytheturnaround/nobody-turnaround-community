// ==== ContinueDialog$$.ctor @ 1802ea5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ContinueDialog___ctor(ContinueDialog_o *__this,MethodInfo *method)

{
  (__this->fields).super.super.enableAd = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ContinueDialog$$Start @ 1806c6b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ContinueDialog__Start(ContinueDialog_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  Dialog__Start((Dialog_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826c4152 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4152 = '\x01';
  }
  lVar1 = FUN_18011e230(ContinueDialog_<IECountDown>d__2_TypeInfo);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(ContinueDialog_o **)(lVar1 + 0x20) = __this;
  *(undefined4 *)(lVar1 + 0x28) = 7;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  return;
}


// ==== ContinueDialog$$IECountDown @ 1806c6ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ContinueDialog__IECountDown(ContinueDialog_o *__this,int32_t time,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4152 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4152 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ContinueDialog_<IECountDown>d__2_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(int32_t *)&pSVar1[2].monitor = time;
  return pSVar1;
}


// ==== ContinueDialog.<IECountDown>d__2$$MoveNext @ 1806c6c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ContinueDialog_<IECountDown>d__2__MoveNext
               (ContinueDialog__IECountDown_d__2_o *__this,MethodInfo *method)

{
  ContinueDialog_o *pCVar1;
  UnityEngine_UI_Text_o *pUVar2;
  int iVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c411a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c411a = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pCVar1 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (pCVar1 == (ContinueDialog_o *)0x0) goto LAB_1806c6d98;
    iVar3 = (__this->fields).time;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    iVar3 = (__this->fields).time + -1;
    (__this->fields).time = iVar3;
    if (pCVar1 == (ContinueDialog_o *)0x0) goto LAB_1806c6d98;
  }
  pUVar2 = (pCVar1->fields).yesText;
  local_res8[0] = iVar3;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar4 = System_String__Concat(STR_YES___26de768,uVar4,STR___27058c8,0);
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,uVar4,(pUVar2->klass->vtable)._75_set_text.method);
    if ((__this->fields).time < 1) {
      (*(pCVar1->klass->vtable)._10_OnNoClick.methodPtr)
                (pCVar1,(pCVar1->klass->vtable)._10_OnNoClick.method);
      return false;
    }
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar5[1].klass = 0x3f800000;
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
    return true;
  }
LAB_1806c6d98:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ContinueDialog.<IECountDown>d__2$$System.Collections.IEnumerator.Reset @ 1806c6da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ContinueDialog_<IECountDown>d__2__System_Collections_IEnumerator_Reset
               (ContinueDialog__IECountDown_d__2_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c40e4 == '\0') {
    FUN_18011c880(0x9f73);
    DAT_1826c40e4 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_ContinueDialog_<IECountDown>d__2_System_Collections_IEnumerator_Reset__
               );
}


