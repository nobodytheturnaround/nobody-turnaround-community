// ==== InterludePanel.<ShowPanel>d__14$$MoveNext @ 1800162b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel_<ShowPanel>d__14__MoveNext
               (InterludePanel__ShowPanel_d__14_o *__this,MethodInfo *method)

{
  FUN_180652690(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== InterludePanel.<StartDialiog>d__15$$MoveNext @ 1800162c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel_<StartDialiog>d__15__MoveNext
               (InterludePanel__StartDialiog_d__15_o *__this,MethodInfo *method)

{
  FUN_180652970(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== InterludePanel$$OnWillShowPanel @ 18064f690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__OnWillShowPanel(InterludePanel_o *__this,MethodInfo *method)

{
  (__this->fields).curindex = 0;
  (__this->fields).isClick = false;
  return;
}


// ==== InterludePanel$$isAllowExit @ 18064f6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InterludePanel__isAllowExit(InterludePanel_o *__this,MethodInfo *method)

{
  DialogConf_o *pDVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f05 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x29700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x29704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f05 = '\x01';
  }
  pDVar1 = (__this->fields).dialogConf;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pDVar1,0,0);
  if (cVar2 != '\0') {
    return true;
  }
  pDVar1 = (__this->fields).dialogConf;
  if (pDVar1 == (DialogConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pDVar1->fields).isAllowQuit;
}


// ==== InterludePanel$$OnInit @ 18064f770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__OnInit(InterludePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ecb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ecb = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).label;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,string_TypeInfo->static_fields->Empty,
               (pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).clickBtn;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar2 = (__this->fields).clickBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar3 = (pUVar2->fields).m_OnClick;
        lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_InterludePanel_<OnInit>b__10_0__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_InterludePanel_<OnInit>b__10_0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar4;
        *(InterludePanel_o **)(lVar5 + 0x20) = __this;
        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InterludePanel$$HidePanel @ 18064f880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__HidePanel(InterludePanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  TimeAsyncUtil_o *__this_03;
  
  if (DAT_1826c3f25 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f25 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  if ((__this->fields).isMainLineTriggerChatOver == false) {
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_03 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_03 == (TimeAsyncUtil_o *)0x0) goto LAB_18064f9c4;
    TimeAsyncUtil__Notify<Wait_NightSettment>
              (__this_03,(WaitType_Wait_NightSettment_o)0x0,
               Method_TimeAsyncUtil_Notify<Wait_NightSettment>__);
  }
  if ((__this->fields).isCloseMusic != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_18064f9c4;
    FrameWork_AudioManager__set_CtrlToEnvir(__this_01,true,(MethodInfo *)0x0);
  }
  (__this->fields).isCloseMusic = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_02 = (pFVar1->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_02,0xb3,(MethodInfo *)0x0);
    return;
  }
LAB_18064f9c4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InterludePanel$$ShowPanel @ 18064f9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__ShowPanel
               (InterludePanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  InterludePanel_o *local_20;
  System_Object_array *local_18;
  
  if (DAT_1826c3f45 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296f4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f45 = '\x01';
  }
  local_44 = 0;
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
    if (plVar2 == (longlong *)0x0) goto LAB_18064fa95;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18064fa95:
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
  FUN_180c223c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<InterludePanel_<ShowPanel>d__14>__
               );
  return;
}


// ==== InterludePanel$$StartDialiog @ 18064fb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__StartDialiog(InterludePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_64;
  ulonglong uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  InterludePanel_o *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c3f4d == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296fc + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f4d = '\x01';
  }
  local_64 = 0;
  uStack_5c = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  local_44 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_40 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18064fbd3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18064fbd3:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (uint)((ulonglong)plVar2 >> 0x20);
  local_64 = CONCAT44((undefined4)local_88,(undefined4)local_64);
  uStack_5c = (ulonglong)local_88._4_4_;
  uStack_54 = 0;
  uStack_4c = 0;
  local_44 = 0;
  local_68 = 0xffffffff;
  local_28 = (undefined4)local_88;
  uStack_24 = local_88._4_4_;
  uStack_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  local_88 = plVar2;
  FUN_180c224b0(&local_28,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<InterludePanel_<StartDialiog>d__15>__
               );
  return;
}


// ==== InterludePanel$$ClickFunction @ 18064fc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__ClickFunction(InterludePanel_o *__this,MethodInfo *method)

