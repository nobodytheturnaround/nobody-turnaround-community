// ==== SteamManager$$get_Instance @ 180470e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SteamManager_o * SteamManager__get_Instance(MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  SteamManager_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3448 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3448 = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  pSVar3 = SteamManager_TypeInfo->static_fields->s_instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pSVar3,0,0);
  if (cVar1 != '\0') {
    lVar2 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar2,STR_SteamManager_2722dc0,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (SteamManager_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (lVar2,Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
    return pSVar3;
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  return SteamManager_TypeInfo->static_fields->s_instance;
}


// ==== SteamManager$$get_Initialized @ 180470fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SteamManager__get_Initialized(MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  SteamManager_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4736c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e2 = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  if (DAT_1826c3448 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3448 = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  pSVar3 = SteamManager_TypeInfo->static_fields->s_instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pSVar3,0,0);
  if (cVar1 == '\0') {
    if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SteamManager_TypeInfo);
    }
    pSVar3 = SteamManager_TypeInfo->static_fields->s_instance;
  }
  else {
    lVar2 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar2,STR_SteamManager_2722dc0,0);
    if (lVar2 == 0) goto LAB_180471156;
    pSVar3 = (SteamManager_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (lVar2,Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
  }
  if (pSVar3 != (SteamManager_o *)0x0) {
    return (pSVar3->fields).m_bInitialized;
  }
LAB_180471156:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SteamManager$$SteamAPIDebugTextHook @ 180471160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__SteamAPIDebugTextHook
               (int32_t nSeverity,System_Text_StringBuilder_o *pchDebugText,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ae = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogWarning(pchDebugText,0);
  return;
}


// ==== SteamManager$$InitOnPlayMode @ 1804711f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__InitOnPlayMode(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3439 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4734c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3439 = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  SteamManager_TypeInfo->static_fields->s_EverInitialized = false;
  SteamManager_TypeInfo->static_fields->s_instance = (SteamManager_o *)0x0;
  return;
}


// ==== SteamManager$$Awake @ 1804712a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__Awake(SteamManager_o *__this,MethodInfo *method)

