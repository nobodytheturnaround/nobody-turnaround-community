// ==== FrameWork.GameManager.<>c__DisplayClass54_0.<<DelayLoadGame>b__0>d$$MoveNext -> FUN_181cfb500 @ 181cfb500

void FUN_181cfb500(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_UIManager_o *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *__this_00;
  PlayerConf_o *__this_01;
  char cVar6;
  int32_t days;
  System_Object_array *pSVar7;
  TimeAsyncUtil_o *pTVar8;
  ET_ETTask_bool__o *pEVar9;
  longlong lVar10;
  code *pcVar11;
  PhoneConf_o *pPVar12;
  longlong lVar13;
  undefined8 uVar14;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826d573a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50738 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d573a = '\x01';
  }
  iVar2 = *param_1;
  lVar13 = *(longlong *)(param_1 + 10);
  if (iVar2 == 0) {
    pEVar9 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
      pEVar9 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_181cfb79c:
    FUN_1800028d0(pEVar9);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this,STR_UI_BusStart_27031d0,(MethodInfo *)0x0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar13 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (*(longlong *)(lVar13 + 0x10),
                        Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdea0 = pcVar11;
    }
    (*DAT_1826cdea0)(lVar10,1);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar8 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar8 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = TimeAsyncUtil__WaitAsync
                       (pTVar8,DAT_18236609c,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar9;
      FUN_181241680(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameManager_<>c__DisplayClass54_0_<<DelayLoadGame>b__0>d>__
                   );
      return;
    }
LAB_181cfb898:
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar9);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar4->fields).m_UIManager;
    pSVar7 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar3,7,false,pSVar7,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).GetPlayerDataSystem;
    __this_01 = (pFVar5->fields).PlayerConf;
    if (__this_01 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    days = PlayerConf__get_Days(__this_01,(MethodInfo *)0x0);
    if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar12 = PlayerDataSystem__CheckCallPhoneConf(__this_00,days,0,false,(MethodInfo *)0x0);
    if (pPVar12 != (PhoneConf_o *)0x0) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar4->fields).m_UIManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar7 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar13 = FUN_18011e180(pPVar12,(((pSVar7->obj).klass)->_1).element_class);
      if (lVar13 == 0) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[0] = (Il2CppObject *)pPVar12;
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar3,0x5e,false,pSVar7,(MethodInfo *)0x0);
      goto LAB_181cfbaf5;
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar8 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar8 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = TimeAsyncUtil__WaitAsync
                       (pTVar8,DAT_1823665c4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar9;
      FUN_181241680(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameManager_<>c__DisplayClass54_0_<<DelayLoadGame>b__0>d>__
                   );
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      pEVar9 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
        pEVar9 = (ET_ETTask_bool__o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar9);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_181cfb898;
    }
    if (iVar2 != 2) {
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = *(FrameWork_UIManager_o **)(*(longlong *)(lVar13 + 0x18) + 0x90);
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__PopPanel(pFVar3,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar4->fields).m_UIManager;
      pSVar7 = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar3,0x18,false,pSVar7,(MethodInfo *)0x0);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar8 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar8 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar9 = TimeAsyncUtil__WaitAsync
                         (pTVar8,DAT_182365f7c,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar9;
      if ((pEVar9->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar9;
        FUN_181241680(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameManager_<>c__DisplayClass54_0_<<DelayLoadGame>b__0>d>__
                     );
        return;
      }
      goto LAB_181cfb79c;
    }
    pEVar9 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
      pEVar9 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar9);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar14 = *(undefined8 *)(lVar13 + 0x10);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(uVar14,0,0);
  if (cVar6 == '\0') {
    if (*(longlong *)(lVar13 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                       (*(longlong *)(lVar13 + 0x10),
                        Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Behaviour__set_enabled(lVar13,0,0);
  }
LAB_181cfbaf5:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.GameManager.<DelayLoadGame>d__54$$MoveNext -> FUN_181cfbc50 @ 181cfbc50

/* WARNING: Type propagation algorithm not settling */

void FUN_181cfbc50(undefined4 *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_SceneManager_o *pFVar4;
  FrameWork_AudioManager_o *pFVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_UIManager_o *pFVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerDataSystem_o *pPVar10;
  FrameWork_TaskManager_o *pFVar11;
  PlayerConf_o *pPVar12;
  FrameWork_knapsackManager_o *__this;
  FrameWork_PoolManager_o *__this_00;
  FrameWork_CameraManager_o *__this_01;
  TrafficFlowSystem_o *__this_02;
  System_Boolean_array *pSVar13;
  undefined8 *puVar14;
  int32_t iVar15;
  ET_ETAsyncTaskMethodBuilder_Fields EVar16;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  longlong lVar19;
  Il2CppClass *pIVar20;
  char *pcVar21;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar22;
  undefined8 uVar23;
  ET_ETAsyncTaskMethodBuilder_o __this_04;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  ulonglong local_58;
  ET_ETAsyncTaskMethodBuilder_o local_50;
  FrameWork_SceneManager_o *local_48;
  undefined8 local_40;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826d5739 == '\0') {
    local_58 = 0;
    local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_48 = (FrameWork_SceneManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5739 = '\x01';
  }
  pFVar3 = *(FrameWork_GameManager_o **)(param_1 + 0xc);
  switch(*param_1) {
  case 0:
    __this_04.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xe))->tcs;
    if (__this_04.fields.tcs == (ET_ETTask_o *)0x0) {
      __this_04.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this_04.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)__this_04.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_04.fields.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfcf44;
  case 2:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
LAB_181cfc0bd:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(EVar16.tcs,(MethodInfo *)0x0);
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar3->fields).m_AudioManager;
    if (pFVar5 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__SetEnvirAudio(pFVar5,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar6->fields).m_AudioManager;
    if (pFVar5 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(pFVar5,false,(MethodInfo *)0x0);
    pFVar4 = (pFVar3->fields).m_SceneManager;
    if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EVar16.tcs = FrameWork_SceneManager__LoadSceneConfData(pFVar4,(MethodInfo *)0x0);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10.tcs = EVar16.tcs;
    if (((EVar16.tcs)->fields).state == 0) {
      *param_1 = 3;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_181241860(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
    goto LAB_181cfc152;
  case 3:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
LAB_181cfc152:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(EVar16.tcs,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10.tcs._0_4_ = DAT_182365e44;
    pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x7d2,pSVar17,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar6->fields).m_UIManager;
    pSVar17 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EVar16.tcs = FrameWork_UIManager__LoadPanel
                           (pFVar8,7,false,(System_Action_PanelName__object____o *)0x0,false,pSVar17
                            ,(MethodInfo *)0x0);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10.tcs = EVar16.tcs;
    if (((EVar16.tcs)->fields).state == 0) {
      *param_1 = 4;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_181241860(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
LAB_181cfc279:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(EVar16.tcs,(MethodInfo *)0x0);
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar3->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar9->fields).GetPlayerDataSystem;
    if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__InitData(pPVar10,(MethodInfo *)0x0);
    pFVar11 = (pFVar3->fields).m_TaskManager;
    if (pFVar11 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__InitTaskInfo(pFVar11,(MethodInfo *)0x0);
    pFVar9 = (pFVar3->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EVar16.tcs = FrameWork_PlayerManager__LoadPlayer(pFVar9,(MethodInfo *)0x0);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10.tcs = EVar16.tcs;
    if (((EVar16.tcs)->fields).state == 0) {
      *param_1 = 5;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_181241860(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
LAB_181cfc304:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(EVar16.tcs,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10.tcs._0_4_ = DAT_182365e74;
    pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x7d2,pSVar17,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar6->fields).testVersion == 1) {
      pFVar9 = (pFVar6->fields).m_PlayerManager;
      if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar9->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar15 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
      if (iVar15 == 1) {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar6->fields).StroyID == 1) {
          pFVar11 = (pFVar6->fields).m_TaskManager;
          if (pFVar11 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_TaskManager__AddTaskToList(pFVar11,STR_100_2704010,(MethodInfo *)0x0);
        }
      }
    }
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_KnapsackManager;
    if (__this == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_knapsackManager__InitKanpsackData(__this,(MethodInfo *)0x0);
    __this_00 = (pFVar3->fields).m_PoolManager;
    if (__this_00 == (FrameWork_PoolManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EVar16.tcs = FrameWork_PoolManager__InitPoolManager(__this_00,(MethodInfo *)0x0);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10.tcs = EVar16.tcs;
    if (((EVar16.tcs)->fields).state == 0) {
      *param_1 = 6;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_181241860(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
LAB_181cfc493:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(EVar16.tcs,(MethodInfo *)0x0);
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_SceneManager;
    if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EVar16.tcs = FrameWork_SceneManager__LoadStallNode(pFVar4,(MethodInfo *)0x0);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10.tcs = EVar16.tcs;
    if (((EVar16.tcs)->fields).state == 0) {
      *param_1 = 7;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_181241860(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
LAB_181cfc4dd:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult(EVar16.tcs,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10.tcs._0_4_ = DAT_182365eb0;
    pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x7d2,pSVar17,(MethodInfo *)0x0);
    lVar19 = UnityEngine_Camera__get_main(0);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar19,Method_UnityEngine_Component_GetComponent<AudioListener>__);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Behaviour__set_enabled(lVar19,0);
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar3->fields).m_CameraManager;
    if (__this_01 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_CameraManager__OnInitCamera
              (__this_01,*(longlong *)(param_1 + 10) != 0,(MethodInfo *)0x0);
    lVar19 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar19 + 0x10) = 0x3e99999a;
    EVar16.tcs = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar19,0);
    local_res10.tcs = EVar16.tcs;
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((EVar16.tcs)->fields).fromPool == false) {
      *param_1 = 8;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_1810ca190(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
LAB_181cfc628:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(EVar16.tcs,0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10.tcs._0_4_ = DAT_182365f50;
    pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x7d2,pSVar17,(MethodInfo *)0x0);
    lVar19 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar19 + 0x10) = 0x3f800000;
    EVar16.tcs = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar19,0);
    local_res10.tcs = EVar16.tcs;
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((EVar16.tcs)->fields).fromPool == false) {
      *param_1 = 9;
      *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
      FUN_1810ca190(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
LAB_181cfc715:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(EVar16.tcs,0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xfab,pSVar17,(MethodInfo *)0x0);
    __this_02 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
    if (__this_02 == (TrafficFlowSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    TrafficFlowSystem__NoticeStartTrafficFlow(__this_02,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar6->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar12 = (pFVar9->fields).PlayerConf;
    if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = (pPVar12->fields).isOneDaySave;
    iVar2 = (pFVar6->fields).StroyID;
    if (pSVar13 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar13->max_length <= iVar2 - 1U) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if (pSVar13->m_Items[(longlong)iVar2 + -1] == false) {
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((pFVar3->fields).testVersion == 2) || (iVar2 != 1)) goto LAB_181cfc875;
      pFVar8 = (pFVar3->fields).m_UIManager;
      if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__PopPanel(pFVar8,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pFVar3->fields).m_UIManager;
      pSVar17 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar8,0xe,false,pSVar17,(MethodInfo *)0x0);
    }
    else {
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_181cfc875:
      pFVar9 = (pFVar3->fields).m_PlayerManager;
      if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar9->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar15 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
      if (iVar15 == 1) {
        pIVar20 = (Il2CppClass *)FUN_18011e230(FrameWork_GameManager_<>c__DisplayClass54_0_TypeInfo)
        ;
        if (pIVar20 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pIVar20->_1).namespaze = (char *)pFVar3;
        pcVar21 = (char *)UnityEngine_GameObject__Find(STR_BUS_ANI_26ef180,0);
        (pIVar20->_1).name = pcVar21;
        if (pcVar21 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pcVar21,Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Behaviour__set_enabled(lVar19,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar2 = (pFVar3->fields).StroyID;
        if ((iVar2 == 4) || (iVar2 == 5)) {
          pFVar8 = (pFVar3->fields).m_UIManager;
          pSVar17 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_UIManager__ShowPanel(pFVar8,0xdb,false,pSVar17,(MethodInfo *)0x0);
        }
        else {
          pFVar5 = (pFVar3->fields).m_AudioManager;
          if (pFVar5 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_AudioManager__PlaySound(pFVar5,STR_UI_BusStop_2702be8,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar5 = (pFVar3->fields).m_AudioManager;
          if (pFVar5 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_AudioManager__set_EnvirSwitch(pFVar5,true,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar8 = (pFVar3->fields).m_UIManager;
          pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          local_res10.tcs._0_4_ = 1;
          pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
          if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pIVar18 != (Il2CppObject *)0x0) &&
             (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class),
             lVar19 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar17->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar17->m_Items[0] = pIVar18;
          pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar14 = Method_FrameWork_GameManager_<>c__DisplayClass54_0_<DelayLoadGame>b__0__;
          pIVar18[1].klass =
               (Il2CppClass *)
               *Method_FrameWork_GameManager_<>c__DisplayClass54_0_<DelayLoadGame>b__0__;
          pIVar18[2].monitor = puVar14;
          pIVar18[2].klass = pIVar20;
          lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class);
          if (lVar19 == 0) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((uint)pSVar17->max_length < 2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar17->m_Items[1] = pIVar18;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR___0___2734240 != (Il2CppObject *)0x0) &&
             (lVar19 = FUN_18011e180(STR___0___2734240,(((pars->obj).klass)->_1).element_class),
             lVar19 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pars->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pars->m_Items[0] = STR___0___2734240;
          local_res10.tcs._0_4_ = 1;
          pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
          if ((pIVar18 != (Il2CppObject *)0x0) &&
             (lVar19 = FUN_18011e180(pIVar18,(((pars->obj).klass)->_1).element_class), lVar19 == 0))
          {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((uint)pars->max_length < 2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pars->m_Items[1] = pIVar18;
          if (__this_03 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar22 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0);
          if ((pSVar22 != (System_String_o *)0x0) &&
             (lVar19 = FUN_18011e180(pSVar22,(((pSVar17->obj).klass)->_1).element_class),
             lVar19 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((uint)pSVar17->max_length < 3) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar17->m_Items[2] = (Il2CppObject *)pSVar22;
          if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_UIManager__ShowTopUI(pFVar8,0x11,false,pSVar17,(MethodInfo *)0x0);
        }
      }
      else {
        pFVar8 = (pFVar3->fields).m_UIManager;
        if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__PopPanel(pFVar8,(MethodInfo *)0x0);
        FrameWork_GameManager__LoadDayAction(pFVar3,(MethodInfo *)0x0);
      }
    }
    goto LAB_181cfcfca;
  case 4:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfc279;
  case 5:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfc304;
  case 6:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfc493;
  case 7:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfc4dd;
  case 8:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfc628;
  case 9:
    EVar16.tcs = *(ET_ETTask_o **)(param_1 + 0xe);
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
      EVar16.tcs = (ET_ETTask_o *)0x0;
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((((EVar16.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((EVar16.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar16.tcs);
      }
      *(undefined8 *)(param_1 + 0xe) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_181cfc715;
  default:
    if (*(longlong *)(param_1 + 10) == 0) {
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_SceneManager;
      if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      EVar16.tcs = FrameWork_SceneManager__LoadScenePrefab
                             (pFVar4,STR_CityArt_27278b8,(MethodInfo *)0x0);
      if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10.tcs = EVar16.tcs;
      if (((EVar16.tcs)->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
        FUN_181241860(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                     );
        return;
      }
      goto LAB_181cfc0bd;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10.tcs._0_4_ = DAT_182365e44;
    pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
    if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x7d2,pSVar17,(MethodInfo *)0x0);
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_SceneManager;
    if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c330c == '\0') {
      local_58 = 0;
      local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_48 = (FrameWork_SceneManager_o *)0x0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40bd0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40bd4 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c330c = '\x01';
    }
    local_58 = local_58 & 0xffffffff;
    local_40 = 0;
    local_48 = pFVar4;
    local_50 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_58 = CONCAT44(local_58._4_4_,0xffffffff);
    FUN_180450b90(&local_58);
    if (local_50.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_50.fields.tcs;
    __this_04.fields.tcs = local_50.fields.tcs;
    if (*(uint8_t *)((longlong)local_50.fields.tcs + 0x11) == 0) {
      *param_1 = 0;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xe))->tcs =
           (ET_ETTask_o *)local_50.fields.tcs;
      FUN_181241860(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<DelayLoadGame>d__54>__
                   );
      return;
    }
  }
  if (__this_04.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this_04.fields.tcs,(MethodInfo *)0x0);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar6->fields).m_MessageManager;
  pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10.tcs._0_4_ = DAT_182365f50;
  pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
  if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar18 != (Il2CppObject *)0x0) &&
     (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((int)pSVar17->max_length == 0) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pSVar17->m_Items[0] = pIVar18;
  if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x7d2,pSVar17,(MethodInfo *)0x0);
  lVar19 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar19 + 0x10) = 0x3f800000;
  EVar16.tcs = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar19);
  local_res10.tcs = EVar16.tcs;
  if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((EVar16.tcs)->fields).fromPool == false) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 0xe) = EVar16.tcs;
    FUN_1810ca190(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameManager_<DelayLoadGame>d__54>__
                 );
  }
  else {
LAB_181cfcf44:
    if (EVar16.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(EVar16.tcs);
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar3->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar9->fields).GetPlayerDataSystem;
    if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__InitData(pPVar10,(MethodInfo *)0x0);
    pFVar11 = (pFVar3->fields).m_TaskManager;
    if (pFVar11 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__InitTaskInfo(pFVar11,(MethodInfo *)0x0);
    pFVar8 = (pFVar3->fields).m_UIManager;
    if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__PopPanel(pFVar8,(MethodInfo *)0x0);
    if (*(FrameWork_TimerCallback_o **)(param_1 + 10) == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TimerCallback__Invoke(*(FrameWork_TimerCallback_o **)(param_1 + 10),(MethodInfo *)0x0)
    ;
LAB_181cfcfca:
    *param_1 = 0xfffffffe;
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_180c999f0();
    }
  }
  return;
}


// ==== FrameWork.GameManager.<LoadRes>d__52$$MoveNext -> FUN_181cfd7a0 @ 181cfd7a0

/* WARNING: Type propagation algorithm not settling */

void FUN_181cfd7a0(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_GameTimeManager_o *pFVar7;
  FrameWork_SaveManager_o *__this;
  FrameWork_AudioManager_o *pFVar8;
  TimeAsyncUtil_o *__this_00;
  ET_ETAsyncTaskMethodBuilder_Fields EVar9;
  PlayerConf_o *__this_01;
  longlong lVar10;
  longlong lVar11;
  code *pcVar12;
  undefined8 uVar13;
  ET_ETAsyncTaskMethodBuilder_o EVar14;
  longlong *plVar15;
  float fVar16;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  ulonglong local_58;
  ET_ETAsyncTaskMethodBuilder_o local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826d571d == '\0') {
    local_58 = 0;
    local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d571d = '\x01';
  }
  iVar2 = *param_1;
  lVar3 = *(longlong *)(param_1 + 4);
  if (iVar2 == 0) {
    plVar15 = *(longlong **)(param_1 + 6);
    if (plVar15 == (longlong *)0x0) {
      plVar15 = (longlong *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar15 + 0x128) < bVar1) ||
         (*(ET_ETTask_bool__c **)(*(longlong *)(*plVar15 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar15);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = -1;
    if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_181cfda27:
    FUN_1800028d0();
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(lVar3 + 0x98);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c0877 == '\0') {
      local_58 = 0;
      local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fc0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fc4 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c0877 = '\x01';
    }
    local_58 = local_58 & 0xffffffff;
    local_40 = 0;
    local_48 = lVar4;
    local_50 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_58 = CONCAT44(local_58._4_4_,0xffffffff);
    FUN_181cf5740(&local_58);
    if (local_50.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_50.fields.tcs;
    EVar14.fields.tcs = local_50.fields.tcs;
    if (*(uint8_t *)((longlong)local_50.fields.tcs + 0x11) == 0) {
      *param_1 = 1;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs =
           (ET_ETTask_o *)local_50.fields.tcs;
      FUN_18042ffd0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<LoadRes>d__52>__
                   );
      return;
    }
LAB_181cfdadc:
    if (EVar14.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult((ET_ETTask_o *)EVar14.fields.tcs,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d575f == '\0') {
      local_58 = 0;
      local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393c0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393c4 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d575f = '\x01';
    }
    __this_01 = (pFVar6->fields).PlayerConf;
    if (__this_01 == (PlayerConf_o *)0x0) {
      __this_01 = (PlayerConf_o *)FUN_18011e230(PlayerConf_TypeInfo);
      PlayerConf___ctor(__this_01,(MethodInfo *)0x0);
      (pFVar6->fields).PlayerConf = __this_01;
    }
    pFVar7 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar7->fields).PlayerConf = __this_01;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).m_SaveManager;
    if (__this == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SaveManager__ReadGameBase(__this,(MethodInfo *)0x0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(lVar3 + 200);
    lVar10 = FUN_18010dcc0(string___TypeInfo);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_UI_Back_26daeb0 != 0) && (lVar11 = FUN_18011e180(STR_UI_Back_26daeb0), lVar11 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(int *)(lVar10 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(longlong *)(lVar10 + 0x20) = STR_UI_Back_26daeb0;
    if ((STR_UI_Click_27109f0 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(lVar10 + 0x18) < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(longlong *)(lVar10 + 0x28) = STR_UI_Click_27109f0;
    if ((STR_UI_DialogPanelOpen_26dbe28 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(lVar10 + 0x18) < 3) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(longlong *)(lVar10 + 0x30) = STR_UI_DialogPanelOpen_26dbe28;
    if ((STR_UI_Photo_26dbee8 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(lVar10 + 0x18) < 4) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(longlong *)(lVar10 + 0x38) = STR_UI_Photo_26dbee8;
    if ((STR_UI_PhoneOpen_2710d10 != 0) && (lVar11 = FUN_18011e180(), lVar11 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(uint *)(lVar10 + 0x18) < 5) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(longlong *)(lVar10 + 0x40) = STR_UI_PhoneOpen_2710d10;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c0851 == '\0') {
      local_58 = 0;
      local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa958 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa95c + DAT_1826bf490),&local_58);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c0851 = '\x01';
    }
    local_58 = local_58 & 0xffffffff;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = lVar4;
    local_40 = lVar10;
    local_50 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_58 = CONCAT44(local_58._4_4_,0xffffffff);
    FUN_18027d5c0(&local_58);
    if (local_50.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_50.fields.tcs;
    EVar14.fields.tcs = local_50.fields.tcs;
    if (*(uint8_t *)((longlong)local_50.fields.tcs + 0x11) == 0) {
      *param_1 = 2;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs =
           (ET_ETTask_o *)local_50.fields.tcs;
      FUN_18042ffd0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<LoadRes>d__52>__
                   );
      return;
    }
LAB_181cfddc3:
    if (EVar14.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult((ET_ETTask_o *)EVar14.fields.tcs,(MethodInfo *)0x0);
    uVar13 = STR_MusicVolume_26ee6c0;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar5->fields).m_AudioManager;
    if (DAT_1826ceda0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ceda0 = pcVar12;
    }
    fVar16 = (float)(*DAT_1826ceda0)(uVar13,DAT_182365f50);
    if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_musicVolum(pFVar8,fVar16,(MethodInfo *)0x0);
    uVar13 = STR_SoundVolume_26ef878;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar5->fields).m_AudioManager;
    if (DAT_1826ceda0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ceda0 = pcVar12;
    }
    fVar16 = (float)(*DAT_1826ceda0)(uVar13,DAT_182365f50);
    if (pFVar8 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_soundVolum(pFVar8,fVar16,(MethodInfo *)0x0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((*(int *)(lVar3 + 0x20) != 1) && (*(int *)(lVar3 + 0x20) != 2)) goto LAB_181cfdf8d;
    lVar3 = *(longlong *)(lVar3 + 0x90);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c448f == '\0') {
      local_58 = 0;
      local_50.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543d8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543dc + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c448f = '\x01';
    }
    local_58 = local_58 & 0xffffffff;
    local_40 = 0;
    local_48 = lVar3;
    local_50 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_58 = CONCAT44(local_58._4_4_,0xffffffff);
    FUN_180772b10(&local_58);
    if (local_50.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_50.fields.tcs;
    EVar14.fields.tcs = local_50.fields.tcs;
    if (*(uint8_t *)((longlong)local_50.fields.tcs + 0x11) == 0) {
      *param_1 = 3;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs =
           (ET_ETTask_o *)local_50.fields.tcs;
      FUN_18042ffd0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_GameManager_<LoadRes>d__52>__
                   );
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      EVar14.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
      if (EVar14.fields.tcs == (ET_ETTask_o *)0x0) {
        EVar14.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)(*(longlong *)EVar14.fields.tcs + 0x128) < bVar1) ||
           (*(ET_ETTask_c **)
             (*(longlong *)(*(longlong *)EVar14.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
            ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(EVar14.fields.tcs);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_181cfdadc;
    }
    if (iVar2 == 2) {
      EVar14.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
      if (EVar14.fields.tcs == (ET_ETTask_o *)0x0) {
        EVar14.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)(*(longlong *)EVar14.fields.tcs + 0x128) < bVar1) ||
           (*(ET_ETTask_c **)
             (*(longlong *)(*(longlong *)EVar14.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
            ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(EVar14.fields.tcs);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_181cfddc3;
    }
    if (iVar2 != 3) {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      EVar9.tcs = (ET_ETTask_o *)
                  TimeAsyncUtil__WaitAsync
                            (__this_00,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (EVar9.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10.tcs = EVar9.tcs;
      if (((ET_ETTask_bool__Fields *)&(EVar9.tcs)->fields)->state == 0) {
        *param_1 = 0;
        *(ET_ETTask_o **)(param_1 + 6) = EVar9.tcs;
        FUN_18042ffd0(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameManager_<LoadRes>d__52>__
                     );
        return;
      }
      goto LAB_181cfda27;
    }
    EVar14.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 6))->tcs;
    if (EVar14.fields.tcs == (ET_ETTask_o *)0x0) {
      EVar14.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)EVar14.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)EVar14.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(EVar14.fields.tcs);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  if (EVar14.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)EVar14.fields.tcs,(MethodInfo *)0x0);
LAB_181cfdf8d:
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


