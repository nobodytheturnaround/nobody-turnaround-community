// ==== DialogPanel.<ProcessOneStory>d__70$$MoveNext -> FUN_180dd1940 @ 180dd1940

void FUN_180dd1940(undefined4 *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  ResTools_o *__this;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  FrameWork_AudioManager_o *pFVar8;
  FrameWork_MessageManager_o *pFVar9;
  FrameWork_PlayerManager_o *pFVar10;
  PlayerConf_o *pPVar11;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_knapsackManager_o *__this_01;
  FrameWork_PoolManager_o *__this_02;
  TrafficFlowSystem_o *__this_03;
  System_Boolean_array *pSVar12;
  NightEventSystem_o *__this_04;
  Il2CppClass *pIVar13;
  undefined8 *puVar14;
  char cVar15;
  int32_t iVar16;
  undefined8 uVar17;
  System_Object_array *pSVar18;
  code *pcVar19;
  UnityEngine_GameObject_o *pUVar20;
  longlong lVar21;
  ET_ETTask_o *pEVar22;
  Il2CppObject *pIVar23;
  MethodInfo *method;
  ET_ETTask_o *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_48;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c7210 == '\0') {
    local_48.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_48.fields.m_Version = 0;
    local_48.fields._12_4_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7210 = '\x01';
  }
  switch(*param_1) {
  case 0:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd1f27;
  case 2:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd1fe7;
  case 3:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd20e7;
  case 4:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd22a0;
  case 5:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd22fb;
  case 6:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd2450;
  case 7:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd253c;
  case 8:
    pEVar22 = *(ET_ETTask_o **)(param_1 + 0xc);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
      pEVar22 = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180dd2689;
  default:
    uVar17 = FUN_18011e230(DialogPanel_<>c__DisplayClass70_0_TypeInfo);
    *(undefined8 *)(param_1 + 10) = uVar17;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_UIManager;
    pSVar18 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar4,0x46,false,pSVar18,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar3->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar20 = (pFVar5->fields).GoToCityObject;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar15 = UnityEngine_Object__op_Inequality(pUVar20);
    if (cVar15 != '\0') {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar3->fields).m_ResTools;
      pFVar5 = (pFVar3->fields).m_SceneManager;
      if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48.fields.m_InternalOp = (pFVar5->fields).GoToCityhandler.fields.m_InternalOp;
      local_48.fields.m_Version = (pFVar5->fields).GoToCityhandler.fields.m_Version;
      local_48.fields._12_4_ = *(undefined4 *)&(pFVar5->fields).GoToCityhandler.fields.field_0xc;
      ResTools__ReleaseHandler(__this,&local_48,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar3->fields).m_CameraManager;
      if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar7 = (pFVar6->fields).MainCamera;
      if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar19 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar19;
      }
      pUVar20 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar7);
      Extension__SetVisable(pUVar20,true,(MethodInfo *)0x0);
    }
    lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar21 + 0x10) = 0x3f000000;
    pEVar22 = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21);
    local_res10 = pEVar22;
    if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar22->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
      FUN_1810c99e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DialogPanel_<ProcessOneStory>d__70>__
                   );
      return;
    }
  }
  if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar22->fields).fromPool);
  if ((pEVar22->fields).callback != (Il2CppObject *)0x0) {
    pIVar23 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar22,method);
    uVar17 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar23,0);
    FUN_1800021e0(uVar17);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar17,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar3->fields).m_SceneManager;
  if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar22 = FrameWork_SceneManager__LoadScenePrefab(pFVar5,STR_CityArt_27278b8,(MethodInfo *)0x0);
  if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar22;
  if ((pEVar22->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
    FUN_1812401c0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DialogPanel_<ProcessOneStory>d__70>__
                 );
  }
  else {
LAB_180dd1f27:
    if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(pEVar22,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar3->fields).m_AudioManager;
    if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__SetEnvirAudio(pFVar8,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar3->fields).m_AudioManager;
    if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(pFVar8,false,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar3->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar22 = FrameWork_SceneManager__LoadSceneConfData(pFVar5,(MethodInfo *)0x0);
    if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar22;
    if ((pEVar22->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
      FUN_1812401c0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DialogPanel_<ProcessOneStory>d__70>__
                   );
    }
    else {
LAB_180dd1fe7:
      if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask__GetResult(pEVar22,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar9 = (pFVar3->fields).m_MessageManager;
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,DAT_182365e44);
      pIVar23 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar23 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(pIVar23,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar18->m_Items[0] = pIVar23;
      if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0x7d2,pSVar18,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar3->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar22 = FrameWork_PlayerManager__LoadPlayer(pFVar10,(MethodInfo *)0x0);
      if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar22;
      if ((pEVar22->fields).state == 0) {
        *param_1 = 3;
        *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
        FUN_1812401c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DialogPanel_<ProcessOneStory>d__70>__
                     );
      }
      else {
LAB_180dd20e7:
        if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ET_ETTask__GetResult(pEVar22,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar9 = (pFVar3->fields).m_MessageManager;
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,DAT_182365e74);
        pIVar23 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
        if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar23 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(pIVar23,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar18->m_Items[0] = pIVar23;
        if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0x7d2,pSVar18,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar3->fields).testVersion == 1) {
          pFVar10 = (pFVar3->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar11 = (pFVar10->fields).PlayerConf;
          if (pPVar11 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar16 = PlayerConf__get_Days(pPVar11,(MethodInfo *)0x0);
          if (iVar16 == 1) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pFVar3->fields).StroyID == 1) {
              __this_00 = (pFVar3->fields).m_TaskManager;
              if (__this_00 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FrameWork_TaskManager__AddTaskToList(__this_00,STR_100_2704010,(MethodInfo *)0x0);
            }
          }
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_01 = (pFVar3->fields).m_KnapsackManager;
        if (__this_01 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_knapsackManager__InitKanpsackData(__this_01,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_02 = (pFVar3->fields).m_PoolManager;
        if (__this_02 == (FrameWork_PoolManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pEVar22 = FrameWork_PoolManager__InitPoolManager(__this_02,(MethodInfo *)0x0);
        if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar22;
        if ((pEVar22->fields).state == 0) {
          *param_1 = 4;
          *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
          FUN_1812401c0(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DialogPanel_<ProcessOneStory>d__70>__
                       );
        }
        else {
LAB_180dd22a0:
          if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          ET_ETTask__GetResult(pEVar22,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar5 = (pFVar3->fields).m_SceneManager;
          if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pEVar22 = FrameWork_SceneManager__LoadStallNode(pFVar5,(MethodInfo *)0x0);
          if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_res10 = pEVar22;
          if ((pEVar22->fields).state == 0) {
            *param_1 = 5;
            *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
            FUN_1812401c0(param_1 + 2,&local_res10,param_1,
                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DialogPanel_<ProcessOneStory>d__70>__
                         );
          }
          else {
LAB_180dd22fb:
            if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            ET_ETTask__GetResult(pEVar22,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar9 = (pFVar3->fields).m_MessageManager;
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,DAT_182365eb0);
            pIVar23 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
            if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pIVar23 != (Il2CppObject *)0x0) &&
               (lVar21 = FUN_18011e180(pIVar23,(((pSVar18->obj).klass)->_1).element_class),
               lVar21 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar18->m_Items[0] = pIVar23;
            if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0x7d2,pSVar18,(MethodInfo *)0x0);
            lVar21 = UnityEngine_Camera__get_main(0);
            if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar21 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar21,Method_UnityEngine_Component_GetComponent<AudioListener>__);
            if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Behaviour__set_enabled(lVar21,0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar6 = (pFVar3->fields).m_CameraManager;
            if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_CameraManager__OnInitCamera(pFVar6,true,(MethodInfo *)0x0);
            lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
            *(undefined4 *)(lVar21 + 0x10) = 0x3e99999a;
            pEVar22 = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21,0);
            local_res10 = pEVar22;
            if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pEVar22->fields).fromPool == false) {
              *param_1 = 6;
              *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
              FUN_1810c99e0(param_1 + 2,&local_res10,param_1,
                            Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DialogPanel_<ProcessOneStory>d__70>__
                           );
            }
            else {
LAB_180dd2450:
              if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar22,0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar9 = (pFVar3->fields).m_MessageManager;
              pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res10 = (ET_ETTask_o *)CONCAT44(local_res10._4_4_,DAT_182365f50);
              pIVar23 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
              if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pIVar23 != (Il2CppObject *)0x0) &&
                 (lVar21 = FUN_18011e180(pIVar23,(((pSVar18->obj).klass)->_1).element_class),
                 lVar21 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar18->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar18->m_Items[0] = pIVar23;
              if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0x7d2,pSVar18,(MethodInfo *)0x0)
              ;
              lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(undefined4 *)(lVar21 + 0x10) = 0x3f800000;
              pEVar22 = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21,0);
              local_res10 = pEVar22;
              if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pEVar22->fields).fromPool == false) {
                *param_1 = 7;
                *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
                FUN_1810c99e0(param_1 + 2,&local_res10,param_1,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_DialogPanel_<ProcessOneStory>d__70>__
                             );
              }
              else {
LAB_180dd253c:
                if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pEVar22,0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar9 = (pFVar3->fields).m_MessageManager;
                pSVar18 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar9,0xfab,pSVar18,(MethodInfo *)0x0);
                __this_03 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
                if (__this_03 == (TrafficFlowSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                TrafficFlowSystem__NoticeStartTrafficFlow(__this_03,(MethodInfo *)0x0);
                lVar21 = *(longlong *)(param_1 + 10);
                uVar17 = UnityEngine_GameObject__Find(STR_BUS_ANI_26ef180);
                if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                *(undefined8 *)(lVar21 + 0x10) = uVar17;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar10 = (pFVar3->fields).m_PlayerManager;
                if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pPVar11 = (pFVar10->fields).PlayerConf;
                if (pPVar11 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar12 = (pPVar11->fields).isOneDaySave;
                if (pSVar12 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                iVar2 = (pFVar3->fields).StroyID;
                if ((uint)pSVar12->max_length <= iVar2 - 1U) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pSVar12->m_Items[(longlong)iVar2 + -1] = true;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pFVar10 = (pFVar3->fields).m_PlayerManager;
                if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                __this_04 = (pFVar10->fields).nightSystem;
                if (__this_04 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pEVar22 = NightEventSystem__SaveData(__this_04,(MethodInfo *)0x0);
                if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_res10 = pEVar22;
                if ((pEVar22->fields).state == 0) {
                  *param_1 = 8;
                  *(ET_ETTask_o **)(param_1 + 0xc) = pEVar22;
                  FUN_1812401c0(param_1 + 2,&local_res10,param_1,
                                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_DialogPanel_<ProcessOneStory>d__70>__
                               );
                }
                else {
LAB_180dd2689:
                  if (pEVar22 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  ET_ETTask__GetResult(pEVar22,(MethodInfo *)0x0);
                  if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  lVar21 = *(longlong *)(*(longlong *)(param_1 + 10) + 0x10);
                  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  lVar21 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar21,
                                      Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
                  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  UnityEngine_Behaviour__set_enabled(lVar21,0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar8 = (pFVar3->fields).m_AudioManager;
                  if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_AudioManager__PlaySound(pFVar8,STR_UI_BusStop_2702be8,(MethodInfo *)0x0)
                  ;
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar8 = (pFVar3->fields).m_AudioManager;
                  if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_AudioManager__set_EnvirSwitch(pFVar8,true,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  (pFVar3->fields).isCheckDistance = false;
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  (pFVar3->fields).isstartReflush = true;
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar4 = (pFVar3->fields).m_UIManager;
                  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  local_res10 = (ET_ETTask_o *)((ulonglong)local_res10 & 0xffffffff00000000);
                  pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
                  if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((pIVar23 != (Il2CppObject *)0x0) &&
                     (lVar21 = FUN_18011e180(pIVar23,(((pSVar18->obj).klass)->_1).element_class),
                     lVar21 == 0)) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((int)pSVar18->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pSVar18->m_Items[0] = pIVar23;
                  pIVar13 = *(Il2CppClass **)(param_1 + 10);
                  pIVar23 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar14 = Method_DialogPanel_<>c__DisplayClass70_0_<ProcessOneStory>b__0__;
                  pIVar23[1].klass =
                       (Il2CppClass *)
                       *Method_DialogPanel_<>c__DisplayClass70_0_<ProcessOneStory>b__0__;
                  pIVar23[2].monitor = puVar14;
                  pIVar23[2].klass = pIVar13;
                  lVar21 = FUN_18011e180(pIVar23,(((pSVar18->obj).klass)->_1).element_class);
                  if (lVar21 == 0) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((uint)pSVar18->max_length < 2) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pSVar18->m_Items[1] = pIVar23;
                  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar18,(MethodInfo *)0x0);
                  *param_1 = 0xfffffffe;
                  if (*(longlong *)(param_1 + 2) != 0) {
                    FUN_180c999f0();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== DialogPanel.<DoText>d__61$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== DialogPanel.<DoText>d__61$$MoveNext -> FUN_180125050 @ 180125050

void FUN_180125050(longlong param_1)

{
  longlong lVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint dwMilliseconds;
  longlong lVar9;
  bool bVar10;
  longlong local_res8;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
    LOCK();
    bVar10 = *(int *)(param_1 + 0xe0) == 1;
    if (bVar10) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      EnterCriticalSection(DAT_1826bee38);
      LOCK();
      bVar10 = *(int *)(param_1 + 0xe0) == 1;
      if (bVar10) {
        *(int *)(param_1 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LeaveCriticalSection(DAT_1826bee38);
      }
      else {
        LOCK();
        bVar10 = *(int *)(param_1 + 0xdc) == 1;
        if (bVar10) {
          *(int *)(param_1 + 0xdc) = 1;
        }
        UNLOCK();
        if (bVar10) {
          LeaveCriticalSection(DAT_1826bee38);
          DVar2 = GetCurrentThreadId();
          LOCK();
          bVar10 = (ulonglong)DVar2 == *(ulonglong *)(param_1 + 0xe8);
          if (bVar10) {
            *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          }
          UNLOCK();
          if (!bVar10) {
            iVar4 = 1;
            LOCK();
            iVar3 = *(int *)(param_1 + 0xe0);
            if (iVar3 == 1) {
              *(int *)(param_1 + 0xe0) = 1;
            }
            else {
              iVar4 = iVar3;
            }
            UNLOCK();
            while (iVar4 == 0) {
              dwMilliseconds = 1;
              iVar3 = FUN_1800f4920();
              DVar2 = SleepEx(1,0);
              while (DVar2 == 0xc0) {
                iVar4 = FUN_1800f4920();
                if (dwMilliseconds <= (uint)(iVar4 - iVar3)) break;
                dwMilliseconds = dwMilliseconds - (iVar4 - iVar3);
                iVar3 = FUN_1800f4920();
                DVar2 = SleepEx(dwMilliseconds,0);
              }
              iVar4 = 1;
              LOCK();
              iVar3 = *(int *)(param_1 + 0xe0);
              if (iVar3 == 1) {
                *(int *)(param_1 + 0xe0) = 1;
              }
              else {
                iVar4 = iVar3;
              }
              UNLOCK();
            }
          }
        }
        else {
          DVar2 = GetCurrentThreadId();
          LOCK();
          *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          UNLOCK();
          LOCK();
          *(undefined4 *)(param_1 + 0xdc) = 1;
          UNLOCK();
          LeaveCriticalSection(DAT_1826bee38);
          local_res8 = 0;
          if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
            FUN_180113110(param_1);
            lVar9 = param_1;
LAB_1801251b0:
            plVar8 = (longlong *)0x0;
LAB_1801251b3:
            if (plVar8 == (longlong *)0x0) {
              FUN_180112300(lVar9);
              if (*(short *)(lVar9 + 0x118) == 0) goto LAB_18012525e;
              plVar8 = *(longlong **)(lVar9 + 0x98);
            }
            else {
              plVar8 = plVar8 + 1;
              if ((longlong *)
                  (*(longlong *)(lVar9 + 0x98) + (ulonglong)*(ushort *)(lVar9 + 0x118) * 8) <=
                  plVar8) goto LAB_18012525e;
            }
            lVar1 = *plVar8;
            if (lVar1 == 0) goto LAB_18012525e;
            if (**(char **)(lVar1 + 0x10) == '.') {
              lVar5 = 0;
              do {
                lVar6 = lVar5 + 1;
                if ((&DAT_181f6065c)[lVar5] != (*(char **)(lVar1 + 0x10))[lVar5])
                goto LAB_1801251b3;
                lVar5 = lVar6;
              } while (lVar6 != 7);
              if ((*(ushort *)(lVar1 + 0x44) & 0x800) != 0) {
                FUN_180124820(lVar1,0,0,&local_res8);
                goto LAB_180125241;
              }
            }
            goto LAB_1801251b3;
          }
LAB_180125241:
          LOCK();
          *(undefined4 *)(param_1 + 0xe0) = 1;
          UNLOCK();
          LOCK();
          *(undefined8 *)(param_1 + 0xe8) = 0;
          UNLOCK();
          if (local_res8 != 0) {
            uVar7 = il2cpp_class_get_type(param_1);
            uVar7 = FUN_180129340(local_58,uVar7,0);
            uVar7 = FUN_1800eabe0(uVar7);
            FUN_180151cb0(local_38,"The type initializer for \'%s\' threw an exception.",uVar7);
            thunk_FUN_1800ec230(local_58);
            uVar7 = FUN_1800eabe0(local_38);
            uVar7 = FUN_180115710(uVar7,local_res8);
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
        }
      }
    }
  }
  return;
LAB_18012525e:
  lVar9 = *(longlong *)(lVar9 + 0x58);
  if (lVar9 == 0) goto LAB_180125241;
  goto LAB_1801251b0;
}


// ==== DialogPanel.<DoText>d__61$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== DialogPanel.<DoText>d__61$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== DialogPanel.<YeildStartDialog>d__54$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== DialogPanel.<YeildStartDialog>d__54$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== DialogPanel.<YeildStartDialog>d__54$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== DialogPanel.<YeildStartDialog>d__54$$MoveNext -> FUN_18011e230 @ 18011e230

longlong * FUN_18011e230(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  FUN_180113110();
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar4 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar4 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar5 = (longlong *)FUN_1801418a0(uVar2);
    *plVar5 = param_1;
    plVar1 = plVar5 + 2;
    plVar5[1] = 0;
    uVar3 = *(uint *)(param_1 + 0xf4);
    if (uVar3 < 0x80) {
      plVar6 = (longlong *)((longlong)plVar5 + (ulonglong)uVar3);
      uVar7 = (ulonglong)((longlong)plVar6 + (7 - (longlong)plVar1)) >> 3;
      if (plVar6 < plVar1) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        FUN_180240da0(plVar1,0,uVar7 << 3);
      }
    }
    else {
      FUN_180240da0(plVar1,0,(ulonglong)uVar3 - 0x10);
    }
  }
  else {
    if (*(longlong *)(param_1 + 8) != 0) {
      plVar5 = (longlong *)FUN_18011db60(uVar2,param_1);
      goto LAB_18011e309;
    }
    plVar5 = (longlong *)FUN_1801418a0(uVar2,1);
    *plVar5 = param_1;
  }
  LOCK();
  DAT_1826c0448 = DAT_1826c0448 + 1;
  UNLOCK();
LAB_18011e309:
  if ((*(byte *)(param_1 + 0x12f) & 1) != 0) {
    FUN_18013fab0(plVar5,FUN_180158c30);
  }
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar5,param_1);
  }
  FUN_180125050(param_1);
  return plVar5;
}


