// ==== GameStartupScript$$Awake @ 1808c2c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameStartupScript__Awake(GameStartupScript_o *__this,MethodInfo *method)

{
  bool bVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c5d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x259f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x259fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c5d = '\x01';
  }
  if (GameStartupScript_TypeInfo->static_fields->setupRan == false) {
    GameStartupScript_TypeInfo->static_fields->setupRan = true;
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    bVar1 = HelperFunctions__IsTouchPlatform((MethodInfo *)0x0);
    if (bVar1) {
      if (DAT_1826cac50 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Screen::set_sleepTimeout(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Screen::set_sleepTimeout(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cac50 = pcVar2;
      }
      (*DAT_1826cac50)(0xffffffff);
      if (DAT_1826caa38 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826caa38 = pcVar2;
      }
      (*DAT_1826caa38)(4,1);
      if (DAT_1826caa38 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826caa38 = pcVar2;
      }
      (*DAT_1826caa38)(8,1);
      if (DAT_1826caa38 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826caa38 = pcVar2;
      }
      (*DAT_1826caa38)(1);
      if (DAT_1826caa38 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Screen::SetOrientationEnabled(UnityEngine.EnabledOrientation,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826caa38 = pcVar2;
      }
      (*DAT_1826caa38)(2);
      if (DAT_1826cb122 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41530 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41534 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cb122 = '\x01';
      }
      if (DAT_1826cb168 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Screen::RequestOrientation(UnityEngine.ScreenOrientation)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Screen::RequestOrientation(UnityEngine.ScreenOrientation)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb168 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001808c2e87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cb168)(5);
      return;
    }
  }
  return;
}


