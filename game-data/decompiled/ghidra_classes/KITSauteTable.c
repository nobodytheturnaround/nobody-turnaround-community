// ==== KITSauteTable$$GameStart @ 180969e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteTable__GameStart(KITSauteTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fe6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ced8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cedc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe6 = '\x01';
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 != (RZKitchen_RZKITGameManager_o *)0x0) {
    iVar1 = (pRVar2->fields).WorkState;
    if ((iVar1 == (__this->fields).super.TakeState) || (iVar1 == (__this->fields).super.PlaceState))
    {
      if (DAT_1826c501a == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cee8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ceec + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c501a = '\x01';
      }
      lVar4 = FUN_18011e230(KITSauteTable_<Next>d__3_TypeInfo);
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(KITSauteTable_o **)(lVar4 + 0x20) = __this;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
      return;
    }
    pUVar3 = (__this->fields).dish;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSauteTable$$Next @ 180969f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * KITSauteTable__Next(KITSauteTable_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c501a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ceec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c501a = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITSauteTable_<Next>d__3_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITSauteTable$$Init @ 18096a020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteTable__Init(KITSauteTable_o *__this,MethodInfo *method)

{
  RZKitchenPanel_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c502b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c502b = '\x01';
  }
  pRVar1 = RZKitchenPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pRVar1,0,0);
  if (((cVar3 != '\0') && (RZKitchenPanel_TypeInfo->static_fields->SP == (RZKitchenPanel_o *)0x0))
     || (pUVar2 = (__this->fields).dish, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ccce0 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00018096a116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,1);
  return;
}


// ==== KITSauteTable$$OnTake @ 18096a140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITSauteTable__OnTake(KITSauteTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fc9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cefc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc9 = '\x01';
  }
  iVar1 = (__this->fields).super.TakeState;
  if (iVar1 != 0) {
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar2->fields).WorkState != iVar1) {
      return false;
    }
  }
  (__this->fields).super.isEnable = false;
  return true;
}


// ==== KITSauteTable$$OnPlace @ 18096a1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITSauteTable__OnPlace(KITSauteTable_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c500f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c500f = '\x01';
  }
  iVar1 = (__this->fields).super.PlaceState;
  if (iVar1 == 0) {
    return true;
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar2->fields).WorkState == iVar1;
}


// ==== KITSauteTable.<Next>d__3$$MoveNext @ 18096a280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITSauteTable_<Next>d__3__MoveNext(KITSauteTable__Next_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  KITSauteTable_o *pKVar2;
  FrameWork_GameManager_o *pFVar3;
  Il2CppObject *pIVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4f85 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f85 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pKVar2 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (pKVar2 == (KITSauteTable_o *)0x0) goto LAB_18096a386;
      (*(pKVar2->klass->vtable)._5_Init.methodPtr)(pKVar2,(pKVar2->klass->vtable)._5_Init.method);
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pKVar2 != (KITSauteTable_o *)0x0) {
    (pKVar2->fields).super.isEnable = true;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar3->fields).testVersion == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = DAT_182365f50;
      }
      pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar4[1].klass = uVar5;
      (__this->fields).__2__current = pIVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_18096a386:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSauteTable.<Next>d__3$$System.Collections.IEnumerator.Reset @ 18096a390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteTable_<Next>d__3__System_Collections_IEnumerator_Reset
               (KITSauteTable__Next_d__3_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4fd0 == '\0') {
    FUN_18011c880(0x9fe3);
    DAT_1826c4fd0 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITSauteTable_<Next>d__3_System_Collections_IEnumerator_Reset__);
}


