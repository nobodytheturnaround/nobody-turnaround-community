// ==== FrameWork.GameManager.<>c__DisplayClass54_0.<<DelayLoadGame>b__0>d$$MoveNext @ 18023cd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<>c__DisplayClass54_0_<<DelayLoadGame>b__0>d__MoveNext
               (FrameWork_GameManager___c__DisplayClass54_0___DelayLoadGame_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_181cfb500(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.GameManager.<DelayLoadGame>d__54$$MoveNext @ 18023cd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<DelayLoadGame>d__54__MoveNext
               (FrameWork_GameManager__DelayLoadGame_d__54_o *__this,MethodInfo *method)

{
  FUN_181cfbc50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.GameManager.<Init>d__51$$MoveNext @ 18023cd90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<Init>d__51__MoveNext
               (FrameWork_GameManager__Init_d__51_o *__this,MethodInfo *method)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_UIManager_o *__this_00;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_Object_array *objs;
  undefined8 uVar5;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar6;
  ET_ETAsyncTaskMethodBuilder_o __this_01;
  ET_ETAsyncTaskMethodBuilder_Fields EStackX_10;
  ulonglong uStack_38;
  ET_ETAsyncTaskMethodBuilder_o EStack_30;
  longlong lStack_28;
  undefined8 uStack_20;
  
  pSVar6 = &(__this->fields).__t__builder.fields.m_coreState;
  EStackX_10.tcs = (ET_ETTask_o *)method;
  if (DAT_1826d5714 == '\0') {
    uStack_38 = 0;
    EStack_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    lStack_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fc1c + DAT_1826bf490),&uStack_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d5714 = '\x01';
  }
  lVar2 = *(longlong *)&__this[1].fields;
  if (*(int *)&(pSVar6->fields).m_stateMachine == 0) {
    __this_01.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         __this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (__this_01.fields.tcs == (ET_ETTask_o *)0x0) {
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar6->fields).m_stateMachine = 0xffffffff;
      __this_01.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this_01.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)__this_01.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_01.fields.tcs);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar6->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d574b == '\0') {
      uStack_38 = 0;
      EStack_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      lStack_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25698 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2569c + DAT_1826bf490),&uStack_38
                   );
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826d574b = '\x01';
    }
    uStack_38 = uStack_38 & 0xffffffff;
    uStack_20 = 0;
    lStack_28 = lVar2;
    EStack_30 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    uStack_38 = CONCAT44(uStack_38._4_4_,0xffffffff);
    FUN_181cfd7a0(&uStack_38);
    if (EStack_30.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EStackX_10 = EStack_30.fields.tcs;
    __this_01.fields.tcs = EStack_30.fields.tcs;
    if (*(char *)((longlong)EStack_30.fields.tcs + 0x11) == '\0') {
      *(undefined4 *)&(pSVar6->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)EStack_30.fields.tcs;
      FUN_181241a40(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &EStackX_10,pSVar6,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<Init>d__51>__
                   );
      return;
    }
  }
  if (__this_01.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this_01.fields.tcs,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(int *)(lVar2 + 0x20) == 1) || (*(int *)(lVar2 + 0x20) == 2)) {
    __this_00 = *(FrameWork_UIManager_o **)(lVar2 + 0x90);
    if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c44bb == '\0') {
      uStack_38 = 0;
      EStack_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      lStack_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5439c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c44bb = '\x01';
    }
    uVar5 = STR_LoginPanel_2726618;
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc5b8 = pcVar3;
    }
    pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cc5b8)(uVar5);
    (__this_00->fields).logonPanel = pUVar4;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar4,0);
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    FrameWork_UIManager__ShowPanel(__this_00,0x10,false,objs,(MethodInfo *)0x0);
  }
  *(undefined4 *)&(pSVar6->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.GameManager.<LoadRes>d__52$$MoveNext @ 18023cda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<LoadRes>d__52__MoveNext
               (FrameWork_GameManager__LoadRes_d__52_o *__this,MethodInfo *method)

{
  FUN_181cfd7a0(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.GameManager$$GetAudioManager @ 180296ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_AudioManager_o *
FrameWork_GameManager__GetAudioManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_AudioManager;
}


// ==== FrameWork.GameManager$$GetMessageManager @ 180296cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_MessageManager_o *
FrameWork_GameManager__GetMessageManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_MessageManager;
}


// ==== FrameWork.GameManager$$GetDataManager @ 180296cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_DataManager_o *
FrameWork_GameManager__GetDataManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_DataManager;
}


// ==== FrameWork.GameManager$$GetPlayerManager @ 180296ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_PlayerManager_o *
FrameWork_GameManager__GetPlayerManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_PlayerManager;
}


// ==== FrameWork.GameManager$$GetResTools @ 180296cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ResTools_o * FrameWork_GameManager__GetResTools(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ResTools;
}


// ==== FrameWork.GameManager$$GetCoroutineManager @ 180296d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_CoroutineManager_o *
FrameWork_GameManager__GetCoroutineManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_CoroutineManager;
}


// ==== FrameWork.GameManager$$GetSceneManager @ 180296d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_SceneManager_o *
FrameWork_GameManager__GetSceneManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_SceneManager;
}


// ==== FrameWork.GameManager$$GetUIManager @ 180296da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_UIManager_o *
FrameWork_GameManager__GetUIManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_UIManager;
}


// ==== FrameWork.GameManager$$GetTaskManager @ 180296db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_TaskManager_o *
FrameWork_GameManager__GetTaskManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_TaskManager;
}


// ==== FrameWork.GameManager$$GetSaveManager @ 180297210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_SaveManager_o *
FrameWork_GameManager__GetSaveManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_SaveManager;
}


// ==== FrameWork.GameManager$$GetKnapsackManager @ 1802972e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_knapsackManager_o *
FrameWork_GameManager__GetKnapsackManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_KnapsackManager;
}


// ==== FrameWork.GameManager$$GetTimerManager @ 1802a9e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_TimerManager_o *
FrameWork_GameManager__GetTimerManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_TimerManager;
}


// ==== FrameWork.GameManager$$GetAssetBundleManager @ 1802a9eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_AssetBundleManager_o *
FrameWork_GameManager__GetAssetBundleManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_AssetBundleManager;
}


// ==== FrameWork.GameManager$$GetHotUpdateManager @ 1802a9ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_HotUpdateManager_o *
FrameWork_GameManager__GetHotUpdateManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_HotUpdateManager;
}


// ==== FrameWork.GameManager$$GetResourceManager @ 1802a9f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_ResManager_o *
FrameWork_GameManager__GetResourceManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ResourceManager;
}


// ==== FrameWork.GameManager$$GetCameraManager @ 1802a9f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_CameraManager_o *
FrameWork_GameManager__GetCameraManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_CameraManager;
}


// ==== FrameWork.GameManager$$get_QualityLevel @ 1802ae1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_GameManager__get_QualityLevel(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._qualityLevel;
}


// ==== FrameWork.GameManager$$GetPoolManager @ 180399400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_PoolManager_o *
FrameWork_GameManager__GetPoolManager(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_PoolManager;
}


