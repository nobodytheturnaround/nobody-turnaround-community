// ==== SteamTool$$Awake @ 180471bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__Awake(SteamTool_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c8 = '\x01';
  }
  SteamTool_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== SteamTool$$OnDestroy @ 180471c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__OnDestroy(SteamTool_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3372 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3372 = '\x01';
  }
  SteamTool_TypeInfo->static_fields->Instance = (SteamTool_o *)0x0;
  return;
}


// ==== SteamTool$$Start @ 180471cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__Start(SteamTool_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3409 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3409 = '\x01';
  }
  lVar2 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(lVar2,STR_SteamManager_2722dc0,0);
  if (lVar2 != 0) {
    UnityEngine_GameObject__AddComponent<object>
              (lVar2,Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
    if (DAT_1826cefa8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Object::set_hideFlags(UnityEngine.HideFlags)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cefa8 = pcVar3;
    }
    (*DAT_1826cefa8)(lVar2,1);
    (__this->fields).isUpdate = true;
    (__this->fields).time = 0.0;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      (pFVar1->fields).isSteamInit = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SteamTool$$isEAVersion @ 180471de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SteamTool__isEAVersion(SteamTool_o *__this,MethodInfo *method)

{
  int local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a4 = '\x01';
  }
  local_res18[0] = 0;
  Steamworks_SteamUserStats__GetStat(STR_EA_Client_2722e30,local_res18,0);
  return local_res18[0] == 1;
}


// ==== SteamTool$$SetEAVersion @ 180471e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__SetEAVersion(SteamTool_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826c3392 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3392 = '\x01';
  }
  bVar1 = SteamTool__isEAVersion(__this,(MethodInfo *)0x0);
  if (bVar1) {
    return;
  }
  Steamworks_SteamUserStats__SetStat(STR_EA_Client_2722e30);
  SteamTool__SteamStoreStats(__this,(MethodInfo *)0x0);
  return;
}


// ==== SteamTool$$SetStatValueProgress @ 180471f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__SetStatValueProgress
               (SteamTool_o *__this,System_String_o *pchName,float addValue,MethodInfo *method)

{
  float local_res18 [4];
  
  local_res18[0] = 0.0;
  Steamworks_SteamUserStats__GetStat(pchName,local_res18,0);
  Steamworks_SteamUserStats__SetStat(pchName,local_res18[0] + addValue,0);
  SteamTool__SteamStoreStats(__this,(MethodInfo *)0x0);
  return;
}


// ==== SteamTool$$SetStatValueProgress @ 180471f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__SetStatValueProgress
               (SteamTool_o *__this,System_String_o *pchName,int32_t addValue,MethodInfo *method)

{
  int local_res18 [4];
  
  local_res18[0] = 0;
  Steamworks_SteamUserStats__GetStat(pchName,local_res18,0);
  Steamworks_SteamUserStats__SetStat(pchName,local_res18[0] + addValue,0);
  SteamTool__SteamStoreStats(__this,(MethodInfo *)0x0);
  return;
}


// ==== SteamTool$$GetAchievement @ 180471fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SteamTool__GetAchievement(SteamTool_o *__this,System_String_o *pchName,MethodInfo *method)

{
  undefined1 local_res10 [24];
  
  local_res10[0] = 0;
  Steamworks_SteamUserStats__GetAchievement(pchName,local_res10,0);
  return (bool)local_res10[0];
}


