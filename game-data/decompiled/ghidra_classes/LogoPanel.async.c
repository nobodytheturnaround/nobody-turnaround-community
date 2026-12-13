// ==== LogoPanel.<ShowPanel>d__8$$MoveNext -> FUN_1808f9670 @ 1808f9670

void FUN_1808f9670(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  void *pvVar2;
  FrameWork_BasePanel_c *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  char cVar6;
  code *pcVar7;
  CCancellationToken_o *pCVar8;
  TimeAsyncUtil_o *pTVar9;
  TransitionPanel_o *pTVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  System_Object_array *objs;
  undefined8 uVar14;
  ET_ETTask_bool__o *pEVar15;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4d34 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5051c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d34 = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar15 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
      pEVar15 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
LAB_1808f9863:
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar6 = FUN_1800028d0(pEVar15);
    if (cVar6 == '\0') goto LAB_1808f9aef;
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar2 = __this[1].monitor;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pvVar2,0);
    pFVar3 = __this[1].klass;
    if (pFVar3 == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pFVar3);
    pCVar8 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(pCVar8,(MethodInfo *)0x0);
    *(CCancellationToken_o **)&__this[1].fields.isShowing = pCVar8;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar9 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar9 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar15 = TimeAsyncUtil__WaitAsync
                        (pTVar9,DAT_182366450,*(CCancellationToken_o **)&__this[1].fields.isShowing,
                         (MethodInfo *)0x0);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar15;
      FUN_1812458a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LogoPanel_<ShowPanel>d__8>__
                   );
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_BasePanel__ShowPanel
                (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
      if (__this[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(__this[1].monitor,1,0);
      lVar12._0_1_ = __this[1].fields.isShowing;
      lVar12._1_3_ = *(undefined3 *)&__this[1].fields.field_0x9;
      lVar12._4_4_ = __this[1].fields.panelType;
      if (lVar12 == 0) {
        pCVar8 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
        CCancellationToken___ctor(pCVar8,(MethodInfo *)0x0);
        *(CCancellationToken_o **)&__this[1].fields.isShowing = pCVar8;
      }
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar9 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar9 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar15 = TimeAsyncUtil__WaitAsync
                          (pTVar9,DAT_18236609c,
                           *(CCancellationToken_o **)&__this[1].fields.isShowing,(MethodInfo *)0x0);
      if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar15;
      if ((pEVar15->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar15;
        FUN_1812458a0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LogoPanel_<ShowPanel>d__8>__
                     );
        return;
      }
      goto LAB_1808f9863;
    }
    pEVar15 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
      pEVar15 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar15 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar6 = FUN_1800028d0(pEVar15);
  if (cVar6 != '\0') {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar4->fields).isSteamInit == false) {
      pFVar5 = (pFVar4->fields).m_UIManager;
      if (pFVar5 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_Unable_to_initalize_SteamAPI_26fd3d8 != 0) &&
         (lVar12 = FUN_18011e180(STR_Unable_to_initalize_SteamAPI_26fd3d8,
                                 *(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)plVar11[3] == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar11[4] = STR_Unable_to_initalize_SteamAPI_26fd3d8;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
      lVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar12 != 0) &&
         (lVar13 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(uint *)(plVar11 + 3) < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar11[5] = lVar12;
      if (pTVar10 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pTVar10->klass->vtable)._10_ShowPanel.methodPtr)
                (pTVar10,plVar11,(pTVar10->klass->vtable)._10_ShowPanel.method);
    }
    else {
      pFVar5 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar5 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar5,0xb,false,objs,(MethodInfo *)0x0);
    }
  }
LAB_1808f9aef:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