{
  SteamManager_o *pSVar1;
  Il2CppType *pIVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  MethodInfo *method_00;
  undefined1 uVar8;
  wchar_t *local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined1 local_1c;
  
  if (DAT_1826c343a == '\0') {
    local_48 = (wchar_t *)0x0;
    local_40 = 0;
    local_38 = (char *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47344 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c343a = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  pSVar1 = SteamManager_TypeInfo->static_fields->s_instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pSVar1,0,0);
  if (cVar3 == '\0') {
    if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SteamManager_TypeInfo);
    }
    SteamManager_TypeInfo->static_fields->s_instance = __this;
    if (SteamManager_TypeInfo->static_fields->s_EverInitialized != false) {
      uVar7 = thunk_FUN_18011e230(System_Exception_TypeInfo);
      System_Exception___ctor(uVar7,STR_Tried_to_Initialize_the_SteamAPI_twi_2721e80,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,Method_SteamManager_Awake__);
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    uVar7 = (*DAT_1826cda70)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826ceb38 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ceb38 = pcVar6;
    }
    (*DAT_1826ceb38)(uVar7);
    if (DAT_1826c9811 == '\0') {
      local_48 = (wchar_t *)0x0;
      local_40 = 0;
      local_38 = (char *)0x0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38010 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38014 + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c9811 = '\x01';
    }
    pIVar2 = Steamworks_Packsize_ValvePackingSentinel_t_var;
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar7 = System_Type__GetTypeFromHandle(pIVar2);
    if ((((System_Runtime_InteropServices_Marshal_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Runtime_InteropServices_Marshal_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar4 = System_Runtime_InteropServices_Marshal__SizeOf(uVar7);
    uVar7 = System_Type__GetTypeFromHandle
                      (Steamworks_RemoteStorageEnumerateUserSubscribedFilesResult_t_var);
    iVar5 = System_Runtime_InteropServices_Marshal__SizeOf(uVar7);
    if ((iVar4 != 0x20) || (iVar5 != 0x268)) {
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(STR__Steamworks_NET__Packsize_Test_retur_2722728,__this,0);
    }
    if ((((Steamworks_AppId_t_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((Steamworks_AppId_t_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826c2690 == (code *)0x0) {
      local_48 = L"steam_api64";
      local_40 = 0xb;
      local_38 = "SteamAPI_RestartAppIfNecessary";
      local_30 = 0x1e;
      local_28 = 1;
      local_24 = 0x400000002;
      local_1c = 0;
      DAT_1826c2690 = (code *)FUN_18011e510(&local_48);
    }
    cVar3 = (*DAT_1826c2690)(0x1ba094);
    if (cVar3 == '\0') {
      if (DAT_1826c97ae == '\0') {
        local_48 = (wchar_t *)0x0;
        local_40 = 0;
        local_38 = (char *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46a20 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46a24 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c97ae = '\x01';
      }
      if (DAT_1826c2600 == (code *)0x0) {
        local_48 = L"steam_api64";
        local_40 = 0xb;
        local_38 = "SteamAPI_Init";
        local_30 = 0xd;
        local_28 = 1;
        local_24 = 2;
        local_1c = 0;
        DAT_1826c2600 = (code *)FUN_18011e510(&local_48);
      }
      cVar3 = (*DAT_1826c2600)();
      uVar8 = cVar3 != '\0';
      if (cVar3 != '\0') {
        uVar8 = Steamworks_CSteamAPIContext__Init(0);
      }
      if ((bool)uVar8 == false) {
        (__this->fields).m_bInitialized = false;
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__LogWarning(STR__Steamworks_NET__SteamAPI_Init___fai_2722d00,__this,0);
        return;
      }
      if ((((Steamworks_CallbackDispatcher_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((Steamworks_CallbackDispatcher_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Steamworks_CallbackDispatcher__Initialize(0);
      (__this->fields).m_bInitialized = (bool)uVar8;
      if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SteamManager_TypeInfo);
      }
      SteamManager_TypeInfo->static_fields->s_EverInitialized = true;
      return;
    }
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_Debug__Log();
    MenuPanel_<>c__<ShowPanel>b__16_4((MenuPanel___c_o *)0x0,method_00);
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    uVar7 = (*DAT_1826cda70)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(uVar7,0);
  }
  return;
}


// ==== SteamManager$$OnEnable @ 1804718a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__OnEnable(SteamManager_o *__this,MethodInfo *method)

{
  SteamManager_o *pSVar1;
  intptr_t *piVar2;
  char cVar3;
  Steamworks_SteamAPIWarningMessageHook_t_o *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3421 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4735c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3421 = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  pSVar1 = SteamManager_TypeInfo->static_fields->s_instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pSVar1,0,0);
  if (cVar3 != '\0') {
    if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SteamManager_TypeInfo);
    }
    SteamManager_TypeInfo->static_fields->s_instance = __this;
  }
  if (((__this->fields).m_bInitialized != false) &&
     ((__this->fields).m_SteamAPIWarningMessageHook ==
      (Steamworks_SteamAPIWarningMessageHook_t_o *)0x0)) {
    pSVar4 = (Steamworks_SteamAPIWarningMessageHook_t_o *)
             FUN_18011e230(Steamworks_SteamAPIWarningMessageHook_t_TypeInfo);
    piVar2 = Method_SteamManager_SteamAPIDebugTextHook__;
    (pSVar4->fields).super.super.method_ptr = *Method_SteamManager_SteamAPIDebugTextHook__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar2;
    (pSVar4->fields).super.super.m_target = (Il2CppObject *)0x0;
    (__this->fields).m_SteamAPIWarningMessageHook = pSVar4;
    Steamworks_InteropHelp__TestIfAvailableClient(0);
    uVar5 = FUN_18035ce00();
    Steamworks_NativeMethods__ISteamClient_SetWarningMessageHook(uVar5,pSVar4,0);
  }
  return;
}


// ==== SteamManager$$OnDestroy @ 180471a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__OnDestroy(SteamManager_o *__this,MethodInfo *method)

{
  SteamManager_o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3386 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3386 = '\x01';
  }
  if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SteamManager_TypeInfo);
  }
  pSVar1 = SteamManager_TypeInfo->static_fields->s_instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pSVar1,__this,0);
  if (cVar2 == '\0') {
    if ((((SteamManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SteamManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SteamManager_TypeInfo);
    }
    SteamManager_TypeInfo->static_fields->s_instance = (SteamManager_o *)0x0;
    if ((__this->fields).m_bInitialized != false) {
      Steamworks_SteamAPI__Shutdown(0);
    }
  }
  return;
}


// ==== SteamManager$$Update @ 180471b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SteamManager__Update(SteamManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).m_bInitialized == false) {
    return;
  }
  if (DAT_1826c9733 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46a2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c9733 = '\x01';
  }
  if ((((Steamworks_CallbackDispatcher_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Steamworks_CallbackDispatcher_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Steamworks_CallbackDispatcher__RunFrame(0,0);
  return;
}