{
  DialogModel_o *pDVar1;
  System_Collections_Generic_List_DialogEventModel__o *pSVar2;
  System_Collections_Generic_List_DialogEventModel__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c3f4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f4f = '\x01';
  }
  pDVar1 = (__this->fields).curmodel;
  if ((pDVar1 != (DialogModel_o *)0x0) &&
     (pSVar2 = (pDVar1->fields).DialogEventModels,
     pSVar2 != (System_Collections_Generic_List_DialogEventModel__o *)0x0)) {
    if ((pSVar2->fields)._size < 1) {
LAB_18064fd48:
      if ((__this->fields).curindex != -1) {
        InterludePanel__StartDialiog(__this,(MethodInfo *)0x0);
      }
      return;
    }
    pSVar3 = (System_Collections_Generic_List_DialogEventModel__o *)
             FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor(pSVar3,pSVar2);
    (__this->fields).DialogEventModels = pSVar3;
    if (pSVar3 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
      lVar5 = 0x20;
      do {
        if ((pSVar3->fields)._size <= (int)uVar4) goto LAB_18064fd48;
        if (pSVar3 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) break;
        if ((uint)(pSVar3->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        InterludePanel__ParseDialogEvent
                  (__this,*(DialogEventModel_o **)
                           ((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20),
                   (MethodInfo *)0x0);
        uVar4 = uVar4 + 1;
        lVar5 = lVar5 + 8;
        pSVar3 = (__this->fields).DialogEventModels;
      } while (pSVar3 != (System_Collections_Generic_List_DialogEventModel__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InterludePanel$$ProcessEvents @ 18064fd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__ProcessEvents(InterludePanel_o *__this,MethodInfo *method)

{
  DialogModel_o *pDVar1;
  System_Collections_Generic_List_DialogEventModel__o *pSVar2;
  System_Collections_Generic_List_DialogEventModel__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c3f4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f4f = '\x01';
  }
  pDVar1 = (__this->fields).curmodel;
  if ((pDVar1 != (DialogModel_o *)0x0) &&
     (pSVar2 = (pDVar1->fields).DialogEventModels,
     pSVar2 != (System_Collections_Generic_List_DialogEventModel__o *)0x0)) {
    if ((pSVar2->fields)._size < 1) {
      return;
    }
    pSVar3 = (System_Collections_Generic_List_DialogEventModel__o *)
             FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor(pSVar3,pSVar2);
    (__this->fields).DialogEventModels = pSVar3;
    if (pSVar3 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
      lVar5 = 0x20;
      do {
        if ((pSVar3->fields)._size <= (int)uVar4) {
          return;
        }
        if (pSVar3 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) break;
        if ((uint)(pSVar3->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        InterludePanel__ParseDialogEvent
                  (__this,*(DialogEventModel_o **)
                           ((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20),
                   (MethodInfo *)0x0);
        uVar4 = uVar4 + 1;
        lVar5 = lVar5 + 8;
        pSVar3 = (__this->fields).DialogEventModels;
      } while (pSVar3 != (System_Collections_Generic_List_DialogEventModel__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InterludePanel$$ParseDialogEvent @ 18064fea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__ParseDialogEvent
               (InterludePanel_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PlayerDataModel_o *pPVar3;
  BuffSystem_o *pBVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_CameraManager_o *pFVar7;
  UnityEngine_Camera_o *pUVar8;
  FrameWork_SceneManager_o *pFVar9;
  HomeSystem_o *__this_00;
  FrameWork_TaskManager_o *pFVar10;
  System_Collections_Generic_Dictionary_string__int__o *pSVar11;
  PlayerConf_o *pPVar12;
  FrameWork_MessageManager_o *pFVar13;
  FrameWork_AudioManager_o *pFVar14;
  FrameWork_PlayerManager_o *pFVar15;
  PlayerDataSystem_o *pPVar16;
  NPCConf_o *pNVar17;
  FrameWork_GameManager_o *pFVar18;
  FrameWork_DataManager_o *pFVar19;
  SteamTool_o *pSVar20;
  bool bVar21;
  uint8_t changeV;
  char cVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  int32_t iVar26;
  NPCFriendShip_o *pNVar27;
  System_String_o *pSVar28;
  LanguageTools_o *pLVar29;
  System_Object_array *pSVar30;
  longlong lVar31;
  code *pcVar32;
  npcBriefConfig_o *pnVar33;
  undefined8 uVar34;
  PhoneConf_o *pPVar35;
  undefined8 uVar36;
  DialogConf_o *pDVar37;
  GameAchievement_o *pGVar38;
  System_Object_array *pSVar39;
  longlong lVar40;
  undefined8 uVar41;
  Il2CppObject *pIVar42;
  System_Collections_Generic_Dictionary_int__int__o *pSVar43;
  FrameWork_UIManager_o *pFVar44;
  undefined8 *puVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  uint local_res10 [4];
  uint local_res20 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c3f1a == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x296e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f1a = '\x01';
  }
  local_res20[0] = 0;
  local_res10[0] = 0;
  if (model == (DialogEventModel_o *)0x0) goto LAB_180652116;
  uVar2 = (model->fields).DialogEvent;
  switch(uVar2) {
  case 0:
    piVar1 = &(__this->fields).curindex;
    *piVar1 = *piVar1 + 1;
    break;
  case 1:
    goto switchD_18064ff56_caseD_1;
  case 2:
    pDVar37 = (model->fields).conf;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar22 = UnityEngine_Object__op_Equality(pDVar37,0,0);
    if (cVar22 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR________________26eb070,(MethodInfo *)0x0);
    }
    (__this->fields).dialogConf = (model->fields).conf;
    (__this->fields).curindex = 0;
    break;
  case 3:
    pDVar37 = (__this->fields).dialogConf;
    if (pDVar37 == (DialogConf_o *)0x0) goto LAB_180652116;
    uVar2 = (pDVar37->fields).RelationshipsID;
    pSVar28 = (model->fields).Args;
    if ((model->fields).playerattributes == 9) {
      if (uVar2 == 0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR__________id________________________26daaf0,(MethodInfo *)0x0);
        return;
      }
      if (uVar2 == 31000) {
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar15 = (pFVar18->fields).m_PlayerManager,
             pFVar15 == (FrameWork_PlayerManager_o *)0x0)) ||
            (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
           || ((pPVar3 = (pPVar16->fields).model, pPVar3 == (PlayerDataModel_o *)0x0 ||
               (pSVar43 = (pPVar3->fields).addnpcshipNumDic,
               pSVar43 == (System_Collections_Generic_Dictionary_int__int__o *)0x0))))
        goto LAB_180652116;
        puVar45 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar25 = (*(code *)*puVar45)(pSVar43,31000,puVar45);
        uVar41 = 31000;
        if (iVar25 < 0) goto LAB_180650095;
        iVar25 = FUN_18000aba0(pSVar43,31000);
        if (0 < iVar25) {
          return;
        }
        iVar25 = FUN_18000aba0(pSVar43,31000);
        lVar40 = *(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                  0xc0);
        uVar41 = 31000;
LAB_1806501b0:
        puVar45 = *(undefined8 **)(lVar40 + 0x90);
        uVar36 = 1;
        iVar25 = iVar25 + 1;
LAB_1806501c1:
        (*(code *)*puVar45)(pSVar43,uVar41,iVar25,uVar36,puVar45);
      }
      else if (uVar2 == 0x7788) {
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar15 = (pFVar18->fields).m_PlayerManager,
            pFVar15 == (FrameWork_PlayerManager_o *)0x0)) ||
           ((pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0
            || ((pPVar3 = (pPVar16->fields).model, pPVar3 == (PlayerDataModel_o *)0x0 ||
                (pSVar43 = (pPVar3->fields).addnpcshipNumDic,
                pSVar43 == (System_Collections_Generic_Dictionary_int__int__o *)0x0))))))
        goto LAB_180652116;
        puVar45 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                     + 0xc0) + 0x88);
        iVar25 = (*(code *)*puVar45)(pSVar43,0x7788,puVar45);
        uVar41 = 0x7788;
        if (-1 < iVar25) {
          iVar25 = FUN_18000aba0(pSVar43,0x7788);
          if (0 < iVar25) {
            return;
          }
          iVar25 = FUN_18000aba0(pSVar43,0x7788);
          lVar40 = *(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                    0xc0);
          uVar41 = 0x7788;
          goto LAB_1806501b0;
        }
LAB_180650095:
        puVar45 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0)
                   + 0x90);
        uVar36 = 2;
        iVar25 = 1;
        goto LAB_1806501c1;
      }
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0)
          ) || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem,
               pPVar16 == (PlayerDataSystem_o *)0x0)) goto LAB_180652116;
      pNVar27 = PlayerDataSystem__GetNPCShipInfo(pPVar16,uVar2,(MethodInfo *)0x0);
      iVar26 = 0;
      if (pNVar27 != (NPCFriendShip_o *)0x0) {
        iVar26 = (pNVar27->fields).friendship;
      }
      lVar40 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar40 == 0) goto LAB_180652116;
      if (*(int *)(lVar40 + 0x18) == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      *(undefined2 *)(lVar40 + 0x20) = 0x23;
      if ((pSVar28 == (System_String_o *)0x0) ||
         (lVar40 = System_String__SplitInternal(pSVar28,lVar40,0x7fffffff,0,0), lVar40 == 0))
      goto LAB_180652116;
      if (*(int *)(lVar40 + 0x18) == 2) {
        uVar41 = *(undefined8 *)(lVar40 + 0x28);
        uVar36 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar25 = System_Number__ParseInt32(uVar41,7,uVar36);
        if (iVar25 <= iVar26) {
          return;
        }
        if (*(int *)(lVar40 + 0x18) == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar28 = *(System_String_o **)(lVar40 + 0x20);
        uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar23 = System_Number__ParseInt32(pSVar28,7,uVar41);
        if (iVar25 < iVar23 + iVar26) {
          uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pSVar28 = (System_String_o *)System_Number__FormatInt32(iVar25 - iVar26,0,uVar41);
        }
      }
    }
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
      pFVar13 = (pFVar18->fields).m_MessageManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      local_res10[0] = (model->fields).playerattributes;
      pIVar42 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
      if (pSVar39 != (System_Object_array *)0x0) {
        if ((pIVar42 != (Il2CppObject *)0x0) &&
           (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((int)pSVar39->max_length == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar39->m_Items[0] = pIVar42;
        if ((pSVar28 != (System_String_o *)0x0) &&
           (lVar40 = FUN_18011e180(pSVar28,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((uint)pSVar39->max_length < 2) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar39->m_Items[1] = (Il2CppObject *)pSVar28;
        local_res10[0] = uVar2;
        pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar42 != (Il2CppObject *)0x0) &&
           (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((uint)pSVar39->max_length < 3) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar39->m_Items[2] = pIVar42;
        if (pFVar13 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar13,0xbb9,pSVar39,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_180652116;
  default:
    local_res10[0] = uVar2;
    uVar41 = FUN_18011de60(DialogEventEnum_TypeInfo,local_res10);
    pIVar42 = (Il2CppObject *)System_String__Concat(STR___UI______________26eb550,uVar41,0);
    goto LAB_180651468;
  case 5:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_180652116;
    FrameWork_TaskManager__AddTaskToList(pFVar10,(model->fields).Args,(MethodInfo *)0x0);
    break;
  case 6:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_180652116;
    FrameWork_TaskManager__AddCompleteTaskToList
              (pFVar10,(model->fields).Args,1,false,(MethodInfo *)0x0);
    break;
  case 7:
    pSVar28 = (model->fields).Args;
    uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar26 = System_Number__ParseInt32(pSVar28,7,uVar41);
    (__this->fields).curindex = iVar26;
    break;
  case 8:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
      pFVar13 = (pFVar18->fields).m_MessageManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = (model->fields).debuff;
      pIVar42 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10);
      if (pSVar39 != (System_Object_array *)0x0) {
        if ((pIVar42 != (Il2CppObject *)0x0) &&
           (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((int)pSVar39->max_length == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar39->m_Items[0] = pIVar42;
        if (pFVar13 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar13,0xbbb,pSVar39,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_180652116;
  case 9:
    iVar25 = (model->fields).debuff;
    if ((iVar25 == 0) || (iVar25 == 1)) {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
          || (pBVar4 = (pFVar15->fields).PlayerBuffSystem, pBVar4 == (BuffSystem_o *)0x0))))
      goto LAB_180652116;
      BuffSystem__set_isCureSick(pBVar4,true,(MethodInfo *)0x0);
    }
    else if ((iVar25 == 2) || (iVar25 == 3)) {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
          || (pBVar4 = (pFVar15->fields).PlayerBuffSystem, pBVar4 == (BuffSystem_o *)0x0))))
      goto LAB_180652116;
      BuffSystem__set_isCureInjured(pBVar4,true,(MethodInfo *)0x0);
    }
    else if (iVar25 == 4) {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0)
          ) || (pBVar4 = (pFVar15->fields).PlayerBuffSystem, pBVar4 == (BuffSystem_o *)0x0))
      goto LAB_180652116;
      BuffSystem__set_isCureLiji(pBVar4,true,(MethodInfo *)0x0);
    }
    break;
  case 0xc:
    switch((model->fields).currentType) {
    case 0:
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR______TriggerEventType_Action1_isErro_26dbc40,(MethodInfo *)0x0);
      break;
    case 1:
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
      pFVar44 = (pFVar18->fields).m_UIManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_180652116;
      if ((STR__________________________26dbe78 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(STR__________________________26dbe78,
                                 (((pSVar30->obj).klass)->_1).element_class), lVar40 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar30->m_Items[0] = STR__________________________26dbe78;
      if ((pLVar29 == (LanguageTools_o *)0x0) ||
         (pSVar28 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
         pSVar39 == (System_Object_array *)0x0)) goto LAB_180652116;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = FUN_18011e180(pSVar28,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[0] = (Il2CppObject *)pSVar28;
      if ((STR_jjt_02_26dc1f0 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(STR_jjt_02_26dc1f0,(((pSVar39->obj).klass)->_1).element_class),
         lVar40 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar39->max_length < 2) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[1] = STR_jjt_02_26dc1f0;
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar42 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar42 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar39->max_length < 3) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[2] = pIVar42;
      if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_180652116;
      iVar26 = 0x44;
      goto LAB_180651a1f;
    case 3:
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
      pFVar44 = (pFVar18->fields).m_UIManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar28 = (model->fields).Args;
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_180652116;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = FUN_18011e180(pSVar28,(((pSVar30->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar30->m_Items[0] = (Il2CppObject *)pSVar28;
      if ((pLVar29 == (LanguageTools_o *)0x0) ||
         (pSVar28 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
         pSVar39 == (System_Object_array *)0x0)) goto LAB_180652116;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = FUN_18011e180(pSVar28,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[0] = (Il2CppObject *)pSVar28;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar39->obj).klass)->_1).element_class),
         lVar40 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar39->max_length < 2) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[1] = STR_jjt_05_26dadb8;
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar42 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar42 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar39->max_length < 3) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      goto LAB_1806509b3;
    case 4:
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
      pFVar44 = (pFVar18->fields).m_UIManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar28 = (model->fields).Args;
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_180652116;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = FUN_18011e180(pSVar28,(((pSVar30->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar30->m_Items[0] = (Il2CppObject *)pSVar28;
      if ((pLVar29 == (LanguageTools_o *)0x0) ||
         (pSVar28 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
         pSVar39 == (System_Object_array *)0x0)) goto LAB_180652116;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = FUN_18011e180(pSVar28,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[0] = (Il2CppObject *)pSVar28;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar39->obj).klass)->_1).element_class),
         lVar40 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar39->max_length < 2) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[1] = STR_jjt_05_26dadb8;
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar42 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar42 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar39->max_length < 3) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
LAB_1806509b3:
      pSVar39->m_Items[2] = pIVar42;
      if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_180652116;
      iVar26 = 0x44;
      goto LAB_180651a1f;
    case 5:
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar18->fields).m_CameraManager, pFVar7 == (FrameWork_CameraManager_o *)0x0))
      goto LAB_180652116;
      FrameWork_CameraManager__GuideDaMaOver(pFVar7,(MethodInfo *)0x0);
    }
    break;
  case 0x12:
    (__this->fields).curindex = -1;
    (__this->fields).isMainLineTriggerChatOver = true;
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
    pFVar44 = (pFVar18->fields).m_UIManager;
    pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res10[0] = 1;
    pIVar42 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res10);
    if (pSVar39 == (System_Object_array *)0x0) goto LAB_180652116;
    if ((pIVar42 != (Il2CppObject *)0x0) &&
       (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar39->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar39->m_Items[0] = pIVar42;
    pDVar37 = (model->fields).conf;
    if ((pDVar37 != (DialogConf_o *)0x0) &&
       (lVar40 = FUN_18011e180(pDVar37,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((uint)pSVar39->max_length < 2) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar39->m_Items[1] = (Il2CppObject *)pDVar37;
    pNVar17 = (model->fields).npcconf;
    if ((pNVar17 != (NPCConf_o *)0x0) &&
       (lVar40 = FUN_18011e180(pNVar17,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((uint)pSVar39->max_length < 3) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar39->m_Items[2] = (Il2CppObject *)pNVar17;
    if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_180652116;
    iVar26 = 3;
    goto LAB_180651a1f;
  case 0x14:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_180652116;
    FrameWork_TaskManager__AddSignalToList(pFVar10,(model->fields).Args,false,(MethodInfo *)0x0);
    break;
  case 0x15:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_180652116;
    FrameWork_TaskManager__RemoveSignalToList(pFVar10,(model->fields).Args,(MethodInfo *)0x0);
    break;
  case 0x16:
    pSVar28 = (model->fields).Args;
    if ((pSVar28 != (System_String_o *)0x0) && ((pSVar28->fields).m_stringLength != 0)) {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 != (FrameWork_PlayerManager_o *)0x0
          && (pPVar12 = (pFVar15->fields).PlayerConf, pPVar12 != (PlayerConf_o *)0x0)))) {
        pSVar5 = (pPVar12->fields).unlabellist;
        uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar24 = System_Number__ParseInt32(pSVar28,7,uVar41);
        if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
          cVar22 = FUN_180002540(pSVar5,uVar24);
          if (cVar22 != '\0') {
            return;
          }
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar15 = (pFVar18->fields).m_PlayerManager,
             pFVar15 != (FrameWork_PlayerManager_o *)0x0)) {
            pPVar12 = (pFVar15->fields).PlayerConf;
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar26 = System_Number__ParseInt32(pSVar28,7);
            if (pPVar12 != (PlayerConf_o *)0x0) {
              PlayerConf__AddUnLabelList(pPVar12,iVar26,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_180652116;
    }
    break;
  case 0x17:
    pSVar28 = (model->fields).Args;
    lVar40 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar40 != 0) {
      if (*(int *)(lVar40 + 0x18) == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      *(undefined2 *)(lVar40 + 0x20) = 0x23;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = System_String__SplitInternal(pSVar28,lVar40,0x7fffffff,0,0), lVar40 != 0)) {
        if (*(int *)(lVar40 + 0x18) != 2) {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR__________26dc6f0,(MethodInfo *)0x0);
          return;
        }
        uVar41 = *(undefined8 *)(lVar40 + 0x20);
        uVar36 = *(undefined8 *)(lVar40 + 0x28);
        uVar34 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar24 = System_Number__ParseInt32(uVar36,7,uVar34);
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 != (FrameWork_TaskManager_o *)0x0))
           && (pSVar11 = (pFVar10->fields).CacheTaskDic,
              pSVar11 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
          puVar45 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__ +
                         0x18) + 0xc0) + 0x88);
          iVar25 = (*(code *)*puVar45)(pSVar11,uVar41,puVar45);
          if (-1 < iVar25) {
            return;
          }
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 != (FrameWork_TaskManager_o *)0x0)
              ) && (pSVar11 = (pFVar10->fields).CacheTaskDic,
                   pSVar11 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
            puVar45 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18)
                         + 0xc0) + 0x90);
            (*(code *)*puVar45)(pSVar11,uVar41,uVar24,2,puVar45);
            return;
          }
        }
      }
    }
    goto LAB_180652116;
  case 0x18:
    pSVar28 = (model->fields).Args;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar26 = System_Number__ParseInt32(pSVar28,7);
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
    goto LAB_180652116;
    PlayerDataSystem__AddPhoneNPCID(pPVar16,iVar26,(MethodInfo *)0x0);
    break;
  case 0x1b:
    pSVar28 = (model->fields).Args;
    lVar40 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar40 != 0) {
      if (*(int *)(lVar40 + 0x18) == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      *(undefined2 *)(lVar40 + 0x20) = 0x23;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = System_String__SplitInternal(pSVar28,lVar40,0x7fffffff,0,0), lVar40 != 0)) {
        if (*(int *)(lVar40 + 0x18) < 3) {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR________________________26dab98,(MethodInfo *)0x0);
          return;
        }
        if (*(int *)(lVar40 + 0x18) == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar28 = *(System_String_o **)(lVar40 + 0x20);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar46 = Tools__GetFloatByString(pSVar28,(MethodInfo *)0x0);
        if (*(uint *)(lVar40 + 0x18) < 2) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        fVar47 = Tools__GetFloatByString(*(System_String_o **)(lVar40 + 0x28),(MethodInfo *)0x0);
        if (*(uint *)(lVar40 + 0x18) < 3) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        fVar48 = Tools__GetFloatByString(*(System_String_o **)(lVar40 + 0x30),(MethodInfo *)0x0);
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar15 = (pFVar18->fields).m_PlayerManager,
             pFVar15 != (FrameWork_PlayerManager_o *)0x0)) &&
            (pUVar6 = (pFVar15->fields).PlayerPrefab, pUVar6 != (UnityEngine_GameObject_o *)0x0)) &&
           (lVar31 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar6,
                                Method_UnityEngine_GameObject_GetComponent<CharacterController>__),
           lVar31 != 0)) {
          UnityEngine_Collider__set_enabled(lVar31,0);
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar15 = (pFVar18->fields).m_PlayerManager,
              pFVar15 != (FrameWork_PlayerManager_o *)0x0)) &&
             ((pUVar6 = (pFVar15->fields).PlayerPrefab, pUVar6 != (UnityEngine_GameObject_o *)0x0 &&
              (lVar31 = UnityEngine_GameObject__get_transform(pUVar6,0), lVar31 != 0)))) {
            local_88 = CONCAT44(fVar47,fVar46);
            local_80 = CONCAT44(local_80._4_4_,fVar48);
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar32 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar32 == (code *)0x0) {
                uVar41 = FUN_180116240(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar41,0);
              }
              DAT_1826cb220 = pcVar32;
            }
            (*DAT_1826cb220)(lVar31);
            if (5 < (int)*(uint *)(lVar40 + 0x18)) {
              if (*(uint *)(lVar40 + 0x18) < 4) {
                uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar41,0);
              }
              pSVar28 = *(System_String_o **)(lVar40 + 0x38);
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar46 = Tools__GetFloatByString(pSVar28,(MethodInfo *)0x0);
              if (*(uint *)(lVar40 + 0x18) < 5) {
                uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar41,0);
              }
              fVar47 = Tools__GetFloatByString
                                 (*(System_String_o **)(lVar40 + 0x40),(MethodInfo *)0x0);
              if (*(uint *)(lVar40 + 0x18) < 6) {
                uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar41,0);
              }
              fVar48 = Tools__GetFloatByString
                                 (*(System_String_o **)(lVar40 + 0x48),(MethodInfo *)0x0);
              pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar15 = (pFVar18->fields).m_PlayerManager,
                   pFVar15 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pUVar6 = (pFVar15->fields).PlayerPrefab,
                  pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
                 (lVar40 = UnityEngine_GameObject__get_transform(pUVar6,0), lVar40 == 0))
              goto LAB_180652116;
              local_88 = CONCAT44(fVar47,fVar46);
              local_80 = CONCAT44(local_80._4_4_,fVar48);
              UnityEngine_Transform__set_localEulerAngles(lVar40,&local_88);
            }
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar15 = (pFVar18->fields).m_PlayerManager,
                pFVar15 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pUVar6 = (pFVar15->fields).PlayerPrefab, pUVar6 != (UnityEngine_GameObject_o *)0x0
                && (lVar40 = UnityEngine_GameObject__GetComponent<Renderer>
                                       (pUVar6,
                                        Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                       ), lVar40 != 0)))) {
              UnityEngine_Collider__set_enabled(lVar40);
              pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar15 = (pFVar18->fields).m_PlayerManager,
                 pFVar15 != (FrameWork_PlayerManager_o *)0x0)) {
                if ((pFVar15->fields)._curmaptype == 9) {
                  FrameWork_PlayerManager__set_curMapType(pFVar15,1,(MethodInfo *)0x0);
                  pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar7 = (pFVar18->fields).m_CameraManager,
                       pFVar7 == (FrameWork_CameraManager_o *)0x0)) ||
                      (pUVar8 = (pFVar7->fields).MainCamera, pUVar8 == (UnityEngine_Camera_o *)0x0))
                     || (lVar40 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                            (pUVar8,0), lVar40 == 0)) goto LAB_180652116;
                  UnityEngine_GameObject__SetActive(lVar40,1,0);
                  pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar9 = (pFVar18->fields).m_SceneManager,
                      pFVar9 == (FrameWork_SceneManager_o *)0x0)) ||
                     (pUVar6 = (pFVar9->fields).LightParent,
                     pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180652116;
                  UnityEngine_GameObject__SetActive(pUVar6,1,0);
                  __this_00 = (pFVar15->fields).GetHomeSystem;
                  if (__this_00 == (HomeSystem_o *)0x0) goto LAB_180652116;
                  HomeSystem__ReleaseJiaJuHandler(__this_00,(MethodInfo *)0x0);
                }
                pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar9 = (pFVar18->fields).m_SceneManager,
                   pFVar9 != (FrameWork_SceneManager_o *)0x0)) {
                  FrameWork_SceneManager__CheckStallTrigger(pFVar9,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    goto LAB_180652116;
  case 0x1f:
    pSVar28 = (model->fields).Args;
    uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar22 = System_Number__TryParseInt32(pSVar28,7,uVar41,local_res10,0);
    uVar2 = local_res10[0];
    if (cVar22 != '\0') {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 != (FrameWork_PlayerManager_o *)0x0)
          ) && (pPVar16 = (pFVar15->fields).GetPlayerDataSystem,
               pPVar16 != (PlayerDataSystem_o *)0x0)) {
        bVar21 = PlayerDataSystem__AddFriend(pPVar16,local_res10[0],(MethodInfo *)0x0);
        if (!bVar21) {
          return;
        }
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar19 = (pFVar18->fields).m_DataManager, pFVar19 != (FrameWork_DataManager_o *)0x0)) {
          pnVar33 = FrameWork_DataManager__GetNpcInfo(pFVar19,uVar2,(MethodInfo *)0x0);
          if (pnVar33 == (npcBriefConfig_o *)0x0) {
            return;
          }
          if ((pnVar33->fields).relationship == 1) {
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
              pFVar44 = (pFVar18->fields).m_UIManager;
              pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar28 = (pnVar33->fields).npcName;
              if (pSVar39 != (System_Object_array *)0x0) {
                if ((pSVar28 != (System_String_o *)0x0) &&
                   (lVar40 = FUN_18011e180(pSVar28,(((pSVar39->obj).klass)->_1).element_class),
                   lVar40 == 0)) {
                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                if ((int)pSVar39->max_length == 0) {
                  uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                pSVar39->m_Items[0] = (Il2CppObject *)pSVar28;
                if (pFVar44 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowCatchTopUI(pFVar44,0xd9,true,pSVar39,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
          else {
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
              pFVar44 = (pFVar18->fields).m_UIManager;
              pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              local_res10[0] = 0;
              pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if (pSVar39 != (System_Object_array *)0x0) {
                if ((pIVar42 != (Il2CppObject *)0x0) &&
                   (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class),
                   lVar40 == 0)) {
                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                if ((int)pSVar39->max_length == 0) {
                  uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                pSVar39->m_Items[0] = pIVar42;
                local_res10[0] = 7;
                pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                if ((pIVar42 != (Il2CppObject *)0x0) &&
                   (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class),
                   lVar40 == 0)) {
                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                if ((uint)pSVar39->max_length < 2) {
                  uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                pSVar39->m_Items[1] = pIVar42;
                pSVar28 = (pnVar33->fields).npcName;
                if ((pSVar28 != (System_String_o *)0x0) &&
                   (lVar40 = FUN_18011e180(pSVar28,(((pSVar39->obj).klass)->_1).element_class),
                   lVar40 == 0)) {
                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                if ((uint)pSVar39->max_length < 3) {
                  uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                pSVar39->m_Items[2] = (Il2CppObject *)pSVar28;
                if (pFVar44 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowCatchTopUI(pFVar44,0x68,true,pSVar39,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_180652116;
    }
    pIVar42 = (Il2CppObject *)System_String__Concat(STR_NPCID________26dbbf8,(model->fields).Args,0)
    ;
LAB_180651468:
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(pIVar42,(MethodInfo *)0x0);
    break;
  case 0x20:
    pSVar28 = (model->fields).Args;
    lVar40 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar40 != 0) {
      if (*(int *)(lVar40 + 0x18) == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      *(undefined2 *)(lVar40 + 0x20) = 0x23;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = System_String__SplitInternal(pSVar28,lVar40,0x7fffffff,0,0), lVar40 != 0)) {
        if (*(int *)(lVar40 + 0x18) != 2) {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR____________26daa78,(MethodInfo *)0x0);
          return;
        }
        uVar41 = *(undefined8 *)(lVar40 + 0x20);
        uVar36 = *(undefined8 *)(lVar40 + 0x28);
        uVar34 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar24 = System_Number__ParseInt32(uVar36,7,uVar34);
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 != (FrameWork_TaskManager_o *)0x0))
           && (pSVar11 = (pFVar10->fields).CacheAcceptDic,
              pSVar11 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
          puVar45 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__ +
                         0x18) + 0xc0) + 0x88);
          iVar25 = (*(code *)*puVar45)(pSVar11,uVar41,puVar45);
          if (-1 < iVar25) {
            return;
          }
          pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar10 = (pFVar18->fields).m_TaskManager, pFVar10 != (FrameWork_TaskManager_o *)0x0)
              ) && (pSVar11 = (pFVar10->fields).CacheAcceptDic,
                   pSVar11 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
            puVar45 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18)
                         + 0xc0) + 0x90);
            (*(code *)*puVar45)(pSVar11,uVar41,uVar24,2,puVar45);
            return;
          }
        }
      }
    }
    goto LAB_180652116;
  case 0x23:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
    goto LAB_180652116;
    PlayerDataSystem__DisnectFriend(pPVar16,(MethodInfo *)0x0);
    break;
  case 0x24:
    pSVar28 = (model->fields).Args;
    if ((pSVar28 == (System_String_o *)0x0) || ((pSVar28->fields).m_stringLength == 0)) {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar14 = (pFVar18->fields).m_AudioManager, pFVar14 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180652116;
      FrameWork_AudioManager__CloseMusic(pFVar14,(MethodInfo *)0x0);
    }
    else {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar14 = (pFVar18->fields).m_AudioManager, pFVar14 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180652116;
      FrameWork_AudioManager__PlayMusic(pFVar14,pSVar28,(MethodInfo *)0x0);
    }
    break;
  case 0x26:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar12 = (pFVar15->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
    goto LAB_180652116;
    iVar25 = (pPVar12->fields).hour;
    pPVar16 = (pFVar15->fields).GetPlayerDataSystem;
    iVar26 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
    if (pPVar16 == (PlayerDataSystem_o *)0x0) goto LAB_180652116;
    pPVar35 = PlayerDataSystem__CheckCallPhoneConf
                        (pPVar16,iVar26,0x13 < iVar25,true,(MethodInfo *)0x0);
    if (pPVar35 != (PhoneConf_o *)0x0) {
      (__this->fields).isMainLineTriggerChatOver = true;
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
      pFVar44 = (pFVar18->fields).m_UIManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar39 == (System_Object_array *)0x0) goto LAB_180652116;
      lVar40 = FUN_18011e180(pPVar35,(((pSVar39->obj).klass)->_1).element_class);
      if (lVar40 == 0) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[0] = (Il2CppObject *)pPVar35;
      if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_180652116;
      iVar26 = 0x5e;
      goto LAB_180651a1f;
    }
    goto switchD_18064ff56_caseD_1;
  case 0x27:
    local_res10[0] = 0;
    pSVar28 = (model->fields).Args;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar22 = System_Number__TryParseInt32(pSVar28);
    uVar2 = local_res10[0];
    if ((cVar22 != '\0') && (local_res10[0] != 0)) {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
      pFVar13 = (pFVar18->fields).m_MessageManager;
      pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = uVar2;
      pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
      if (pSVar39 == (System_Object_array *)0x0) goto LAB_180652116;
      if ((pIVar42 != (Il2CppObject *)0x0) &&
         (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar39->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar39->m_Items[0] = pIVar42;
      if (pFVar13 == (FrameWork_MessageManager_o *)0x0) goto LAB_180652116;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar13,0xbbd,pSVar39,(MethodInfo *)0x0);
    }
switchD_18064ff56_caseD_1:
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar14 = (pFVar18->fields).m_AudioManager, pFVar14 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__StopSoundContent(pFVar14,(MethodInfo *)0x0);
      (__this->fields).curindex = -1;
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar44 = (pFVar18->fields).m_UIManager, pFVar44 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar44,0xb3,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_180652116;
  case 0x28:
    pSVar28 = (model->fields).Args;
    lVar40 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar40 != 0) {
      if (*(int *)(lVar40 + 0x18) == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      *(undefined2 *)(lVar40 + 0x20) = 0x23;
      if ((pSVar28 != (System_String_o *)0x0) &&
         (lVar40 = System_String__SplitInternal(pSVar28,lVar40,0x7fffffff,0,0), lVar40 != 0)) {
        if (*(int *)(lVar40 + 0x18) == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        uVar41 = *(undefined8 *)(lVar40 + 0x20);
        uVar36 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar26 = System_Number__ParseInt32(uVar41,7,uVar36);
        if (*(uint *)(lVar40 + 0x18) < 2) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        uVar41 = *(undefined8 *)(lVar40 + 0x28);
        uVar36 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        changeV = System_Number__ParseInt32(uVar41,7,uVar36);
        pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar18 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar15 = (pFVar18->fields).m_PlayerManager,
            pFVar15 != (FrameWork_PlayerManager_o *)0x0)) &&
           (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 != (PlayerDataSystem_o *)0x0))
        {
          PlayerDataSystem__SetNpcStroyProgress(pPVar16,iVar26,changeV,(MethodInfo *)0x0);
          return;
        }
      }
    }
