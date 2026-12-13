// ==== SurfTheInternet.<NewApp>d__71$$MoveNext -> FUN_1807f4080 @ 1807f4080

void FUN_1807f4080(int *param_1,longlong param_2)

{
  SurfTheInternet_o *__this;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NewAppPanel_o *pNVar2;
  undefined8 *puVar3;
  char cVar4;
  code *pcVar5;
  UnityEngine_Transform_o *trans;
  longlong lVar6;
  undefined8 uVar7;
  longlong local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c480b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4feec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c480b = '\x01';
  }
  __this = *(SurfTheInternet_o **)(param_1 + 10);
  if (*param_1 == 0) {
    lVar6 = *(longlong *)(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
  }
  else {
    if (__this == (SurfTheInternet_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).ESC = true;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar1->fields).m_AudioManager;
    if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pNVar2 = (__this->fields).newsAppPanel;
    if (pNVar2 == (NewAppPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pNVar2);
    SurfTheInternet__ShowPanel(__this,trans,(MethodInfo *)0x0);
    pNVar2 = (__this->fields).newsAppPanel;
    if (pNVar2 == (NewAppPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NewAppPanel__Hide(pNVar2,(MethodInfo *)0x0);
    lVar6 = FUN_18011e230(System_Action_TypeInfo);
    puVar3 = Method_SurfTheInternet_<NewApp>b__71_0__;
    *(undefined8 *)(lVar6 + 0x10) = *Method_SurfTheInternet_<NewApp>b__71_0__;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(SurfTheInternet_o **)(lVar6 + 0x20) = __this;
    if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar6 = System_Threading_Tasks_Task__Run(lVar6,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = lVar6;
    cVar4 = System_Threading_Tasks_Task__get_IsCompleted(lVar6,0);
    if (cVar4 == '\0') {
      *param_1 = 0;
      *(longlong *)(param_1 + 0xc) = lVar6;
      FUN_180c18eb0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_SurfTheInternet_<NewApp>d__71>__
                   );
      return;
    }
  }
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(lVar6,0);
  if (__this == (SurfTheInternet_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).ESC = false;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SurfTheInternet.<ShowNewTipPanel>d__57$$MoveNext -> FUN_1807f4300 @ 1807f4300

/* WARNING: Type propagation algorithm not settling */

void FUN_1807f4300(int *param_1,OnLineEventInfo_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  OnLineShopSystem_o *pOVar5;
  OnLineShopModel_o *pOVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char cVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  OnlingShopEventConfig_o *pOVar13;
  TimeAsyncUtil_o *__this;
  code *pcVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  OnLineEventInfo_o *pOVar18;
  OnLineEventInfo_o *local_res10 [2];
  longlong local_res20;
  ulonglong uStack_b0;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  OnLineEventInfo_o *pOStack_60;
  undefined8 local_58;
  
  local_res10[0] = param_2;
  if (DAT_1826c4845 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50424 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4845 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  local_res20 = lVar2;
  if (*param_1 == 0) {
    pOVar18 = *(OnLineEventInfo_o **)(param_1 + 0xc);
    if (pOVar18 == (OnLineEventInfo_o *)0x0) {
      pOVar18 = (OnLineEventInfo_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pOVar18->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((ET_ETTask_bool__c *)pOVar18->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pOVar18);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    local_res10[0] = (OnLineEventInfo_o *)0x0;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar5 = (pFVar4->fields).GetOnLineShopSystem;
    if (pOVar5 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar6 = (pOVar5->fields)._model;
    if (pOVar6 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = (pOVar6->fields).OnLineEventDic;
    if (local_78 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_b0 = (ulonglong)(uint)(local_78->fields).version;
    uStack_70 = uStack_b0;
    local_68 = 0;
    pOStack_60 = (OnLineEventInfo_o *)0x0;
    local_58 = 2;
    do {
      pOVar18 = pOStack_60;
      local_res10[0] = pOStack_60;
      cVar9 = FUN_180c828a0(&local_78,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_OnLineEventInfo>_MoveNext__
                           );
    } while (cVar9 != '\0');
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar7 = *(longlong **)(lVar2 + 0x168);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____2711320 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____2711320,(((pSVar11->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar11->m_Items[0] = STR____2711320;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar12);
    plVar7 = *(longlong **)(lVar2 + 0x170);
    local_res10[0] = (OnLineEventInfo_o *)LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    if (pOVar18 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar13 = OnLineEventInfo__get_config(pOVar18,(MethodInfo *)0x0);
    if (pOVar13 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (pOVar13->fields).itmeTitle;
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar12,(((pSVar11->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
    if (local_res10[0] == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = LanguageTools__GetLanguage
                        ((LanguageTools_o *)local_res10[0],pSVar11,(MethodInfo *)0x0);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar12);
    plVar7 = *(longlong **)(lVar2 + 0x178);
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pOVar13 = OnLineEventInfo__get_config(pOVar18,(MethodInfo *)0x0);
    if (pOVar13 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (pOVar13->fields).itemName;
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar12,(((pSVar11->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar12);
    lVar15 = *(longlong *)(lVar2 + 0x160);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(lVar15);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(lVar15,1);
    if (*(longlong *)(lVar2 + 0x160) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (*(longlong *)(lVar2 + 0x160),
                        Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Inequality(lVar15,0);
    if (cVar9 != '\0') {
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cdea0 = pcVar14;
      }
      (*DAT_1826cdea0)(lVar15,1);
      UnityEngine_Animator__Play(lVar15,STR__270fd88,0,0,0);
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar18 = (OnLineEventInfo_o *)
              TimeAsyncUtil__WaitAsyncFrame(__this,10,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pOVar18 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10[0] = pOVar18;
    if (*(uint8_t *)((longlong)&(pOVar18->fields).now.fields.dateData + 1) == 0) {
      *param_1 = 0;
      *(OnLineEventInfo_o **)(param_1 + 0xc) = pOVar18;
      FUN_180c16e80(param_1 + 2,local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SurfTheInternet_<ShowNewTipPanel>d__57>__
                   );
      return;
    }
  }
  if (pOVar18 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pOVar18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = *(longlong *)(lVar2 + 0x160);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar14 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cac48 = pcVar14;
  }
  lVar15 = (*DAT_1826cac48)(lVar15,0);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar15,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar15 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar15 + 0xf8),0);
  lVar15 = *(longlong *)(lVar15 + 0xf8);
  lVar16 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar8 = Method_SurfTheInternet_<ShowNewTipPanel>b__57_0__;
  *(undefined8 *)(lVar16 + 0x10) = *Method_SurfTheInternet_<ShowNewTipPanel>b__57_0__;
  *(undefined8 **)(lVar16 + 0x28) = puVar8;
  *(longlong *)(lVar16 + 0x20) = lVar2;
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar15,lVar16,0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


