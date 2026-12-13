// ==== Small_Splash$$Start @ 18045d240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Small_Splash__Start(Small_Splash_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).SmallSplash;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018045d27d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== Small_Splash$$Update @ 18045d2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Small_Splash__Update(Small_Splash_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3375 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4477c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3375 = '\x01';
  }
  uVar3 = STR_Fire2_2722078;
  if (DAT_1826d4b30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetButtonDown(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetButtonDown(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4b30 = pcVar2;
  }
  cVar1 = (*DAT_1826d4b30)(uVar3);
  if ((cVar1 != '\0') && ((__this->fields).splashFlag == 0.0)) {
    UnityEngine_MonoBehaviour__StartCoroutine(__this,STR_TriggerSplash_2723020,0);
  }
  return;
}


// ==== Small_Splash$$TriggerSplash @ 18045d380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Small_Splash__TriggerSplash(Small_Splash_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c1 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(Small_Splash_<TriggerSplash>d__4_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== Small_Splash.<TriggerSplash>d__4$$MoveNext @ 18045d410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Small_Splash_<TriggerSplash>d__4__MoveNext
               (Small_Splash__TriggerSplash_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  Small_Splash_o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a7 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if ((pSVar2 == (Small_Splash_o *)0x0) ||
         (pUVar3 = (pSVar2->fields).SmallSplash, pUVar3 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_18045d554;
      UnityEngine_GameObject__SetActive(pUVar3,0,0);
      (pSVar2->fields).splashFlag = 0.0;
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pSVar2 != (Small_Splash_o *)0x0) {
    (pSVar2->fields).splashFlag = 1.0;
    pUVar3 = (pSVar2->fields).SmallSplash;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar3,1);
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar5[1].klass = 0x40066666;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_18045d554:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Small_Splash.<TriggerSplash>d__4$$System.Collections.IEnumerator.Reset @ 18045d560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Small_Splash_<TriggerSplash>d__4__System_Collections_IEnumerator_Reset
               (Small_Splash__TriggerSplash_d__4_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c33a5 == '\0') {
    FUN_18011c880(0xa0dc);
    DAT_1826c33a5 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_Small_Splash_<TriggerSplash>d__4_System_Collections_IEnumerator_Reset__
               );
}