// ==== FrameWork.GameManager$$_DisposeManager<object> @ 180434cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager___DisposeManager<object>
               (Il2CppObject **pManager,MethodInfo_434CD0 *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = *pManager;
  if (pIVar1 != (Il2CppObject *)0x0) {
    (*pIVar1->klass->vtable[6].methodPtr)(pIVar1,pIVar1->klass->vtable[6].method);
    *pManager = (Il2CppObject *)0x0;
  }
  return;
}


// ==== FrameWork.GameManager$$_InitializeManager<object> @ 181cab9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * FrameWork_GameManager___InitializeManager<object>(MethodInfo_1CAB9E0 *method)

{
  MethodInfo *pMVar1;
  Il2CppObject *pIVar2;
  
  pMVar1 = method->rgctx_data->_0_System_Activator_CreateInstance_T_;
  pIVar2 = (Il2CppObject *)(*pMVar1->methodPointer)(pMVar1);
  if (pIVar2 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*pIVar2->klass->vtable[5].methodPtr)(pIVar2,pIVar2->klass->vtable[5].method);
  return pIVar2;
}


// ==== FrameWork.GameManager$$set_QualityLevel @ 181cf87c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__set_QualityLevel
               (FrameWork_GameManager_o *__this,int32_t value,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  UnityStandardAssets_ImageEffects_Bloom_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5752 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5752 = '\x01';
  }
  (__this->fields)._qualityLevel = value;
  if (DAT_1826cf160 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.QualitySettings::SetQualityLevel(System.Int32,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.QualitySettings::SetQualityLevel(System.Int32,System.Boolean)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf160 = pcVar2;
  }
  (*DAT_1826cf160)(value,1);
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar2;
  }
  uVar3 = (*DAT_1826cdb48)();
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(uVar3,0,0);
  if (cVar1 != '\0') {
    return;
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar2;
  }
  lVar4 = (*DAT_1826cdb48)();
  if (lVar4 != 0) {
    uVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar4,Method_UnityEngine_Component_GetComponent<FastSSAO>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(uVar3,0,0);
    if (cVar1 != '\0') {
      return;
    }
    if ((__this->fields)._qualityLevel == 0) {
      lVar4 = UnityEngine_Camera__get_main();
      if (lVar4 != 0) {
        pUVar5 = (UnityStandardAssets_ImageEffects_Bloom_o *)
                 UnityEngine_Component__GetComponent<Renderer>(lVar4);
        Extension__SetEnable<Bloom>(pUVar5,false,Method_Extension_SetEnable<FastSSAO>__);
        return;
      }
    }
    else {
      lVar4 = UnityEngine_Camera__get_main();
      if (lVar4 != 0) {
        pUVar5 = (UnityStandardAssets_ImageEffects_Bloom_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar4,Method_UnityEngine_Component_GetComponent<FastSSAO>__);
        Extension__SetEnable<Bloom>(pUVar5,true,Method_Extension_SetEnable<FastSSAO>__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameManager$$Awake @ 181cf89f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__Awake(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  code *pcVar4;
  DetectorsInst_o *pDVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5723 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2566c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5723 = '\x01';
  }
  (__this->fields).isSteamInit = true;
  FrameWork_GameManager_TypeInfo->static_fields->Instance = __this;
  (__this->fields).isQuitApplicion = false;
  bVar1 = (__this->fields).isShowLog;
  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Log_TypeInfo);
  }
  Log_TypeInfo->static_fields->isShow = bVar1;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826ceb38 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ceb38 = pcVar4;
  }
  (*DAT_1826ceb38)();
  pDVar5 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar5 != (DetectorsInst_o *)0x0) {
    pUVar2 = (pDVar5->fields).detectionEvent;
    lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_FrameWork_GameManager_OnCheatingDetected__;
    *(undefined8 *)(lVar6 + 0x10) = *Method_FrameWork_GameManager_OnCheatingDetected__;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(FrameWork_GameManager_o **)(lVar6 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
      FrameWork_GameManager__InitSomeSetting(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameManager$$InitSomeSetting @ 181cf8bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__InitSomeSetting(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  Il2CppObject *pIVar2;
  bool bVar3;
  intptr_t *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  System_Action_o *pCallback;
  longlong *plVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  uVar16 = 0;
  if (DAT_1826d5762 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25684 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5762 = '\x01';
  }
  local_58 = 0;
  local_50 = local_50 & 0xffffffff00000000;
  if (DAT_1826caf18 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0(
                                   "UnityEngine.Screen::get_currentResolution_Injected(UnityEngine.Resolution&)"
                                   );
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Screen::get_currentResolution_Injected(UnityEngine.Resolution&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826caf18 = pcVar10;
  }
  (*DAT_1826caf18)(&local_58);
  uVar11 = STR_isfullScreen_26ee788;
  fVar18 = (float)(int)((ulonglong)local_58 >> 0x20);
  iVar7 = (int)local_58;
  fVar17 = (float)(int)local_58 / fVar18;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf108 = pcVar10;
  }
  iVar6 = (*DAT_1826cf108)(uVar11,0);
  uVar11 = STR_ScreenWidth_26eeda0;
  if (DAT_1826ce978 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ce978 = pcVar10;
  }
  cVar5 = (*DAT_1826ce978)(uVar11);
  uVar11 = STR_ScreenHeight_26eee28;
  if (cVar5 == '\0') {
LAB_181cf8da7:
    if ((DAT_18236603c < fVar17) || (fVar17 < DAT_182365fe8)) {
      iVar9 = (int)(fVar18 * _DAT_182366038);
      if (iVar9 <= iVar7) {
        iVar7 = iVar9;
      }
    }
    uVar8 = local_58._4_4_;
  }
  else {
    if (DAT_1826ce978 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ce978 = pcVar10;
    }
    cVar5 = (*DAT_1826ce978)(uVar11);
    uVar11 = STR_ScreenWidth_26eeda0;
    if (cVar5 == '\0') goto LAB_181cf8da7;
    if (DAT_1826cf108 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)")
      ;
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cf108 = pcVar10;
    }
    iVar7 = (*DAT_1826cf108)(uVar11,0);
    uVar11 = STR_ScreenHeight_26eee28;
    if (DAT_1826cf108 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)")
      ;
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cf108 = pcVar10;
    }
    uVar8 = (*DAT_1826cf108)(uVar11,0);
  }
  UnityEngine_Screen__SetResolution(iVar7,uVar8,iVar6 == 0,0);
  uVar11 = STR_isOpenVsync_26ee8d0;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf108 = pcVar10;
  }
  iVar7 = (*DAT_1826cf108)(uVar11,0);
  if (1 < iVar7) {
    iVar7 = 1;
  }
  if (DAT_1826ce950 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.QualitySettings::set_vSyncCount(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.QualitySettings::set_vSyncCount(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ce950 = pcVar10;
  }
  (*DAT_1826ce950)(iVar7);
  uVar11 = STR_GameLanguageType_26ee468;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf108 = pcVar10;
  }
  iVar7 = (*DAT_1826cf108)(uVar11,0);
  if (iVar7 == 0) {
    if (DAT_1826ce4b0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Application::get_systemLanguage()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Application::get_systemLanguage()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ce4b0 = pcVar10;
    }
    iVar7 = (*DAT_1826ce4b0)();
    if (iVar7 != 6) {
      if (DAT_1826ce4b0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Application::get_systemLanguage()");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Application::get_systemLanguage()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ce4b0 = pcVar10;
      }
      iVar7 = (*DAT_1826ce4b0)();
      if (iVar7 != 0x28) {
        iVar6 = UnityEngine_Application__get_systemLanguage(0);
        iVar7 = 2;
        if (iVar6 != 0x29) goto LAB_181cf8efd;
      }
    }
    iVar7 = 1;
  }
LAB_181cf8efd:
  (__this->fields).CurLanguage = iVar7;
  uVar11 = STR_isOpenVoice_26ef2b0;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf108 = pcVar10;
  }
  iVar7 = (*DAT_1826cf108)(uVar11,1);
  if (__this == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).isOpenVoice = iVar7 == 1;
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ce550 = pcVar10;
  }
  iVar7 = (*DAT_1826ce550)();
  if (iVar7 != 7) {
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ce550 = pcVar10;
    }
    iVar7 = (*DAT_1826ce550)();
    if (iVar7 != 0) {
      if (DAT_1826cdb68 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdb68 = pcVar10;
      }
      uVar11 = (*DAT_1826cdb68)();
      uVar11 = System_String__Concat(uVar11,STR______2713c50,0);
      plVar12 = (longlong *)FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(plVar12,uVar11,0,0);
      if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar5 = (**(code **)(*plVar12 + 0x1c0))(plVar12,*(undefined8 *)(*plVar12 + 0x1c8));
      if (cVar5 != '\0') {
        lVar13 = System_IO_DirectoryInfo__GetFiles(plVar12,0);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        for (; (int)uVar16 < (int)*(uint *)(lVar13 + 0x18); uVar16 = uVar16 + 1) {
          if (*(uint *)(lVar13 + 0x18) <= uVar16) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          plVar12 = *(longlong **)(lVar13 + 0x20 + (longlong)(int)uVar16 * 8);
          if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar14 = (**(code **)(*plVar12 + 0x1b0))();
          if (lVar14 == STR______exe_272a520) {
LAB_181cf9119:
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(STR_fffff_271efc8,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_00 = (pFVar1->fields).m_CoroutineManager;
            if ((((FrameWork_GameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((FrameWork_GameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pCallback = FrameWork_GameManager_<>c_TypeInfo->static_fields->__9__47_0;
            if (pCallback == (System_Action_o *)0x0) {
              if ((((FrameWork_GameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((FrameWork_GameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar2 = (Il2CppObject *)FrameWork_GameManager_<>c_TypeInfo->static_fields->__9;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar4 = Method_FrameWork_GameManager_<>c_<InitSomeSetting>b__47_0__;
              (pCallback->fields).super.super.method_ptr =
                   *Method_FrameWork_GameManager_<>c_<InitSomeSetting>b__47_0__;
              (pCallback->fields).super.super.method = (intptr_t)piVar4;
              (pCallback->fields).super.super.m_target = pIVar2;
              FrameWork_GameManager_<>c_TypeInfo->static_fields->__9__47_0 = pCallback;
            }
            if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_CoroutineManager__CallDelay
                      (__this_00,DAT_18236675c,pCallback,(MethodInfo *)0x0);
            return;
          }
          if (((lVar14 != 0) && (STR______exe_272a520 != 0)) &&
             (iVar7 = *(int *)(lVar14 + 0x10), iVar7 == *(int *)(STR______exe_272a520 + 0x10))) {
            plVar12 = (longlong *)(lVar14 + 0x14);
            plVar15 = (longlong *)(STR______exe_272a520 + 0x14);
            if (0xb < iVar7) {
              do {
                if (((*plVar12 != *plVar15) ||
                    (*(longlong *)((lVar14 - STR______exe_272a520) + 8 + (longlong)plVar15) !=
                     plVar15[1])) ||
                   (*(longlong *)((lVar14 - STR______exe_272a520) + 0x10 + (longlong)plVar15) !=
                    plVar15[2])) {
                  bVar3 = false;
                  goto LAB_181cf910a;
                }
                plVar12 = plVar12 + 3;
                plVar15 = plVar15 + 3;
                iVar7 = iVar7 + -0xc;
              } while (0xb < iVar7);
            }
            if (0 < iVar7) {
              lVar14 = (longlong)plVar15 - (longlong)plVar12;
              do {
                if ((int)*plVar12 != *(int *)(lVar14 + (longlong)plVar12)) break;
                plVar12 = (longlong *)((longlong)plVar12 + 4);
                iVar7 = iVar7 + -2;
              } while (0 < iVar7);
            }
            bVar3 = iVar7 < 1;
LAB_181cf910a:
            if (bVar3) goto LAB_181cf9119;
          }
        }
      }
    }
  }
  return;
}


// ==== FrameWork.GameManager$$CheckDeviceQuality @ 181cf93c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__CheckDeviceQuality(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  uint value;
  
  if (DAT_1826d5707 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25674 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5707 = '\x01';
  }
  uVar3 = STR_QualityLevel_26ef578;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
  uVar1 = (*DAT_1826cf108)(uVar3,0xffffffff);
  value = 2;
  if (uVar1 < 4) {
    value = uVar1;
  }
  FrameWork_GameManager__set_QualityLevel(__this,value,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.GameManager$$Start @ 181cf94a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__Start(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  uint value;
  code *pcVar3;
  longlong lVar4;
  System_UnhandledExceptionEventHandler_o *pSVar5;
  SendEamilSystem_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_CoroutineManager_o *pFVar8;
  FrameWork_TimerManager_o *pFVar9;
  FrameWork_SceneManager_o *pFVar10;
  FrameWork_AssetBundleManager_o *pFVar11;
  FrameWork_HotUpdateManager_o *pFVar12;
  FrameWork_UIManager_o *pFVar13;
  FrameWork_DataManager_o *pFVar14;
  FrameWork_ResManager_o *pFVar15;
  FrameWork_CameraManager_o *pFVar16;
  FrameWork_PlayerManager_o *pFVar17;
  FrameWork_InputManager_o *pFVar18;
  ResTools_o *__this_01;
  FrameWork_AudioManager_o *pFVar19;
  FrameWork_TaskManager_o *pFVar20;
  FrameWork_knapsackManager_o *pFVar21;
  FrameWork_PoolManager_o *pFVar22;
  FrameWork_SaveManager_o *pFVar23;
  FrameWork_GameTimeManager_o *pFVar24;
  longlong *plVar25;
  undefined8 uVar26;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  FrameWork_GameManager_o *local_30;
  undefined8 local_28;
  
  if (DAT_1826d5732 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5732 = '\x01';
  }
  if (DAT_1826d5707 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25674 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5707 = '\x01';
  }
  uVar26 = STR_QualityLevel_26ef578;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar26 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar26,0);
    }
    DAT_1826cf108 = pcVar3;
  }
  value = (*DAT_1826cf108)(uVar26,0xffffffff);
  if (3 < value) {
    value = 2;
  }
  FrameWork_GameManager__set_QualityLevel(__this,value,(MethodInfo *)0x0);
  if (DAT_1826bfb48 == (longlong *)0x0) {
    DAT_1826bfb48 = (longlong *)FUN_180141990(0x30);
  }
  plVar25 = DAT_1826bfb48;
  lVar4 = *DAT_1826bfb48;
  if (lVar4 == 0) {
    lVar4 = FUN_18011e230(DAT_1826be2d8);
    *plVar25 = lVar4;
  }
  if ((((FrameWork_GameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_GameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar5 = FrameWork_GameManager_<>c_TypeInfo->static_fields->__9__50_0;
  if (pSVar5 == (System_UnhandledExceptionEventHandler_o *)0x0) {
    if ((((FrameWork_GameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_GameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar1 = (Il2CppObject *)FrameWork_GameManager_<>c_TypeInfo->static_fields->__9;
    pSVar5 = (System_UnhandledExceptionEventHandler_o *)
             FUN_18011e230(System_UnhandledExceptionEventHandler_TypeInfo);
    piVar2 = Method_FrameWork_GameManager_<>c_<Start>b__50_0__;
    (pSVar5->fields).super.super.method_ptr = *Method_FrameWork_GameManager_<>c_<Start>b__50_0__;
    (pSVar5->fields).super.super.method = (intptr_t)piVar2;
    (pSVar5->fields).super.super.m_target = pIVar1;
    FrameWork_GameManager_<>c_TypeInfo->static_fields->__9__50_0 = pSVar5;
  }
  if (lVar4 == 0) {
LAB_181cf9cf6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_AppDomain__add_UnhandledException(lVar4,pSVar5,0);
  if ((__this->fields).isOpenOnLineEmailBug != false) {
    __this_00 = (SendEamilSystem_o *)FUN_18011e230(SendEamilSystem_TypeInfo);
    if (DAT_1826d57f5 == '\0') {
      local_78 = (longlong *)0x0;
      uStack_70 = 0;
      uStack_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41cb0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41cb4 + DAT_1826bf490),&local_78)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d57f5 = '\x01';
    }
    pSVar6 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
    (__this_00->fields).AlreadySendMessage = pSVar6;
    pSVar6 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar6);
    (__this_00->fields).ReadySendMessage = pSVar6;
    (__this->fields)._sendEamilSystem = __this_00;
    SendEamilSystem__Init(__this_00,(MethodInfo *)0x0);
  }
  if ((__this->fields).isOpenNetTimeCheck != false) {
    lVar4 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(lVar4,STR_NetComponent_2720cf8,0);
    if (lVar4 == 0) goto LAB_181cf9cf6;
    UnityEngine_GameObject__AddComponent<object>
              (lVar4,Method_UnityEngine_GameObject_AddComponent<NetTimeComponent>__);
  }
  if (DAT_1826ce2f8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::set_targetFrameRate(System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar26 = FUN_180116240("UnityEngine.Application::set_targetFrameRate(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar26,0);
    }
    DAT_1826ce2f8 = pcVar3;
  }
  (*DAT_1826ce2f8)(100);
  pFVar7 = (FrameWork_MessageManager_o *)
           (**(code **)**(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<MessageManager>__ + 0x30))
                     ((undefined8 *)
                      **(undefined8 **)
                        (Method_FrameWork_GameManager__InitializeManager<MessageManager>__ + 0x30));
  if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar7->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar7,(pFVar7->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_MessageManager = pFVar7;
  pFVar8 = (FrameWork_CoroutineManager_o *)
           (**(code **)**(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<CoroutineManager>__ + 0x30
                         ))((undefined8 *)
                            **(undefined8 **)
                              (Method_FrameWork_GameManager__InitializeManager<CoroutineManager>__ +
                              0x30));
  if (pFVar8 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar8->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar8,(pFVar8->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_CoroutineManager = pFVar8;
  pFVar9 = (FrameWork_TimerManager_o *)
           (**(code **)**(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<TimerManager>__ + 0x30))
                     ((undefined8 *)
                      **(undefined8 **)
                        (Method_FrameWork_GameManager__InitializeManager<TimerManager>__ + 0x30));
  if (pFVar9 == (FrameWork_TimerManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar9->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar9,(pFVar9->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_TimerManager = pFVar9;
  pFVar10 = (FrameWork_SceneManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<SceneManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<SceneManager>__ + 0x30));
  if (pFVar10 == (FrameWork_SceneManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar10->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar10,(pFVar10->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_SceneManager = pFVar10;
  pFVar11 = (FrameWork_AssetBundleManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<AssetBundleManager>__ +
                          0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<AssetBundleManager>__ +
                         0x30));
  if (pFVar11 == (FrameWork_AssetBundleManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar11->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar11,(pFVar11->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_AssetBundleManager = pFVar11;
  pFVar12 = (FrameWork_HotUpdateManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<HotUpdateManager>__ +
                          0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<HotUpdateManager>__ + 0x30
                         ));
  if (pFVar12 == (FrameWork_HotUpdateManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar12->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar12,(pFVar12->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_HotUpdateManager = pFVar12;
  pFVar13 = (FrameWork_UIManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<UIManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<UIManager>__ + 0x30));
  if (pFVar13 == (FrameWork_UIManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar13->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar13,(pFVar13->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_UIManager = pFVar13;
  pFVar14 = (FrameWork_DataManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<DataManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<DataManager>__ + 0x30));
  if (pFVar14 == (FrameWork_DataManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar14->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar14,(pFVar14->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_DataManager = pFVar14;
  pFVar15 = (FrameWork_ResManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<ResManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<ResManager>__ + 0x30));
  if (pFVar15 == (FrameWork_ResManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar15->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar15,(pFVar15->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_ResourceManager = pFVar15;
  pFVar16 = (FrameWork_CameraManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<CameraManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<CameraManager>__ + 0x30));
  if (pFVar16 == (FrameWork_CameraManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar16->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar16,(pFVar16->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_CameraManager = pFVar16;
  pFVar17 = (FrameWork_PlayerManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<PlayerManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<PlayerManager>__ + 0x30));
  if (pFVar17 == (FrameWork_PlayerManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar17->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar17,(pFVar17->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_PlayerManager = pFVar17;
  pFVar18 = (FrameWork_InputManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<InputManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<InputManager>__ + 0x30));
  if (pFVar18 == (FrameWork_InputManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar18->klass->vtable)._5_OnInitialize.methodPtr)(pFVar18);
  (__this->fields).m_InputManager = pFVar18;
  __this_01 = (ResTools_o *)FUN_18011e230(ResTools_TypeInfo);
  ResTools___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).m_ResTools = __this_01;
  pFVar19 = (FrameWork_AudioManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<AudioManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<AudioManager>__ + 0x30));
  if (pFVar19 == (FrameWork_AudioManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar19->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar19,(pFVar19->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_AudioManager = pFVar19;
  pFVar20 = (FrameWork_TaskManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<TaskManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<TaskManager>__ + 0x30));
  if (pFVar20 == (FrameWork_TaskManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar20->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar20,(pFVar20->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_TaskManager = pFVar20;
  pFVar21 = (FrameWork_knapsackManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<knapsackManager>__ + 0x30
                          ))((undefined8 *)
                             **(undefined8 **)
                               (Method_FrameWork_GameManager__InitializeManager<knapsackManager>__ +
                               0x30));
  if (pFVar21 == (FrameWork_knapsackManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar21->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar21,(pFVar21->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_KnapsackManager = pFVar21;
  pFVar22 = (FrameWork_PoolManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<PoolManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<PoolManager>__ + 0x30));
  if (pFVar22 == (FrameWork_PoolManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar22->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar22,(pFVar22->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_PoolManager = pFVar22;
  pFVar23 = (FrameWork_SaveManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<SaveManager>__ + 0x30))
                      ((undefined8 *)
                       **(undefined8 **)
                         (Method_FrameWork_GameManager__InitializeManager<SaveManager>__ + 0x30));
  if (pFVar23 == (FrameWork_SaveManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar23->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar23,(pFVar23->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_SaveManager = pFVar23;
  pFVar24 = (FrameWork_GameTimeManager_o *)
            (**(code **)**(undefined8 **)
                          (Method_FrameWork_GameManager__InitializeManager<GameTimeManager>__ + 0x30
                          ))((undefined8 *)
                             **(undefined8 **)
                               (Method_FrameWork_GameManager__InitializeManager<GameTimeManager>__ +
                               0x30));
  if (pFVar24 == (FrameWork_GameTimeManager_o *)0x0) goto LAB_181cf9cf6;
  (*(pFVar24->klass->vtable)._5_OnInitialize.methodPtr)
            (pFVar24,(pFVar24->klass->vtable)._5_OnInitialize.method);
  (__this->fields).m_GameTimeManager = pFVar24;
  if (DAT_1826d5740 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2568c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5740 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  local_30 = __this;
  lVar4 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar4 == 0) goto LAB_181cf9cf6;
  if ((*(longlong *)(lVar4 + 0x40) == 0) ||
     (plVar25 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar25 == (longlong *)0x0)) {
    plVar25 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar25 == (longlong *)0x0) goto LAB_181cf9c8c;
  }
  (**(code **)(*plVar25 + 400))(plVar25,*(undefined8 *)(*plVar25 + 0x198));
LAB_181cf9c8c:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar25,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar25 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar25;
  FUN_180c1f6c0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameManager_<Init>d__51>__
               );
  return;
}


// ==== FrameWork.GameManager$$Init @ 181cf9d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__Init(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FrameWork_GameManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d5740 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2568c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5740 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cf9ddb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cf9ddb:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1f6c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameManager_<Init>d__51>__
               );
  return;
}


// ==== FrameWork.GameManager$$LoadRes @ 181cf9e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o * FrameWork_GameManager__LoadRes(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  ulonglong local_28;
  ET_ETAsyncTaskMethodBuilder_o local_20;
  FrameWork_GameManager_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d574b == '\0') {
    local_28 = 0;
    local_20.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_18 = (FrameWork_GameManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2569c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d574b = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_10 = 0;
  local_18 = __this;
  local_20 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_181cfd7a0(&local_28);
  return local_20.fields.tcs.tcs;
}


// ==== FrameWork.GameManager$$LoginGame @ 181cf9ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__LoginGame
               (FrameWork_GameManager_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  FrameWork_UIManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  System_Object_array *objs;
  System_Action_o *pCallback;
  
  if (DAT_1826d574f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d574f = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(FrameWork_GameManager_<>c__DisplayClass53_0_TypeInfo);
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2[1].klass = (Il2CppClass *)__this;
    pIVar2[1].monitor = action;
    (__this->fields).noviceguide = true;
    if ((__this->fields).testVersion == 2) {
      pIVar2[1].monitor = (void *)0x0;
    }
    __this_00 = (__this->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x46,false,objs,(MethodInfo *)0x0);
      __this_01 = (__this->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar1 = Method_FrameWork_GameManager_<>c__DisplayClass53_0_<LoginGame>b__0__;
      (pCallback->fields).super.super.method_ptr =
           *Method_FrameWork_GameManager_<>c__DisplayClass53_0_<LoginGame>b__0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar1;
      (pCallback->fields).super.super.m_target = pIVar2;
      if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365e44,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameManager$$DelayLoadGame @ 181cfa020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__DelayLoadGame
               (FrameWork_GameManager_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  UnityEngine_Events_UnityAction_o *local_20;
  FrameWork_GameManager_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d575c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2567c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575c = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = action;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cfa0ea;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cfa0ea:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1f5d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameManager_<DelayLoadGame>d__54>__
               );
  return;
}


// ==== FrameWork.GameManager$$LoadDayAction @ 181cfa150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__LoadDayAction(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_01;
  PlayerConf_o *__this_02;
  FrameWork_SceneManager_o *__this_03;
  int32_t iVar3;
  code *pcVar4;
  longlong lVar5;
  System_Object_array *pSVar6;
  PhoneConf_o *pPVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  FrameWork_UIManager_o *pFVar10;
  undefined4 local_res18 [2];
  
  if (DAT_1826d5711 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25694 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5711 = '\x01';
  }
  uVar9 = STR_BUS_ANI_26ef180;
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cc5b8 = pcVar4;
  }
  lVar5 = (*DAT_1826cc5b8)(uVar9);
  if (lVar5 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar10 = (pFVar1->fields).m_UIManager;
        pSVar6 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar10,0x18,false,pSVar6,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            __this_01 = (pFVar2->fields).GetPlayerDataSystem;
            __this_02 = (pFVar2->fields).PlayerConf;
            if (__this_02 != (PlayerConf_o *)0x0) {
              iVar3 = PlayerConf__get_Days(__this_02,(MethodInfo *)0x0);
              if (__this_01 != (PlayerDataSystem_o *)0x0) {
                pPVar7 = PlayerDataSystem__CheckCallPhoneConf
                                   (__this_01,iVar3,0,false,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pPVar7 == (PhoneConf_o *)0x0) {
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    pFVar10 = (pFVar1->fields).m_UIManager;
                    pSVar6 = (System_Object_array *)
                             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                       (Method_System_Array_Empty<object>__);
                    if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
                      iVar3 = 7;
LAB_181cfa35b:
                      FrameWork_UIManager__ShowPanel(pFVar10,iVar3,false,pSVar6,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
                else if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                        (__this_03 = (pFVar1->fields).m_SceneManager,
                        __this_03 != (FrameWork_SceneManager_o *)0x0)) {
                  FrameWork_SceneManager__ExitStallTrigger(__this_03,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    pFVar10 = (pFVar1->fields).m_UIManager;
                    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar6 != (System_Object_array *)0x0) {
                      lVar5 = FUN_18011e180(pPVar7,(((pSVar6->obj).klass)->_1).element_class);
                      if (lVar5 == 0) {
                        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      if ((int)pSVar6->max_length == 0) {
                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      pSVar6->m_Items[0] = (Il2CppObject *)pPVar7;
                      local_res18[0] = 1;
                      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                      if (pIVar8 != (Il2CppObject *)0x0) {
                        lVar5 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class);
                        if (lVar5 == 0) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                      }
                      if ((uint)pSVar6->max_length < 2) {
                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      pSVar6->m_Items[1] = pIVar8;
                      if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
                        iVar3 = 0x5e;
                        goto LAB_181cfa35b;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameManager$$Update @ 181cfa4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__Update(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  FrameWork_TimerManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_InputManager_o *pFVar5;
  FrameWork_SceneManager_o *pFVar6;
  SendEamilSystem_o *__this_00;
  TimeAsyncUtil_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5751 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5751 = '\x01';
  }
  pFVar1 = (__this->fields).m_TimerManager;
  if (pFVar1 != (FrameWork_TimerManager_o *)0x0) {
    (*(pFVar1->klass->vtable)._4_OnUpdate.methodPtr)
              (pFVar1,(pFVar1->klass->vtable)._4_OnUpdate.method);
    pFVar2 = (__this->fields).m_MessageManager;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      (*(pFVar2->klass->vtable)._4_OnUpdate.methodPtr)
                (pFVar2,(pFVar2->klass->vtable)._4_OnUpdate.method);
      pFVar3 = (__this->fields).m_CameraManager;
      if (pFVar3 != (FrameWork_CameraManager_o *)0x0) {
        (*(pFVar3->klass->vtable)._4_OnUpdate.methodPtr)
                  (pFVar3,(pFVar3->klass->vtable)._4_OnUpdate.method);
        pFVar4 = (__this->fields).m_PlayerManager;
        if (pFVar4 != (FrameWork_PlayerManager_o *)0x0) {
          (*(pFVar4->klass->vtable)._4_OnUpdate.methodPtr)
                    (pFVar4,(pFVar4->klass->vtable)._4_OnUpdate.method);
          pFVar5 = (__this->fields).m_InputManager;
          if (pFVar5 != (FrameWork_InputManager_o *)0x0) {
            (*(pFVar5->klass->vtable)._4_OnUpdate.methodPtr)
                      (pFVar5,(pFVar5->klass->vtable)._4_OnUpdate.method);
            pFVar6 = (__this->fields).m_SceneManager;
            if (pFVar6 != (FrameWork_SceneManager_o *)0x0) {
              (*(pFVar6->klass->vtable)._4_OnUpdate.methodPtr)();
              if ((__this->fields).isOpenOnLineEmailBug != false) {
                __this_00 = (__this->fields)._sendEamilSystem;
                if (__this_00 == (SendEamilSystem_o *)0x0) goto LAB_181cfa630;
                SendEamilSystem__UpdateData(__this_00,(MethodInfo *)0x0);
              }
              if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
              if (__this_01 != (TimeAsyncUtil_o *)0x0) {
                TimeAsyncUtil__Update(__this_01,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_181cfa630:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameManager$$OnDestroy @ 181cfa640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__OnDestroy(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  FrameWork_CoroutineManager_o *pFVar1;
  FrameWork_AssetBundleManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  FrameWork_HotUpdateManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  FrameWork_ResManager_o *pFVar6;
  FrameWork_CameraManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  FrameWork_InputManager_o *pFVar9;
  FrameWork_TimerManager_o *pFVar10;
  FrameWork_MessageManager_o *pFVar11;
  FrameWork_AudioManager_o *pFVar12;
  FrameWork_TaskManager_o *pFVar13;
  FrameWork_knapsackManager_o *pFVar14;
  FrameWork_PoolManager_o *pFVar15;
  FrameWork_SaveManager_o *pFVar16;
  FrameWork_GameTimeManager_o *pFVar17;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d570b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d570b = '\x01';
  }
  pFVar1 = (__this->fields).m_CoroutineManager;
  if (pFVar1 != (FrameWork_CoroutineManager_o *)0x0) {
    (*(pFVar1->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar1,(pFVar1->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_CoroutineManager = (FrameWork_CoroutineManager_o *)0x0;
  }
  pFVar2 = (__this->fields).m_AssetBundleManager;
  if (pFVar2 != (FrameWork_AssetBundleManager_o *)0x0) {
    (*(pFVar2->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar2,(pFVar2->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_AssetBundleManager = (FrameWork_AssetBundleManager_o *)0x0;
  }
  pFVar3 = (__this->fields).m_SceneManager;
  if (pFVar3 != (FrameWork_SceneManager_o *)0x0) {
    (*(pFVar3->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar3,(pFVar3->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_SceneManager = (FrameWork_SceneManager_o *)0x0;
  }
  pFVar4 = (__this->fields).m_HotUpdateManager;
  if (pFVar4 != (FrameWork_HotUpdateManager_o *)0x0) {
    (*(pFVar4->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar4,(pFVar4->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_HotUpdateManager = (FrameWork_HotUpdateManager_o *)0x0;
  }
  pFVar5 = (__this->fields).m_UIManager;
  if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
    (*(pFVar5->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar5,(pFVar5->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_UIManager = (FrameWork_UIManager_o *)0x0;
  }
  pFVar6 = (__this->fields).m_ResourceManager;
  if (pFVar6 != (FrameWork_ResManager_o *)0x0) {
    (*(pFVar6->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar6,(pFVar6->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_ResourceManager = (FrameWork_ResManager_o *)0x0;
  }
  pFVar7 = (__this->fields).m_CameraManager;
  if (pFVar7 != (FrameWork_CameraManager_o *)0x0) {
    (*(pFVar7->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar7,(pFVar7->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_CameraManager = (FrameWork_CameraManager_o *)0x0;
  }
  pFVar8 = (__this->fields).m_PlayerManager;
  if (pFVar8 != (FrameWork_PlayerManager_o *)0x0) {
    (*(pFVar8->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar8,(pFVar8->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_PlayerManager = (FrameWork_PlayerManager_o *)0x0;
  }
  pFVar9 = (__this->fields).m_InputManager;
  if (pFVar9 != (FrameWork_InputManager_o *)0x0) {
    (*(pFVar9->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar9,(pFVar9->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_InputManager = (FrameWork_InputManager_o *)0x0;
  }
  pFVar10 = (__this->fields).m_TimerManager;
  if (pFVar10 != (FrameWork_TimerManager_o *)0x0) {
    (*(pFVar10->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar10,(pFVar10->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_TimerManager = (FrameWork_TimerManager_o *)0x0;
  }
  pFVar11 = (__this->fields).m_MessageManager;
  if (pFVar11 != (FrameWork_MessageManager_o *)0x0) {
    (*(pFVar11->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar11,(pFVar11->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_MessageManager = (FrameWork_MessageManager_o *)0x0;
  }
  pFVar12 = (__this->fields).m_AudioManager;
  if (pFVar12 != (FrameWork_AudioManager_o *)0x0) {
    (*(pFVar12->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar12,(pFVar12->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_AudioManager = (FrameWork_AudioManager_o *)0x0;
  }
  pFVar13 = (__this->fields).m_TaskManager;
  if (pFVar13 != (FrameWork_TaskManager_o *)0x0) {
    (*(pFVar13->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar13,(pFVar13->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_TaskManager = (FrameWork_TaskManager_o *)0x0;
  }
  pFVar14 = (__this->fields).m_KnapsackManager;
  if (pFVar14 != (FrameWork_knapsackManager_o *)0x0) {
    (*(pFVar14->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar14,(pFVar14->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_KnapsackManager = (FrameWork_knapsackManager_o *)0x0;
  }
  pFVar15 = (__this->fields).m_PoolManager;
  if (pFVar15 != (FrameWork_PoolManager_o *)0x0) {
    (*(pFVar15->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar15,(pFVar15->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_PoolManager = (FrameWork_PoolManager_o *)0x0;
  }
  pFVar16 = (__this->fields).m_SaveManager;
  if (pFVar16 != (FrameWork_SaveManager_o *)0x0) {
    (*(pFVar16->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar16,(pFVar16->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_SaveManager = (FrameWork_SaveManager_o *)0x0;
  }
  pFVar17 = (__this->fields).m_GameTimeManager;
  if (pFVar17 != (FrameWork_GameTimeManager_o *)0x0) {
    (*(pFVar17->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar17,(pFVar17->klass->vtable)._6_OnDispose.method);
    (__this->fields).m_GameTimeManager = (FrameWork_GameTimeManager_o *)0x0;
  }
  return;
}


// ==== FrameWork.GameManager$$Release @ 181cfa910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager__Release(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TimerManager_o *__this_00;
  FrameWork_UIManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  AttitudeSystem_o *__this_01;
  FrameWork_GameTimeManager_o *pFVar5;
  FrameWork_knapsackManager_o *pFVar6;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar7;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar8;
  FrameWork_SceneManager_o *__this_02;
  FrameWork_TaskManager_o *__this_03;
  ResTools_o *__this_04;
  FrameWork_CoroutineManager_o *__this_05;
  System_Collections_Generic_Queue_UIManager_CachUIInfo__o *pSVar9;
  FrameWork_SaveManager_o *pFVar10;
  char cVar11;
  code *pcVar12;
  undefined8 uVar13;
  longlong lVar14;
  GameMainPanel_o *__this_06;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5728 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x256b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5728 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_TimerManager, __this_00 != (FrameWork_TimerManager_o *)0x0)) {
    FrameWork_TimerManager__Clear(__this_00,false,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar3,0x13,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_01 = (pFVar4->fields).GetattitudeSystem, __this_01 != (AttitudeSystem_o *)0x0))
      {
        AttitudeSystem__Release(__this_01,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          FrameWork_PlayerManager__Release(pFVar4,(MethodInfo *)0x0);
          if (DAT_1826cdb48 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
            if (pcVar12 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdb48 = pcVar12;
          }
          uVar13 = (*DAT_1826cdb48)();
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar11 = UnityEngine_Object__op_Inequality(uVar13,0,0);
          if (cVar11 != '\0') {
            if (DAT_1826cdb48 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cdb48 = pcVar12;
            }
            lVar14 = (*DAT_1826cdb48)();
            if (lVar14 == 0) goto LAB_181cfb0b0;
            uVar13 = UnityEngine_Component__GetComponent<Renderer>(lVar14);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar11 = UnityEngine_Object__op_Inequality(uVar13,0,0);
            if (cVar11 != '\0') {
              if (DAT_1826cdb48 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdb48 = pcVar12;
              }
              lVar14 = (*DAT_1826cdb48)();
              if (lVar14 == 0) goto LAB_181cfb0b0;
              lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar14,Method_UnityEngine_Component_GetComponent<AudioListener>__)
              ;
              if (lVar14 == 0) goto LAB_181cfb0b0;
              UnityEngine_Behaviour__set_enabled(lVar14,1,0);
            }
          }
          pFVar5 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameTimeManager_o *)0x0) {
            (pFVar5->fields)._isEnterLateAtNight = false;
            (pFVar5->fields).isCheckNinePhoneStory = false;
            (pFVar5->fields)._isEnterNightEvents = false;
            (pFVar5->fields).EnterNightEventSeconds = 0;
            (pFVar5->fields).isJumpOneDay = false;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar6 = (pFVar2->fields).m_KnapsackManager,
               pFVar6 != (FrameWork_knapsackManager_o *)0x0)) {
              if (DAT_1826c4511 == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0b0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e0b4 + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4511 = '\x01';
              }
              pSVar7 = (pFVar6->fields).holdItemGarbageList;
              if (pSVar7 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0) {
                if (0 < (pSVar7->fields)._size) {
                  System_Array__Clear((pSVar7->fields)._items);
                  (pSVar7->fields)._size = 0;
                }
                piVar1 = &(pSVar7->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar8 = (pFVar6->fields).holdItemList;
                if (pSVar8 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)
                              0x0) {
                  if (0 < (pSVar8->fields)._size) {
                    System_Array__Clear((pSVar8->fields)._items);
                    (pSVar8->fields)._size = 0;
                  }
                  piVar1 = &(pSVar8->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_02 = (pFVar2->fields).m_SceneManager,
                     __this_02 != (FrameWork_SceneManager_o *)0x0)) {
                    FrameWork_SceneManager__Release(__this_02,(MethodInfo *)0x0);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_03 = (pFVar2->fields).m_TaskManager,
                       __this_03 != (FrameWork_TaskManager_o *)0x0)) {
                      FrameWork_TaskManager__Release(__this_03,(MethodInfo *)0x0);
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                         (__this_04 = (pFVar2->fields).m_ResTools, __this_04 != (ResTools_o *)0x0))
                      {
                        ResTools__Release(__this_04,(MethodInfo *)0x0);
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar3 = (pFVar2->fields).m_UIManager,
                           pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                          __this_06 = (GameMainPanel_o *)
                                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                                (pFVar3,7,
                                                 Method_FrameWork_UIManager_GetPanel<GameMainPanel>__
                                                );
                          if (__this_06 != (GameMainPanel_o *)0x0) {
                            GameMainPanel__Release(__this_06,(MethodInfo *)0x0);
                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                               (__this_05 = (pFVar2->fields).m_CoroutineManager,
                               __this_05 != (FrameWork_CoroutineManager_o *)0x0)) {
                              FrameWork_CoroutineManager__StopAllCoroutine
                                        (__this_05,(MethodInfo *)0x0);
                              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                 (pFVar3 = (pFVar2->fields).m_UIManager,
                                 pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                FrameWork_UIManager__CloseTopUI(pFVar3,0x1a,(MethodInfo *)0x0);
                                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar3 = (pFVar2->fields).m_UIManager,
                                   pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                  if (DAT_1826c455c == '\0') {
                                    local_28 = 0;
                                    local_20 = 0;
                                    local_18 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x543e8 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x543ec + DAT_1826bf490));
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c455c = '\x01';
                                  }
                                  (pFVar3->fields).________________ = 0;
                                  pSVar9 = (pFVar3->fields).CacheTopUIQueue;
                                  if (pSVar9 != (System_Collections_Generic_Queue_UIManager_CachUIInfo__o
                                                 *)0x0) {
                                    System_Collections_Generic_Queue<EventDispatcher_EventRecord>__Clear
                                              (pSVar9,
                                               Method_System_Collections_Generic_Queue<UIManager_CachUIInfo>_Clear__
                                              );
                                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                       (pFVar3 = (pFVar2->fields).m_UIManager,
                                       pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                      FrameWork_UIManager__UnloadPanel
                                                (pFVar3,0x51,(MethodInfo *)0x0);
                                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                         (pFVar3 = (pFVar2->fields).m_UIManager,
                                         pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                        FrameWork_UIManager__UnloadPanel
                                                  (pFVar3,0x72,(MethodInfo *)0x0);
                                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                           (pFVar3 = (pFVar2->fields).m_UIManager,
                                           pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                          FrameWork_UIManager__UnloadPanel
                                                    (pFVar3,0x2f,(MethodInfo *)0x0);
                                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                             (pFVar3 = (pFVar2->fields).m_UIManager,
                                             pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                            FrameWork_UIManager__UnloadPanel
                                                      (pFVar3,0x7c,(MethodInfo *)0x0);
                                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                               (pFVar3 = (pFVar2->fields).m_UIManager,
                                               pFVar3 != (FrameWork_UIManager_o *)0x0)) {
                                              FrameWork_UIManager__UnloadPanel
                                                        (pFVar3,7,(MethodInfo *)0x0);
                                              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                                pFVar3 = (pFVar2->fields).m_UIManager;
                                                objs = (System_Object_array *)
                                                                                                              
                                                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                                            (Method_System_Array_Empty<object>__);
                                                if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
                                                  FrameWork_UIManager__LoadPanel
                                                            (pFVar3,0x51,false,
                                                             (System_Action_PanelName__object____o *
                                                             )0x0,false,objs,(MethodInfo *)0x0);
                                                  pFVar2 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                                     (pFVar10 = (pFVar2->fields).m_SaveManager,
                                                     pFVar10 != (FrameWork_SaveManager_o *)0x0)) {
                                                    (pFVar10->fields).basedata =
                                                         (FrameWork_PlayerBaseData_o *)0x0;
                                                    pFVar2 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar2 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar10 = (pFVar2->fields).m_SaveManager,
                                                          pFVar10 != (FrameWork_SaveManager_o *)0x0)
                                                       ) {
                                                      FrameWork_SaveManager__ReadGameOtherData
                                                                (pFVar10,(MethodInfo *)0x0);
                                                      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2)
                                                           != 0) &&
                                                         ((DialogHelp_TypeInfo->_2).cctor_finished
                                                          == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      DialogHelp__ReleaseNPCConfigHandle
                                                                ((MethodInfo *)0x0);
                                                      if (DAT_1826cb5d0 == (code *)0x0) {
                                                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Resources::UnloadUnusedAssets()");
                                                  if (pcVar12 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Resources::UnloadUnusedAssets()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cb5d0 = pcVar12;
                                                  }
                                                  (*DAT_1826cb5d0)();
                                                  if ((((System_GC_TypeInfo->_2).bitflags2 & 2) != 0
                                                      ) && ((System_GC_TypeInfo->_2).cctor_finished
                                                            == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  System_GC__Collect(0);
                                                  return;
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181cfb0b0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameManager$$.ctor @ 181cfb100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager___ctor(FrameWork_GameManager_o *__this,MethodInfo *method)

{
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  (__this->fields).isstartReflush = true;
  (__this->fields).isCheckDistance = true;
  (__this->fields).testVersion = 1;
  (__this->fields).isShowSaveData = true;
  (__this->fields).StroyID = 1;
  (__this->fields).CurLanguage = 1;
  (__this->fields).isOpenVoice = true;
  (__this->fields).isSteamInit = true;
  if (DAT_1826ce36a == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12724 + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce36a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) == 0) ||
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== FrameWork.GameManager.<>c$$.cctor @ 181cfb130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_GameManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5765 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5765 = '\x01';
  }
  pFVar1 = (FrameWork_GameManager___c_o *)FUN_18011e230(FrameWork_GameManager_<>c_TypeInfo);
  FrameWork_GameManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.GameManager.<>c$$<InitSomeSetting>b__47_0 @ 181cfb1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<>c__<InitSomeSetting>b__47_0
               (FrameWork_GameManager___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  
  lVar1 = System_Diagnostics_Process__GetCurrentProcess(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Diagnostics_Process__Kill(lVar1,0);
  return;
}


// ==== FrameWork.GameManager.<>c$$<Start>b__50_0 @ 181cfb1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<>c__<Start>b__50_0
               (FrameWork_GameManager___c_o *__this,Il2CppObject *sender,
               System_UnhandledExceptionEventArgs_o *e,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d571c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d571c = '\x01';
  }
  if ((e == (System_UnhandledExceptionEventArgs_o *)0x0) ||
     (pIVar1 = (e->fields)._Exception, pIVar1 == (Il2CppObject *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar1 = (Il2CppObject *)(*pIVar1->klass->vtable[3].methodPtr)();
  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Log__Error(pIVar1,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.GameManager.<>c__DisplayClass53_0$$<LoginGame>b__0 @ 181cfb2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<>c__DisplayClass53_0__<LoginGame>b__0
               (FrameWork_GameManager___c__DisplayClass53_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_Events_UnityAction_o *pUVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  UnityEngine_Events_UnityAction_o *local_20;
  FrameWork_GameManager_o *local_18;
  undefined8 local_10;
  
  pFVar1 = (__this->fields).__4__this;
  pUVar2 = (__this->fields).action;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d575c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2567c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575c = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = pUVar2;
  local_18 = pFVar1;
  lVar3 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar3 + 0x40) == 0) ||
     (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 == (longlong *)0x0)) {
    plVar4 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar4 == (longlong *)0x0) goto LAB_181cfb373;
  }
  (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
LAB_181cfb373:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar4,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar4;
  FUN_180c1f5d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameManager_<DelayLoadGame>d__54>__
               );
  return;
}


// ==== FrameWork.GameManager.<>c__DisplayClass54_0$$<DelayLoadGame>b__0 @ 181cfb3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameManager_<>c__DisplayClass54_0__<DelayLoadGame>b__0
               (FrameWork_GameManager___c__DisplayClass54_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FrameWork_GameManager___c__DisplayClass54_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d5704 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52884 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5704 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cfb49b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cfb49b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1f4e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameManager_<>c__DisplayClass54_0_<<DelayLoadGame>b__0>d>__
               );
  return;
}


