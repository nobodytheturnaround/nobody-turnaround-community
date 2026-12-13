// ==== CurrencyController$$GetBalance @ 1806197c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CurrencyController__GetBalance(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d84 = '\x01';
  }
  uVar3 = STR_coins_26f1cd0;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180619856. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,10);
  return iVar1;
}


// ==== CurrencyController$$SetBalance @ 180619870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrencyController__SetBalance(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ded == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ded = '\x01';
  }
  return;
}


// ==== CurrencyController$$CreditBalance @ 1806198e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CurrencyController__CreditBalance(int32_t value,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this;
  System_Action_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3deb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c3deb = '\x01';
  }
  CurrencyController__GetBalance((MethodInfo *)0x0);
  if (DAT_1826c3ded == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ded = '\x01';
  }
  __this = (FrameWork_TimerCallback_o *)CurrencyController_TypeInfo->static_fields->onBalanceChanged
  ;
  if (__this != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this,(MethodInfo *)0x0);
  }
  pSVar1 = CurrencyController_TypeInfo->static_fields->onBallanceIncreased;
  if (pSVar1 != (System_Action_int__o *)0x0) {
    Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke
              (pSVar1,value,Method_System_Action<int>_Invoke__);
  }
  return;
}


// ==== CurrencyController$$DebitBalance @ 1806199f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CurrencyController__DebitBalance(int32_t value,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this;
  int32_t iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e0f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c3e0f = '\x01';
  }
  iVar1 = CurrencyController__GetBalance((MethodInfo *)0x0);
  if (iVar1 < value) {
    return false;
  }
  CurrencyController__SetBalance(iVar1 - value,(MethodInfo *)0x0);
  __this = (FrameWork_TimerCallback_o *)CurrencyController_TypeInfo->static_fields->onBalanceChanged
  ;
  if (__this != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this,(MethodInfo *)0x0);
  }
  return true;
}


