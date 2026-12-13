// ==== HomeController$$Awake @ 1807bcf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeController__Awake(HomeController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c470e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x276d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x276d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c470e = '\x01';
  }
  HomeController_TypeInfo->static_fields->instance = __this;
  if (DAT_1826c420e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb730 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420e = '\x01';
  }
  if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) && ((iTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(iTween_TypeInfo);
  }
  iTween_TypeInfo->static_fields->dimensionMode = 0;
  return;
}


// ==== HomeController$$OnPlayClick @ 1807bd060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeController__OnPlayClick(HomeController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c46d1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x276e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46d1 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  Superpow_Utils__GetGameMode((MethodInfo *)0x0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== HomeController$$OnFacebookClick @ 1807bd110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeController__OnFacebookClick(HomeController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  System_String_o *pSVar1;
  GameConfig_o *pGVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x276d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ac = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 != (Sound_o *)0x0) {
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    pGVar2 = ConfigController__get_Config((MethodInfo *)0x0);
    if (pGVar2 != (GameConfig_o *)0x0) {
      pSVar1 = (pGVar2->fields).facebookPageID;
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826c59e5 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4f0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4f4 + DAT_1826bf490),&local_28
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c59e5 = '\x01';
      }
      uVar3 = System_String__Concat(STR_https___www_facebook_com__2727910,pSVar1,0);
      if (DAT_1826ce030 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
        if (pcVar4 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ce030 = pcVar4;
      }
      (*DAT_1826ce030)(uVar3);
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826c599c == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe570 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe574 + DAT_1826bf490),&local_28
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c599c = '\x01';
      }
      System_String__Concat(STR_like_page__2727428,pSVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HomeController$$OnRemoveAdsClick @ 1807bd320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HomeController__OnRemoveAdsClick(HomeController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x276e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x276ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46a1 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogError(STR_Please_enable__import_and_install_Un_2720628,0);
  return;
}


