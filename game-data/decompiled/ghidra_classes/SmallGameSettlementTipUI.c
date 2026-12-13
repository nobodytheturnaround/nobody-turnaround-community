// ==== SmallGameSettlementTipUI$$ShowPanel @ 18048f810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameSettlementTipUI__ShowPanel
               (SmallGameSettlementTipUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_CoroutineManager_o *pFVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  intptr_t *piVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined4 *puVar16;
  longlong lVar17;
  System_Action_o *pSVar18;
  undefined8 uVar19;
  System_Collections_Generic_List_string__o *pSVar20;
  UnityEngine_Events_UnityAction_o *pUVar21;
  uint uVar22;
  longlong lVar23;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3498 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3498 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar2 = (System_Collections_Generic_List_string__o *)objs->m_Items[0];
    if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
      pSVar20 = (System_Collections_Generic_List_string__o *)0x0;
    }
    else {
      bVar1 = (System_Collections_Generic_List<string>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar2->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<string>_TypeInfo)) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
      pSVar20 = (System_Collections_Generic_List_string__o *)0x0;
      if (bVar10) {
        pSVar20 = pSVar2;
      }
    }
    (__this->fields).contenttipwordlist = pSVar20;
    uVar22 = (uint)objs->max_length;
    if (1 < (int)uVar22) {
      if (uVar22 < 2) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pUVar3 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
      pUVar21 = (UnityEngine_Events_UnityAction_o *)0x0;
      if ((pUVar3 != (UnityEngine_Events_UnityAction_o *)0x0) &&
         (pUVar3->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
        pUVar21 = pUVar3;
      }
      (__this->fields).action = pUVar21;
    }
    uVar22 = 0;
    if (pSVar20 != (System_Collections_Generic_List_string__o *)0x0) {
      lVar23 = 0x20;
      while ((int)uVar22 < (pSVar20->fields)._size) {
        pUVar4 = (__this->fields).SettlementTextTrans;
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_18048fc37;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826ca918 = pcVar13;
        }
        iVar12 = (*DAT_1826ca918)(pUVar4);
        if (iVar12 <= (int)uVar22) break;
        pSVar2 = (__this->fields).contenttipwordlist;
        if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18048fc37;
        if ((uint)(pSVar2->fields)._size <= uVar22) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar19 = *(undefined8 *)((longlong)((pSVar2->fields)._items)->m_Items + lVar23 + -0x20);
        pUVar4 = (__this->fields).SettlementTextTrans;
        if ((((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
             (lVar14 = UnityEngine_Transform__GetChild(pUVar4,uVar22,0), lVar14 == 0)) ||
            (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar14,0), lVar14 == 0)) ||
           (plVar15 = (longlong *)
                      UnityEngine_GameObject__GetComponent<Renderer>
                                (lVar14,Method_UnityEngine_GameObject_GetComponent<Text>__),
           plVar15 == (longlong *)0x0)) goto LAB_18048fc37;
        puVar16 = (undefined4 *)
                  (**(code **)(*plVar15 + 0x290))
                            (local_78,plVar15,*(undefined8 *)(*plVar15 + 0x298));
        uVar8 = *puVar16;
        lVar17 = (**(code **)(*plVar15 + 0x290))(local_68,plVar15,*(undefined8 *)(*plVar15 + 0x298))
        ;
        uVar9 = *(undefined4 *)(lVar17 + 4);
        lVar17 = (**(code **)(*plVar15 + 0x290))
                           (&local_58,plVar15,*(undefined8 *)(*plVar15 + 0x298));
        uStack_80 = *(undefined4 *)(lVar17 + 8);
        uStack_7c = 0;
        local_88 = uVar8;
        uStack_84 = uVar9;
        (**(code **)(*plVar15 + 0x2a0))(plVar15,&local_88,*(undefined8 *)(*plVar15 + 0x2a8));
        (**(code **)(*plVar15 + 0x5e0))(plVar15,uVar19);
        UnityEngine_GameObject__SetActive(lVar14);
        uVar22 = uVar22 + 1;
        lVar23 = lVar23 + 8;
        pSVar20 = (__this->fields).contenttipwordlist;
        if (pSVar20 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18048fc37;
      }
      pUVar5 = (__this->fields).SettlementAnima;
      if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cdea0 = pcVar13;
        }
        (*DAT_1826cdea0)(pUVar5,1);
        pUVar5 = (__this->fields).SettlementAnima;
        if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
          (__this->fields).isOver = false;
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
            pFVar7 = (pFVar6->fields).m_CoroutineManager;
            pSVar18 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar11 = Method_SmallGameSettlementTipUI_<ShowPanel>b__8_0__;
            (pSVar18->fields).super.super.method_ptr =
                 *Method_SmallGameSettlementTipUI_<ShowPanel>b__8_0__;
            (pSVar18->fields).super.super.method = (intptr_t)piVar11;
            (pSVar18->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar7 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay(pFVar7,DAT_18236609c,pSVar18,(MethodInfo *)0x0);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                pFVar7 = (pFVar6->fields).m_CoroutineManager;
                pSVar18 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar11 = Method_SmallGameSettlementTipUI_<ShowPanel>b__8_1__;
                (pSVar18->fields).super.super.method_ptr =
                     *Method_SmallGameSettlementTipUI_<ShowPanel>b__8_1__;
                (pSVar18->fields).super.super.method = (intptr_t)piVar11;
                (pSVar18->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar7 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (pFVar7,DAT_182366380,pSVar18,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18048fc37:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameSettlementTipUI$$Over @ 18048fc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameSettlementTipUI__Over(SmallGameSettlementTipUI_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  
  (__this->fields).isOver = true;
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  if (DAT_1826c3475 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3475 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__CloseTopUI(pFVar2,0x49,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar2,0x49,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameSettlementTipUI$$��������� @ 18048fd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameSettlementTipUI___________
               (SmallGameSettlementTipUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  
  if (DAT_1826c3475 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3475 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__CloseTopUI(pFVar2,0x49,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar2,0x49,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameSettlementTipUI$$.ctor @ 18048fe30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameSettlementTipUI___ctor(SmallGameSettlementTipUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3450 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3450 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).contenttipwordlist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SmallGameSettlementTipUI$$<ShowPanel>b__8_0 @ 18048fee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameSettlementTipUI__<ShowPanel>b__8_0
               (SmallGameSettlementTipUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3462 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3462 = '\x01';
  }
  pUVar1 = (__this->fields).CloseBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).CloseBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_SmallGameSettlementTipUI_Over__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_SmallGameSettlementTipUI_Over__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(SmallGameSettlementTipUI_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameSettlementTipUI$$<ShowPanel>b__8_1 @ 18048ffc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameSettlementTipUI__<ShowPanel>b__8_1
               (SmallGameSettlementTipUI_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  
  if ((__this->fields).isOver != false) {
    return;
  }
  (__this->fields).isOver = true;
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  if (DAT_1826c3475 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3475 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__CloseTopUI(pFVar2,0x49,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar2,0x49,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


