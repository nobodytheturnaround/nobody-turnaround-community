// ==== JobWorker$$Awake @ 1809503b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JobWorker__Awake(JobWorker_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b814 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fad = '\x01';
  }
  JobWorker_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== JobWorker$$Start @ 180950430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JobWorker__Start(JobWorker_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  System_Action_int__o *pSVar3;
  System_Action_int__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar4 = (System_Action_int__o *)0x0;
  if (DAT_1826c5033 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5033 = '\x01';
  }
  pSVar3 = CurrencyController_TypeInfo->static_fields->onBallanceIncreased;
  lVar2 = FUN_18011e230(System_Action<int>_TypeInfo);
  puVar1 = Method_JobWorker_OnBallanceIncreased__;
  *(undefined8 *)(lVar2 + 0x10) = *Method_JobWorker_OnBallanceIncreased__;
  *(undefined8 **)(lVar2 + 0x28) = puVar1;
  *(JobWorker_o **)(lVar2 + 0x20) = __this;
  pSVar3 = (System_Action_int__o *)System_Delegate__Combine(pSVar3,lVar2,0);
  if (pSVar3 != (System_Action_int__o *)0x0) {
    if (pSVar3->klass == System_Action<int>_TypeInfo) {
      pSVar4 = pSVar3;
    }
    if (pSVar4 == (System_Action_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar3);
    }
  }
  CurrencyController_TypeInfo->static_fields->onBallanceIncreased = pSVar4;
  return;
}


// ==== JobWorker$$OnBallanceIncreased @ 180950520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JobWorker__OnBallanceIncreased(JobWorker_o *__this,int32_t value,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fd9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b81c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd9 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c59df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe458 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe45c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59df = '\x01';
  }
  uVar2 = STR_leaderboard_score_2726880;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar1;
  }
  (*DAT_1826cf108)(uVar2,0);
  if (DAT_1826c5a4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe568 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe56c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4e = '\x01';
  }
  return;
}


