// ==== ButtonReplay$$OnButtonClick @ 1808764f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonReplay__OnButtonClick(ButtonReplay_o *__this,MethodInfo *method)

{
  DialogController_o *__this_00;
  intptr_t *piVar1;
  System_Action_o *onYesListener;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a67 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a67 = '\x01';
  }
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields).showConfirmDialog == false) {
    ButtonReplay__Replay(__this,(MethodInfo *)0x0);
    return;
  }
  onYesListener = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar1 = Method_ButtonReplay_<OnButtonClick>b__2_0__;
  (onYesListener->fields).super.super.method_ptr = *Method_ButtonReplay_<OnButtonClick>b__2_0__;
  (onYesListener->fields).super.super.method = (intptr_t)piVar1;
  (onYesListener->fields).super.super.m_target = (Il2CppObject *)__this;
  __this_00 = DialogController_TypeInfo->static_fields->instance;
  if (__this_00 == (DialogController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  DialogController__ShowYesNoDialog
            (__this_00,(System_String_o *)0x0,STR_Do_you_want_to_replay_the_game___270b3a8,
             onYesListener,(System_Action_o *)0x0,2,(MethodInfo *)0x0);
  return;
}


// ==== ButtonReplay$$Replay @ 1808765f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonReplay__Replay(ButtonReplay_o *__this,MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_o UVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a84 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c5a5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe518 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe51c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5e = '\x01';
  }
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  if (DAT_1826cb548 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.SceneManagement.Scene::GetBuildIndexInternal(System.Int32)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SceneManagement.Scene::GetBuildIndexInternal(System.Int32)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb548 = pcVar2;
  }
  (*DAT_1826cb548)(UVar1.fields.m_Handle);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== ButtonReplay$$<OnButtonClick>b__2_0 @ 180876750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonReplay__<OnButtonClick>b__2_0(ButtonReplay_o *__this,MethodInfo *method)

{
  ButtonReplay__Replay(__this,(MethodInfo *)0x0);
  return;
}