// ==== SteamTool$$SetAchievement @ 180472000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__SetAchievement(SteamTool_o *__this,int32_t achieveId,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  System_String_o *pSVar2;
  GameAchievement_o *pGVar3;
  char local_res20 [8];
  
  if (DAT_1826c33eb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33eb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pGVar3 = FrameWork_DataManager__GetAchievementInfo(__this_00,achieveId,(MethodInfo *)0x0);
  if (((pGVar3 != (GameAchievement_o *)0x0) &&
      (pSVar2 = (pGVar3->fields).SteamAPIName, pSVar2 != (System_String_o *)0x0)) &&
     ((pSVar2->fields).m_stringLength != 0)) {
    local_res20[0] = '\0';
    Steamworks_SteamUserStats__GetAchievement(pSVar2,local_res20,0);
    if (local_res20[0] == '\0') {
      Steamworks_SteamUserStats__SetAchievement(pSVar2);
      SteamTool__SteamStoreStats(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SteamTool$$SetAchievement @ 1804720f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__SetAchievement(SteamTool_o *__this,System_String_o *pchName,MethodInfo *method)

{
  char local_res10 [24];
  
  local_res10[0] = '\0';
  Steamworks_SteamUserStats__GetAchievement(pchName,local_res10,0);
  if (local_res10[0] == '\0') {
    Steamworks_SteamUserStats__SetAchievement(pchName);
    SteamTool__SteamStoreStats(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== SteamTool$$SteamStoreStats @ 180472140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__SteamStoreStats(SteamTool_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  wchar_t *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  Steamworks_InteropHelp__TestIfAvailableClient(0);
  uVar1 = FUN_181bc56b0();
  if (DAT_1826c1748 == (code *)0x0) {
    local_30 = 0xb;
    local_38 = L"steam_api64";
    local_20 = 0x23;
    local_28 = "SteamAPI_ISteamUserStats_StoreStats";
    local_18 = 1;
    local_14 = 2;
    local_10 = 8;
    local_c = 0;
    DAT_1826c1748 = (code *)FUN_18011e510(&local_38);
  }
                    /* WARNING: Could not recover jumptable at 0x0001804721c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826c1748)(uVar1);
  return;
}


// ==== SteamTool$$Update @ 1804721d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool__Update(SteamTool_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  wchar_t *local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  
  if (DAT_1826c33de == '\0') {
    local_48 = (wchar_t *)0x0;
    local_40 = 0;
    local_38 = (char *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33de = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1804724f6;
  if ((pFVar2->fields).isGM != false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4a60 = pcVar5;
    }
    cVar3 = (*DAT_1826d4a60)(0x11f);
    if (cVar3 != '\0') {
      Steamworks_InteropHelp__TestIfAvailableClient(0);
      uVar6 = FUN_181bc56b0();
      if (DAT_1826c1db0 == (code *)0x0) {
        local_48 = L"steam_api64";
        local_40 = 0xb;
        local_38 = "SteamAPI_ISteamUserStats_ResetAllStats";
        local_30 = 0x26;
        local_28 = 1;
        local_24 = 2;
        local_20 = 0xc;
        local_1c = 0;
        DAT_1826c1db0 = (code *)FUN_18011e510(&local_48);
      }
      (*DAT_1826c1db0)(uVar6);
    }
  }
  if ((__this->fields).isUpdate != false) {
    fVar1 = (__this->fields).time;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb4a8 = pcVar5;
    }
    fVar7 = (float)(*DAT_1826cb4a8)();
    fVar7 = fVar7 + fVar1;
    (__this->fields).time = fVar7;
    if (DAT_1823665fc <= fVar7) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1804724f6;
      (pFVar2->fields).isSteamInit = false;
    }
    if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    bVar4 = SteamManager__get_Initialized((MethodInfo *)0x0);
    if (bVar4) {
      Steamworks_InteropHelp__TestIfAvailableClient(0);
      uVar6 = FUN_1812d0700();
      if (DAT_1826c1b08 == (code *)0x0) {
        local_48 = L"steam_api64";
        local_40 = 0xb;
        local_38 = "SteamAPI_ISteamApps_BIsSubscribed";
        local_30 = 0x21;
        local_28 = 1;
        local_24 = 2;
        local_20 = 8;
        local_1c = 0;
        DAT_1826c1b08 = (code *)FUN_18011e510(&local_48);
      }
      cVar3 = (*DAT_1826c1b08)(uVar6);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar3 == '\0') {
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
LAB_1804724f6:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pFVar2->fields).isSteamInit = false;
      }
      else {
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1804724f6;
        (pFVar2->fields).isSteamInit = true;
      }
      (__this->fields).isUpdate = false;
      if (DAT_1826c3392 == '\0') {
        local_48 = (wchar_t *)0x0;
        local_40 = 0;
        local_38 = (char *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x477d0 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3392 = '\x01';
      }
      bVar4 = SteamTool__isEAVersion(__this,(MethodInfo *)0x0);
      if (!bVar4) {
        Steamworks_SteamUserStats__SetStat(STR_EA_Client_2722e30);
        SteamTool__SteamStoreStats(__this,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== SteamTool$$.ctor @ 180472520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamTool___ctor(SteamTool_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