LAB_180652116:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  case 0x2a:
    pSVar28 = (model->fields).Args;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar26 = System_Number__ParseInt32(pSVar28,7);
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar15 = (pFVar18->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
    goto LAB_180652116;
    PlayerDataSystem__RemovePhoneNPCID(pPVar16,iVar26,(MethodInfo *)0x0);
    break;
  case 0x2b:
    pNVar17 = (model->fields).npcconf;
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pDVar37 = DialogHelp__GetDialogConf(pNVar17,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar22 = UnityEngine_Object__op_Equality(pDVar37);
    if (cVar22 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR________________________26dbbd8,(MethodInfo *)0x0);
      return;
    }
    pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar18 == (FrameWork_GameManager_o *)0x0) goto LAB_180652116;
    pFVar44 = (pFVar18->fields).m_UIManager;
    pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar39 == (System_Object_array *)0x0) goto LAB_180652116;
    if ((pDVar37 != (DialogConf_o *)0x0) &&
       (lVar40 = FUN_18011e180(pDVar37,(((pSVar39->obj).klass)->_1).element_class), lVar40 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar39->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar39->m_Items[0] = (Il2CppObject *)pDVar37;
    if (pFVar44 == (FrameWork_UIManager_o *)0x0) goto LAB_180652116;
    iVar26 = 0xc3;
LAB_180651a1f:
    FrameWork_UIManager__ShowPanel(pFVar44,iVar26,false,pSVar39,(MethodInfo *)0x0);
    break;
  case 0x2d:
    pSVar28 = (model->fields).Args;
    uVar41 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar22 = System_Number__TryParseInt32(pSVar28,7,uVar41,local_res20,0);
    uVar2 = local_res20[0];
    if (cVar22 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR___steam_______26dcb48,(MethodInfo *)0x0);
    }
    else {
      pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar18 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar19 = (pFVar18->fields).m_DataManager, pFVar19 == (FrameWork_DataManager_o *)0x0))
      goto LAB_180652116;
      pGVar38 = FrameWork_DataManager__GetAchievementInfo(pFVar19,local_res20[0],(MethodInfo *)0x0);
      if (pGVar38 == (GameAchievement_o *)0x0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR___steam______11_26ee520,(MethodInfo *)0x0);
      }
      else {
        pSVar28 = (pGVar38->fields).SteamAPIName;
        if ((pSVar28 != (System_String_o *)0x0) && ((pSVar28->fields).m_stringLength != 0)) {
          pSVar20 = SteamTool_TypeInfo->static_fields->Instance;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar22 = UnityEngine_Object__op_Equality(pSVar20,0,0);
          if (cVar22 == '\0') {
            if (SteamTool_TypeInfo->static_fields->Instance != (SteamTool_o *)0x0) {
              local_res10[0] = local_res10[0] & 0xffffff00;
              Steamworks_SteamUserStats__GetAchievement(pSVar28,local_res10,0);
              if ((char)local_res10[0] != '\0') {
                return;
              }
              pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
                pFVar44 = (pFVar18->fields).m_UIManager;
                pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res10[0] = uVar2;
                pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                if (pSVar39 != (System_Object_array *)0x0) {
                  if ((pIVar42 != (Il2CppObject *)0x0) &&
                     (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class),
                     lVar40 == 0)) {
                    uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar41,0);
                  }
                  if ((int)pSVar39->max_length == 0) {
                    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar41,0);
                  }
                  pSVar39->m_Items[0] = pIVar42;
                  if (pFVar44 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowCatchTopUI(pFVar44,0xc4,true,pSVar39,(MethodInfo *)0x0)
                    ;
                    pSVar20 = SteamTool_TypeInfo->static_fields->Instance;
                    if (pSVar20 == (SteamTool_o *)0x0) {
                      return;
                    }
                    SteamTool__SetAchievement(pSVar20,uVar2,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
          else {
            pFVar18 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar18 != (FrameWork_GameManager_o *)0x0) {
              pFVar44 = (pFVar18->fields).m_UIManager;
              pSVar39 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res10[0] = uVar2;
              pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if (pSVar39 != (System_Object_array *)0x0) {
                if ((pIVar42 != (Il2CppObject *)0x0) &&
                   (lVar40 = FUN_18011e180(pIVar42,(((pSVar39->obj).klass)->_1).element_class),
                   lVar40 == 0)) {
                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                if ((int)pSVar39->max_length == 0) {
                  uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                pSVar39->m_Items[0] = pIVar42;
                if (pFVar44 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowCatchTopUI(pFVar44,0xc4,true,pSVar39,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
          goto LAB_180652116;
        }
      }
    }
  }
  return;
}


// ==== InterludePanel$$<OnInit>b__10_0 @ 180652650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InterludePanel__<OnInit>b__10_0(InterludePanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  
  if ((__this->fields).isClick == false) {
    return;
  }
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  InterludePanel__ClickFunction(__this,(MethodInfo *)0x0);
  return;
}


