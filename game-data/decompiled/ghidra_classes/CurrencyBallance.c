// ==== CurrencyBallance$$Start @ 180619530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrencyBallance__Start(CurrencyBallance_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Action_o *pSVar3;
  System_Action_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar4 = (System_Action_o *)0x0;
  if (DAT_1826c3daa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3daa = '\x01';
  }
  CurrencyBallance__UpdateBalance(__this,(MethodInfo *)0x0);
  pSVar3 = CurrencyController_TypeInfo->static_fields->onBalanceChanged;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  puVar1 = Method_CurrencyBallance___________________;
  *(undefined8 *)(lVar2 + 0x10) =
       *Method_CurrencyBallance___________________;
  *(undefined8 **)(lVar2 + 0x28) = puVar1;
  *(CurrencyBallance_o **)(lVar2 + 0x20) = __this;
  pSVar3 = (System_Action_o *)System_Delegate__Combine(pSVar3,lVar2,0);
  if (pSVar3 != (System_Action_o *)0x0) {
    if (pSVar3->klass == System_Action_TypeInfo) {
      pSVar4 = pSVar3;
    }
    if (pSVar4 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar3);
    }
  }
  CurrencyController_TypeInfo->static_fields->onBalanceChanged = pSVar4;
  return;
}


// ==== CurrencyBallance$$UpdateBalance @ 180619630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrencyBallance__UpdateBalance(CurrencyBallance_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  System_String_o *value;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)();
  iVar1 = CurrencyController__GetBalance((MethodInfo *)0x0);
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  value = (System_String_o *)System_Number__FormatInt32(iVar1,0,uVar3,0);
  CExtension__SetText(obj,value,(MethodInfo *)0x0);
  return;
}


// ==== CurrencyBallance$$���������������� @ 1806196c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrencyBallance__________________
               (CurrencyBallance_o *__this,MethodInfo *method)

{
  CurrencyBallance__UpdateBalance(__this,(MethodInfo *)0x0);
  return;
}


// ==== CurrencyBallance$$OnDestroy @ 1806196d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrencyBallance__OnDestroy(CurrencyBallance_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Action_o *pSVar3;
  System_Action_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar4 = (System_Action_o *)0x0;
  if (DAT_1826c3d88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d88 = '\x01';
  }
  pSVar3 = CurrencyController_TypeInfo->static_fields->onBalanceChanged;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  puVar1 = Method_CurrencyBallance___________________;
  *(undefined8 *)(lVar2 + 0x10) =
       *Method_CurrencyBallance___________________;
  *(undefined8 **)(lVar2 + 0x28) = puVar1;
  *(CurrencyBallance_o **)(lVar2 + 0x20) = __this;
  pSVar3 = (System_Action_o *)System_Delegate__Remove(pSVar3,lVar2,0);
  if (pSVar3 != (System_Action_o *)0x0) {
    if (pSVar3->klass == System_Action_TypeInfo) {
      pSVar4 = pSVar3;
    }
    if (pSVar4 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar3);
    }
  }
  CurrencyController_TypeInfo->static_fields->onBalanceChanged = pSVar4;
  return;
}


