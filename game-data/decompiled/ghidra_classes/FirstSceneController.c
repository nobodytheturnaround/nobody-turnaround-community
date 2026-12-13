// ==== FirstSceneController$$Awake @ 1808e58b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstSceneController__Awake(FirstSceneController_o *__this,MethodInfo *method)

{
  bool bVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d04 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cf8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d04 = '\x01';
  }
  FirstSceneController_TypeInfo->static_fields->instance = __this;
  if (DAT_1826ce2f8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::set_targetFrameRate(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::set_targetFrameRate(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce2f8 = pcVar2;
  }
  (*DAT_1826ce2f8)(0x3c);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c59af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4c8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59af = '\x01';
  }
  bVar1 = CPlayerPrefs__GetBool(STR_init_game_2726b58,false,(MethodInfo *)0x0);
  if (!bVar1) {
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    if (DAT_1826c59a6 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe560 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe564 + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c59a6 = '\x01';
    }
  }
  return;
}


// ==== FirstSceneController$$Update @ 1808e5a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstSceneController__Update(FirstSceneController_o *__this,MethodInfo *method)

{
  DialogController_o *pDVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  Dialog_o *dialog;
  undefined8 uVar5;
  
  if (DAT_1826c4cfe == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23d00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cfe = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a60 = pcVar4;
  }
  cVar2 = (*DAT_1826d4a60)(0x1b);
  if (cVar2 == '\0') {
    return;
  }
  pDVar1 = DialogController_TypeInfo->static_fields->instance;
  if (pDVar1 != (DialogController_o *)0x0) {
    bVar3 = DialogController__IsDialogShowing(pDVar1,(MethodInfo *)0x0);
    if (bVar3) {
      return;
    }
    if (QuitGame_TypeInfo->static_fields->instance != (QuitGame_o *)0x0) {
      if (DAT_1826d56f8 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1d0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1d4 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d56f8 = '\x01';
      }
      pDVar1 = DialogController_TypeInfo->static_fields->instance;
      if (pDVar1 != (DialogController_o *)0x0) {
        dialog = DialogController__GetDialog(pDVar1,2,(MethodInfo *)0x0);
        DialogController__ShowDialog(pDVar1,dialog,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


