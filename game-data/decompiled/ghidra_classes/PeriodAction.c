// ==== PeriodAction$$Start @ 180638410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PeriodAction__Start(PeriodAction_o *__this,MethodInfo *method)

{
  int32_t time;
  System_String_o *pSVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e9a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3864c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e9a = '\x01';
  }
  uVar5 = System_String__Concat((__this->fields).actionName,STR__time_26ef470,0);
  if (DAT_1826ce978 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce978 = pcVar6;
  }
  cVar3 = (*DAT_1826ce978)(uVar5);
  if (cVar3 == '\0') {
    pSVar1 = (__this->fields).actionName;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    CUtils__GetCurrentTime((MethodInfo *)0x0);
    if (DAT_1826c59c1 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe538 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe53c + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c59c1 = '\x01';
    }
    System_String__Concat(pSVar1,STR__time_26ef470,0);
  }
  if (DAT_1826c3e5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5e = '\x01';
  }
  pSVar1 = (__this->fields).actionName;
  time = (__this->fields).periodInSeconds;
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar4 = CUtils__IsActionAvailable(pSVar1,time,true,(MethodInfo *)0x0);
  if (bVar4) {
    pSVar1 = (__this->fields).actionName;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    CUtils__SetActionTime(pSVar1,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).onActionReached;
    if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
    }
  }
  return;
}


// ==== PeriodAction$$UpdateAction @ 180638650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PeriodAction__UpdateAction(PeriodAction_o *__this,MethodInfo *method)

{
  int32_t time;
  System_String_o *pSVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  bool bVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5e = '\x01';
  }
  pSVar1 = (__this->fields).actionName;
  time = (__this->fields).periodInSeconds;
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar3 = CUtils__IsActionAvailable(pSVar1,time,true,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = (__this->fields).actionName;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    CUtils__SetActionTime(pSVar1,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).onActionReached;
    if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
    }
  }
  return;
}


// ==== PeriodAction$$.ctor @ 180638740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PeriodAction___ctor(PeriodAction_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e89 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3865c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e89 = '\x01';
  }
  (__this->fields).actionName = STR__270fd88;
  (__this->fields).periodInSeconds = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


