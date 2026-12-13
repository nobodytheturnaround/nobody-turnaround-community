// ==== Big_Splash$$Update @ 1806e49f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Big_Splash__Update(Big_Splash_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4220 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc310 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4220 = '\x01';
  }
  uVar3 = STR_Fire1_26d9948;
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


// ==== Big_Splash$$TriggerSplash @ 1806e4ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Big_Splash__TriggerSplash(Big_Splash_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4221 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc308 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc30c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4221 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(Big_Splash_<TriggerSplash>d__4_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== Big_Splash.<TriggerSplash>d__4$$MoveNext @ 1806e4b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Big_Splash_<TriggerSplash>d__4__MoveNext
               (Big_Splash__TriggerSplash_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  Big_Splash_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4219 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4219 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if ((pBVar2 == (Big_Splash_o *)0x0) ||
         (pUVar3 = (pBVar2->fields).BigSplash, pUVar3 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806e4ca4;
      UnityEngine_GameObject__SetActive(pUVar3,0,0);
      (pBVar2->fields).splashFlag = 0.0;
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pBVar2 != (Big_Splash_o *)0x0) {
    (pBVar2->fields).splashFlag = 1.0;
    pUVar3 = (pBVar2->fields).BigSplash;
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
      *(undefined4 *)&pIVar5[1].klass = 0x40600000;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_1806e4ca4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Big_Splash.<TriggerSplash>d__4$$System.Collections.IEnumerator.Reset @ 1806e4cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Big_Splash_<TriggerSplash>d__4__System_Collections_IEnumerator_Reset
               (Big_Splash__TriggerSplash_d__4_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4183 == '\0') {
    FUN_18011c880(0xa0db);
    DAT_1826c4183 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_Big_Splash_<TriggerSplash>d__4_System_Collections_IEnumerator_Reset__);
}


