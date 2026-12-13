// ==== LogoPanel.<ShowPanel>d__8$$MoveNext @ 18001dd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogoPanel_<ShowPanel>d__8__MoveNext(LogoPanel__ShowPanel_d__8_o *__this,MethodInfo *method)

{
  FUN_1808f9670(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LogoPanel$$OnWillShowPanel @ 1806163e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogoPanel__OnWillShowPanel(LogoPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).logoObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).logoremaiObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018061645d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LogoPanel$$HidePanel @ 1808f9150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogoPanel__HidePanel(LogoPanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c4d74 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30b78 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d74 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_01 = (pFVar1->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_01,0x10,(MethodInfo *)0x0);
  return;
}


// ==== LogoPanel$$Update @ 1808f9210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogoPanel__Update(LogoPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  FrameWork_TimerManager_o *__this_01;
  FrameWork_UIManager_o *pFVar2;
  char cVar3;
  code *pcVar4;
  System_Object_array *objs;
  TransitionPanel_o *pTVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4d50 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30b8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d50 = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d4a70 = pcVar4;
  }
  cVar3 = (*DAT_1826d4a70)(0);
  if (cVar3 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f94d8;
    if ((pFVar1->fields).isSteamInit != false) {
      __this_00 = (pFVar1->fields).m_CoroutineManager;
      if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_1808f94d8;
      FrameWork_CoroutineManager__StopCoroutine
                (__this_00,(__this->fields).coroutineid,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_01 = (pFVar1->fields).m_TimerManager, __this_01 == (FrameWork_TimerManager_o *)0x0)
         ) goto LAB_1808f94d8;
      FrameWork_TimerManager__RemoveTimer(__this_01,STR_DelayMenum_26fca08,false,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808f94d8;
      pFVar2 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar2 == (FrameWork_UIManager_o *)0x0) goto LAB_1808f94d8;
      FrameWork_UIManager__ShowPanel(pFVar2,0xb,false,objs,(MethodInfo *)0x0);
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
LAB_1808f94d8:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields).isSteamInit == false) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4a70 = pcVar4;
    }
    cVar3 = (*DAT_1826d4a70)(0);
    if (cVar3 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
        pTVar5 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar2,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if (plVar6 != (longlong *)0x0) {
          if ((STR_Unable_to_initalize_SteamAPI_26fd3d8 != 0) &&
             (lVar7 = FUN_18011e180(STR_Unable_to_initalize_SteamAPI_26fd3d8,
                                    *(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)plVar6[3] == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          plVar6[4] = STR_Unable_to_initalize_SteamAPI_26fd3d8;
          local_res18[0] = 2;
          lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar7 != 0) &&
             (lVar8 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if (*(uint *)(plVar6 + 3) < 2) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          plVar6[5] = lVar7;
          if (pTVar5 != (TransitionPanel_o *)0x0) {
            (*(pTVar5->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar5,plVar6,(pTVar5->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
      goto LAB_1808f94d8;
    }
  }
  return;
}


// ==== LogoPanel$$ShowPanel @ 1808f9540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LogoPanel__ShowPanel(LogoPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  LogoPanel_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c4d2d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30b84 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d2d = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808f960a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808f960a:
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
  FUN_180c230e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LogoPanel_<ShowPanel>d__8>__
               );
  return;
}


