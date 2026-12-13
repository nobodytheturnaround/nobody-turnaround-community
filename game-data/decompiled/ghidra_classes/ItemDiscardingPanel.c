// ==== ItemDiscardingPanel.<ShowPanel>d__14$$MoveNext @ 1800162e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel_<ShowPanel>d__14__MoveNext
               (ItemDiscardingPanel__ShowPanel_d__14_o *__this,MethodInfo *method)

{
  FUN_18065bf00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ItemDiscardingPanel$$get_isDrag @ 180658930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemDiscardingPanel__get_isDrag(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isDrag;
}


// ==== ItemDiscardingPanel$$set_isDrag @ 180658940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__set_isDrag(ItemDiscardingPanel_o *__this,bool value,MethodInfo *method)

{
  DiscardToolPanel_o *pDVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  DiscardWardrobePanel_o *pDVar3;
  
  pDVar1 = (__this->fields).toolPanel;
  (__this->fields)._isDrag = value;
  if (value) {
    if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
       (pUVar2 = (pDVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = false;
      pDVar3 = (__this->fields).wardrobePanel;
      if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
         (pUVar2 = (pDVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
        (pUVar2->fields).m_Vertical = false;
        return;
      }
    }
  }
  else if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
          (pUVar2 = (pDVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pDVar3 = (__this->fields).wardrobePanel;
    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
       (pUVar2 = (pDVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$OnInit @ 1806589b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__OnInit(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  DiscardWardrobePanel_o *__this_00;
  DiscardBagPanel_o *__this_01;
  DiscardGarbagePanel_o *__this_02;
  DiscardToolPanel_o *__this_03;
  UNoticePanel_o *__this_04;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar3;
  undefined8 *puVar4;
  intptr_t *piVar5;
  ItemDiscardingPanelViewCom_o *pIVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_CanvasGroup_o *pUVar9;
  code *pcVar10;
  UnityEngine_UI_Toggle_o *pUVar11;
  longlong lVar12;
  undefined8 uVar13;
  
  if (DAT_1826c3f0a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f0a = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).wardrobePanel;
  if (__this_00 != (DiscardWardrobePanel_o *)0x0) {
    DiscardWardrobePanel__OnInit(__this_00,__this,(MethodInfo *)0x0);
    __this_01 = (__this->fields).bagPanel;
    if (__this_01 != (DiscardBagPanel_o *)0x0) {
      DiscardBagPanel__OnInit(__this_01,__this,(MethodInfo *)0x0);
      __this_02 = (__this->fields).garbagePanel;
      if (__this_02 != (DiscardGarbagePanel_o *)0x0) {
        DiscardGarbagePanel__OnInit(__this_02,__this,(MethodInfo *)0x0);
        __this_03 = (__this->fields).toolPanel;
        if (__this_03 != (DiscardToolPanel_o *)0x0) {
          DiscardToolPanel__OnInit(__this_03,__this,(MethodInfo *)0x0);
          __this_04 = (__this->fields).noticePanel;
          if (__this_04 != (UNoticePanel_o *)0x0) {
            UNoticePanel__OnInit(__this_04,__this,(MethodInfo *)0x0);
            pIVar6 = (ItemDiscardingPanelViewCom_o *)
                     UnityEngine_Component__GetComponent<Renderer>(__this);
            (__this->fields).viewCom = pIVar6;
            if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
              pUVar7 = ItemDiscardingPanelViewCom__get_UDCloseBtn_Button(pIVar6,(MethodInfo *)0x0);
              if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                 ((pUVar7->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
              {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                pIVar6 = (__this->fields).viewCom;
                if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                  pUVar7 = ItemDiscardingPanelViewCom__get_UDCloseBtn_Button
                                     (pIVar6,(MethodInfo *)0x0);
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar1 = (pUVar7->fields).m_OnClick;
                    if ((((ItemDiscardingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((ItemDiscardingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pUVar8 = ItemDiscardingPanel_<>c_TypeInfo->static_fields->__9__11_0;
                    if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
                      if ((((ItemDiscardingPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((ItemDiscardingPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pIVar2 = (Il2CppObject *)ItemDiscardingPanel_<>c_TypeInfo->static_fields->__9;
                      pUVar8 = (UnityEngine_Events_UnityAction_o *)
                               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar5 = Method_ItemDiscardingPanel_<>c_<OnInit>b__11_0__;
                      (pUVar8->fields).super.super.method_ptr =
                           *Method_ItemDiscardingPanel_<>c_<OnInit>b__11_0__;
                      (pUVar8->fields).super.super.method = (intptr_t)piVar5;
                      (pUVar8->fields).super.super.m_target = pIVar2;
                      ItemDiscardingPanel_<>c_TypeInfo->static_fields->__9__11_0 = pUVar8;
                    }
                    if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar1,pUVar8,0);
                      pIVar6 = (__this->fields).viewCom;
                      if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                        pUVar9 = ItemDiscardingPanelViewCom__get_UTrashCan_CanvasGroup
                                           (pIVar6,(MethodInfo *)0x0);
                        if (pUVar9 != (UnityEngine_CanvasGroup_o *)0x0) {
                          if (DAT_1826d3d58 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.CanvasGroup::set_alpha(System.Single)"
                                                  );
                            if (pcVar10 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.CanvasGroup::set_alpha(System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826d3d58 = pcVar10;
                          }
                          (*DAT_1826d3d58)(pUVar9,0);
                          pIVar6 = (__this->fields).viewCom;
                          if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                            pUVar11 = ItemDiscardingPanelViewCom__get_UWardrobeto_Toggle
                                                (pIVar6,(MethodInfo *)0x0);
                            if ((pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) &&
                               ((pUVar11->fields).onValueChanged !=
                                (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                              pIVar6 = (__this->fields).viewCom;
                              if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                                pUVar11 = ItemDiscardingPanelViewCom__get_UWardrobeto_Toggle
                                                    (pIVar6,(MethodInfo *)0x0);
                                if (pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) {
                                  pUVar3 = (pUVar11->fields).onValueChanged;
                                  lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                  puVar4 = Method_ItemDiscardingPanel_<OnInit>b__11_1__;
                                  *(undefined8 *)(lVar12 + 0x10) =
                                       *Method_ItemDiscardingPanel_<OnInit>b__11_1__;
                                  *(undefined8 **)(lVar12 + 0x28) = puVar4;
                                  *(ItemDiscardingPanel_o **)(lVar12 + 0x20) = __this;
                                  if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                    puVar4 = (undefined8 *)
                                             **(undefined8 **)
                                               (*(longlong *)
                                                 (
                                                 Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                 + 0x18) + 0xc0);
                                    uVar13 = (*(code *)*puVar4)(lVar12,puVar4);
                                    UnityEngine_Events_UnityEventBase__AddCall(pUVar3,uVar13,0);
                                    pIVar6 = (__this->fields).viewCom;
                                    if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                                      pUVar11 = ItemDiscardingPanelViewCom__get_UGarbageto_Toggle
                                                          (pIVar6,(MethodInfo *)0x0);
                                      if ((pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                         ((pUVar11->fields).onValueChanged !=
                                          (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                        pIVar6 = (__this->fields).viewCom;
                                        if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                                          pUVar11 = 
                                                  ItemDiscardingPanelViewCom__get_UGarbageto_Toggle
                                                            (pIVar6,(MethodInfo *)0x0);
                                          if (pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) {
                                            pUVar3 = (pUVar11->fields).onValueChanged;
                                            lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                            puVar4 = Method_ItemDiscardingPanel_<OnInit>b__11_2__;
                                            *(undefined8 *)(lVar12 + 0x10) =
                                                 *Method_ItemDiscardingPanel_<OnInit>b__11_2__;
                                            *(undefined8 **)(lVar12 + 0x28) = puVar4;
                                            *(ItemDiscardingPanel_o **)(lVar12 + 0x20) = __this;
                                            if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0
                                               ) {
                                              puVar4 = (undefined8 *)
                                                       **(undefined8 **)
                                                         (*(longlong *)
                                                           (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                              uVar13 = (*(code *)*puVar4)(lVar12,puVar4);
                                              UnityEngine_Events_UnityEventBase__AddCall
                                                        (pUVar3,uVar13,0);
                                              pIVar6 = (__this->fields).viewCom;
                                              if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0) {
                                                pUVar11 = 
                                                  ItemDiscardingPanelViewCom__get_UBagto_Toggle
                                                            (pIVar6,(MethodInfo *)0x0);
                                                if ((pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                                   ((pUVar11->fields).onValueChanged !=
                                                    (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            ();
                                                  pIVar6 = (__this->fields).viewCom;
                                                  if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0)
                                                  {
                                                    pUVar11 = 
                                                  ItemDiscardingPanelViewCom__get_UBagto_Toggle
                                                            (pIVar6,(MethodInfo *)0x0);
                                                  if (pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar3 = (pUVar11->fields).onValueChanged;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar4 = 
                                                  Method_ItemDiscardingPanel_<OnInit>b__11_3__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_ItemDiscardingPanel_<OnInit>b__11_3__
                                                  ;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar4;
                                                  *(ItemDiscardingPanel_o **)(lVar12 + 0x20) =
                                                       __this;
                                                  if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar13 = (*(code *)*puVar4)(lVar12,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar3,uVar13,0);
                                                  pIVar6 = (__this->fields).viewCom;
                                                  if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0)
                                                  {
                                                    pUVar11 = 
                                                  ItemDiscardingPanelViewCom__get_UToolto_Toggle
                                                            (pIVar6,(MethodInfo *)0x0);
                                                  if ((pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) &&
                                                     ((pUVar11->fields).onValueChanged !=
                                                      (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            ();
                                                  pIVar6 = (__this->fields).viewCom;
                                                  if (pIVar6 != (ItemDiscardingPanelViewCom_o *)0x0)
                                                  {
                                                    pUVar11 = 
                                                  ItemDiscardingPanelViewCom__get_UToolto_Toggle
                                                            (pIVar6,(MethodInfo *)0x0);
                                                  if (pUVar11 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar3 = (pUVar11->fields).onValueChanged;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar4 = 
                                                  Method_ItemDiscardingPanel_<OnInit>b__11_4__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_ItemDiscardingPanel_<OnInit>b__11_4__
                                                  ;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar4;
                                                  *(ItemDiscardingPanel_o **)(lVar12 + 0x20) =
                                                       __this;
                                                  if (pUVar3 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar4 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar13 = (*(code *)*puVar4)(lVar12,puVar4);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar3,uVar13,0);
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
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$OnWillShowPanel @ 180658ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__OnWillShowPanel(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  ItemDiscardingPanelViewCom_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3ebf == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ebf = '\x01';
  }
  __this_00 = (__this->fields).viewCom;
  if (__this_00 != (ItemDiscardingPanelViewCom_o *)0x0) {
    pUVar4 = ItemDiscardingPanelViewCom__get_UMyMoney_Text(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
      fVar6 = (pPVar3->fields)._money;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar6 = Tools__FloatToN2(fVar6,(MethodInfo *)0x0);
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180659003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                  (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$HidePanel @ 180659010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__HidePanel(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  DiscardWardrobePanel_o *__this_00;
  DiscardBagPanel_o *__this_01;
  DiscardGarbagePanel_o *__this_02;
  DiscardToolPanel_o *__this_03;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_04;
  
  if (DAT_1826c3eb6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a980 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eb6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).wardrobePanel;
  if (__this_00 != (DiscardWardrobePanel_o *)0x0) {
    DiscardWardrobePanel__HidePanel(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).bagPanel;
    if (__this_01 != (DiscardBagPanel_o *)0x0) {
      DiscardBagPanel__HidePanel(__this_01,(MethodInfo *)0x0);
      __this_02 = (__this->fields).garbagePanel;
      if (__this_02 != (DiscardGarbagePanel_o *)0x0) {
        DiscardGarbagePanel__HidePanel(__this_02,(MethodInfo *)0x0);
        __this_03 = (__this->fields).toolPanel;
        if (__this_03 != (DiscardToolPanel_o *)0x0) {
          DiscardToolPanel__HidePanel(__this_03,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_04 = (pFVar1->fields).m_UIManager, __this_04 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__UnloadPanel(__this_04,0xaf,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$ShowPanel @ 180659100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__ShowPanel
               (ItemDiscardingPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  ItemDiscardingPanel_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c3f4b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9bc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f4b = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1806591ca;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806591ca:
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
  FUN_180c22690(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ItemDiscardingPanel_<ShowPanel>d__14>__
               );
  return;
}


// ==== ItemDiscardingPanel$$OnDragItemBag @ 180659230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__OnDragItemBag
               (ItemDiscardingPanel_o *__this,BagPanel_ItemBgInfo_o *itemBgInfo,MethodInfo *method)

{
  DiscardToolPanel_o *pDVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  DiscardWardrobePanel_o *pDVar3;
  ItemDiscardingPanelViewCom_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  char cVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3f1e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a99c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f1e = '\x01';
  }
  (__this->fields)._isDrag = false;
  pDVar1 = (__this->fields).toolPanel;
  if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pDVar3 = (__this->fields).wardrobePanel;
    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
       (pUVar2 = (pDVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      pUVar7 = (__this->fields).Dragitemgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pUVar7,0,0);
      if (cVar5 != '\0') {
        pUVar7 = (__this->fields).Dragitemgo;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar7);
      }
      (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
      (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
      (__this->fields).DragGarbage = (BagGarbagePanel_ItemGarbageInfo_o *)0x0;
      __this_00 = (__this->fields).viewCom;
      if (__this_00 != (ItemDiscardingPanelViewCom_o *)0x0) {
        pUVar6 = ItemDiscardingPanelViewCom__get_UDragParent_Transform(__this_00,(MethodInfo *)0x0);
        (__this->fields).DragItemBag = itemBgInfo;
        pUVar7 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pUVar7,STR_DragItemBag_26eafa0,0);
        (__this->fields).Dragitemgo = pUVar7;
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar7,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
          pUVar7 = (__this->fields).Dragitemgo;
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar8;
            }
            lVar9 = (*DAT_1826cbf40)(pUVar7);
            if ((itemBgInfo != (BagPanel_ItemBgInfo_o *)0x0) &&
               (pUVar7 = (itemBgInfo->fields).item, pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar10 = (*DAT_1826cbf40)(pUVar7);
              if (lVar10 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cabe8 = pcVar8;
                }
                uVar11 = (*DAT_1826cabe8)(lVar10);
                if (lVar9 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cb658 = pcVar8;
                  }
                  (*DAT_1826cb658)(lVar9,uVar11,1);
                  pUVar7 = (__this->fields).Dragitemgo;
                  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar7,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    pUVar7 = (itemBgInfo->fields).item;
                    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                      lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pUVar7,
                                          Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                         );
                      if (lVar10 != 0) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cec70 = pcVar8;
                        }
                        (*DAT_1826cec70)(lVar10,&local_res8);
                        if (lVar9 != 0) {
                          local_res20 = local_res8;
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826ced28 = pcVar8;
                          }
                          (*DAT_1826ced28)(lVar9,&local_res20);
                          pUVar7 = (__this->fields).Dragitemgo;
                          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar8 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cbf40 = pcVar8;
                            }
                            lVar9 = (*DAT_1826cbf40)(pUVar7);
                            if (lVar9 != 0) {
                              if (DAT_1826cb658 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cb658 = pcVar8;
                              }
                              (*DAT_1826cb658)(lVar9,pUVar6,1);
                              pUVar7 = (__this->fields).Dragitemgo;
                              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__AddComponent<object>
                                          (pUVar7,
                                           Method_UnityEngine_GameObject_AddComponent<Image>__);
                                pUVar7 = (__this->fields).Dragitemgo;
                                if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  pUVar4 = (itemBgInfo->fields).itemimage;
                                  if ((pUVar4 != (UnityEngine_UI_Image_o *)0x0) && (lVar9 != 0)) {
                                    UnityEngine_UI_Image__set_sprite
                                              (lVar9,(pUVar4->fields).m_Sprite,0);
                                    pUVar7 = (__this->fields).Dragitemgo;
                                    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                      plVar12 = (longlong *)
                                                UnityEngine_GameObject__GetComponent<Renderer>
                                                          (pUVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                      if (plVar12 != (longlong *)0x0) {
                                        (**(code **)(*plVar12 + 0x400))
                                                  (plVar12,*(undefined8 *)(*plVar12 + 0x408));
                                        pUVar7 = (__this->fields).Dragitemgo;
                                        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                          plVar12 = (longlong *)
                                                    UnityEngine_GameObject__GetComponent<Renderer>
                                                              (pUVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                          if (plVar12 != (longlong *)0x0) {
                                            (**(code **)(*plVar12 + 0x2c0))
                                                      (plVar12,0,*(undefined8 *)(*plVar12 + 0x2c8));
                                            pUVar7 = (__this->fields).Dragitemgo;
                                            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                }
                                                DAT_1826cbf40 = pcVar8;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pUVar7);
                                              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2
                                                   ) != 0) &&
                                                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                                FUN_180125050();
                                              }
                                              puVar13 = (undefined8 *)
                                                        UnityEngine_Vector3__get_one(&local_38,0);
                                              if (lVar9 != 0) {
                                                local_48 = *puVar13;
                                                local_40 = *(undefined4 *)(puVar13 + 1);
                                                if (DAT_1826cae70 == (code *)0x0) {
                                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cae70 = pcVar8;
                                                }
                                                (*DAT_1826cae70)(lVar9,&local_48);
                                                (__this->fields)._isDrag = true;
                                                pDVar1 = (__this->fields).toolPanel;
                                                if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
                                                   (pUVar2 = (pDVar1->fields).scrollRect,
                                                   pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
                                                  (pUVar2->fields).m_Vertical = false;
                                                  pDVar3 = (__this->fields).wardrobePanel;
                                                  if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
                                                     (pUVar2 = (pDVar3->fields).scrollRect,
                                                     pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0))
                                                  {
                                                    (pUVar2->fields).m_Vertical = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$OnDragGarbage @ 1806598c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__OnDragGarbage
               (ItemDiscardingPanel_o *__this,BagGarbagePanel_ItemGarbageInfo_o *garbageitem,
               MethodInfo *method)

{
  DiscardToolPanel_o *pDVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  DiscardWardrobePanel_o *pDVar3;
  ItemDiscardingPanelViewCom_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  char cVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3f10 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a994 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f10 = '\x01';
  }
  (__this->fields)._isDrag = false;
  pDVar1 = (__this->fields).toolPanel;
  if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pDVar3 = (__this->fields).wardrobePanel;
    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
       (pUVar2 = (pDVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      pUVar7 = (__this->fields).Dragitemgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pUVar7,0,0);
      if (cVar5 != '\0') {
        pUVar7 = (__this->fields).Dragitemgo;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar7);
      }
      (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
      (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
      (__this->fields).DragItemBag = (BagPanel_ItemBgInfo_o *)0x0;
      (__this->fields).DragGarbage = (BagGarbagePanel_ItemGarbageInfo_o *)0x0;
      __this_00 = (__this->fields).viewCom;
      if (__this_00 != (ItemDiscardingPanelViewCom_o *)0x0) {
        pUVar6 = ItemDiscardingPanelViewCom__get_UDragParent_Transform(__this_00,(MethodInfo *)0x0);
        (__this->fields).DragGarbage = garbageitem;
        pUVar7 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pUVar7,STR_DragGarbage_26eb5e0,0);
        (__this->fields).Dragitemgo = pUVar7;
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar7,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
          pUVar7 = (__this->fields).Dragitemgo;
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar8;
            }
            lVar9 = (*DAT_1826cbf40)(pUVar7);
            if ((garbageitem != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
               (pUVar7 = (garbageitem->fields).item, pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar10 = (*DAT_1826cbf40)(pUVar7);
              if (lVar10 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cabe8 = pcVar8;
                }
                uVar11 = (*DAT_1826cabe8)(lVar10);
                if (lVar9 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cb658 = pcVar8;
                  }
                  (*DAT_1826cb658)(lVar9,uVar11,1);
                  pUVar7 = (__this->fields).Dragitemgo;
                  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar7,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    pUVar7 = (garbageitem->fields).item;
                    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                      lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pUVar7,
                                          Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                         );
                      if (lVar10 != 0) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cec70 = pcVar8;
                        }
                        (*DAT_1826cec70)(lVar10,&local_res8);
                        if (lVar9 != 0) {
                          local_res20 = local_res8;
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826ced28 = pcVar8;
                          }
                          (*DAT_1826ced28)(lVar9,&local_res20);
                          pUVar7 = (__this->fields).Dragitemgo;
                          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar8 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cbf40 = pcVar8;
                            }
                            lVar9 = (*DAT_1826cbf40)(pUVar7);
                            if (lVar9 != 0) {
                              if (DAT_1826cb658 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cb658 = pcVar8;
                              }
                              (*DAT_1826cb658)(lVar9,pUVar6,1);
                              pUVar7 = (__this->fields).Dragitemgo;
                              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__AddComponent<object>
                                          (pUVar7,
                                           Method_UnityEngine_GameObject_AddComponent<Image>__);
                                pUVar7 = (__this->fields).Dragitemgo;
                                if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  pUVar4 = (garbageitem->fields).itemimage;
                                  if ((pUVar4 != (UnityEngine_UI_Image_o *)0x0) && (lVar9 != 0)) {
                                    UnityEngine_UI_Image__set_sprite
                                              (lVar9,(pUVar4->fields).m_Sprite,0);
                                    pUVar7 = (__this->fields).Dragitemgo;
                                    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                      plVar12 = (longlong *)
                                                UnityEngine_GameObject__GetComponent<Renderer>
                                                          (pUVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                      if (plVar12 != (longlong *)0x0) {
                                        (**(code **)(*plVar12 + 0x400))
                                                  (plVar12,*(undefined8 *)(*plVar12 + 0x408));
                                        pUVar7 = (__this->fields).Dragitemgo;
                                        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                          plVar12 = (longlong *)
                                                    UnityEngine_GameObject__GetComponent<Renderer>
                                                              (pUVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                          if (plVar12 != (longlong *)0x0) {
                                            (**(code **)(*plVar12 + 0x2c0))
                                                      (plVar12,0,*(undefined8 *)(*plVar12 + 0x2c8));
                                            pUVar7 = (__this->fields).Dragitemgo;
                                            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                }
                                                DAT_1826cbf40 = pcVar8;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pUVar7);
                                              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2
                                                   ) != 0) &&
                                                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                                FUN_180125050();
                                              }
                                              puVar13 = (undefined8 *)
                                                        UnityEngine_Vector3__get_one(&local_38,0);
                                              if (lVar9 != 0) {
                                                local_48 = *puVar13;
                                                local_40 = *(undefined4 *)(puVar13 + 1);
                                                if (DAT_1826cae70 == (code *)0x0) {
                                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cae70 = pcVar8;
                                                }
                                                (*DAT_1826cae70)(lVar9,&local_48);
                                                (__this->fields)._isDrag = true;
                                                pDVar1 = (__this->fields).toolPanel;
                                                if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
                                                   (pUVar2 = (pDVar1->fields).scrollRect,
                                                   pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
                                                  (pUVar2->fields).m_Vertical = false;
                                                  pDVar3 = (__this->fields).wardrobePanel;
                                                  if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
                                                     (pUVar2 = (pDVar3->fields).scrollRect,
                                                     pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0))
                                                  {
                                                    (pUVar2->fields).m_Vertical = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$OnDragItem @ 180659f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__OnDragItem
               (ItemDiscardingPanel_o *__this,BuyToolPanel_ToolItme_o *toolItme,MethodInfo *method)

{
  DiscardToolPanel_o *pDVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  DiscardWardrobePanel_o *pDVar3;
  ItemDiscardingPanelViewCom_o *__this_00;
  char cVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3ed1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed1 = '\x01';
  }
  (__this->fields)._isDrag = false;
  pDVar1 = (__this->fields).toolPanel;
  if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pDVar3 = (__this->fields).wardrobePanel;
    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
       (pUVar2 = (pDVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      pUVar6 = (__this->fields).Dragitemgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
      if (cVar4 != '\0') {
        pUVar6 = (__this->fields).Dragitemgo;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar6);
      }
      (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
      (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
      (__this->fields).DragItemBag = (BagPanel_ItemBgInfo_o *)0x0;
      (__this->fields).DragGarbage = (BagGarbagePanel_ItemGarbageInfo_o *)0x0;
      __this_00 = (__this->fields).viewCom;
      if (__this_00 != (ItemDiscardingPanelViewCom_o *)0x0) {
        pUVar5 = ItemDiscardingPanelViewCom__get_UDragParent_Transform(__this_00,(MethodInfo *)0x0);
        (__this->fields).DragItem = toolItme;
        pUVar6 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pUVar6,STR_DragItem_26eacc8,0);
        (__this->fields).Dragitemgo = pUVar6;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar6,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
          pUVar6 = (__this->fields).Dragitemgo;
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar8 = (*DAT_1826cbf40)(pUVar6);
            if ((toolItme != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pUVar6 = (toolItme->fields).go, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cbf40 = pcVar7;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar6);
              if (lVar9 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cabe8 = pcVar7;
                }
                uVar10 = (*DAT_1826cabe8)(lVar9);
                if (lVar8 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cb658 = pcVar7;
                  }
                  (*DAT_1826cb658)(lVar8,uVar10,1);
                  pUVar6 = (__this->fields).Dragitemgo;
                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar6,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    pUVar6 = (toolItme->fields).go;
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar6,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      if (lVar9 != 0) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cec70 = pcVar7;
                        }
                        (*DAT_1826cec70)(lVar9,&local_res8);
                        if (lVar8 != 0) {
                          local_res20 = local_res8;
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar7 == (code *)0x0) {
                              uVar10 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar10,0);
                            }
                            DAT_1826ced28 = pcVar7;
                          }
                          (*DAT_1826ced28)(lVar8,&local_res20);
                          pUVar6 = (__this->fields).Dragitemgo;
                          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar7 == (code *)0x0) {
                                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar10,0);
                              }
                              DAT_1826cbf40 = pcVar7;
                            }
                            lVar8 = (*DAT_1826cbf40)(pUVar6);
                            if (lVar8 != 0) {
                              if (DAT_1826cb658 == (code *)0x0) {
                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                if (pcVar7 == (code *)0x0) {
                                  uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar10,0);
                                }
                                DAT_1826cb658 = pcVar7;
                              }
                              (*DAT_1826cb658)(lVar8,pUVar5,1);
                              pUVar6 = (__this->fields).Dragitemgo;
                              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__AddComponent<object>
                                          (pUVar6,
                                           Method_UnityEngine_GameObject_AddComponent<Image>__);
                                pUVar6 = (__this->fields).Dragitemgo;
                                if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  pUVar6 = (toolItme->fields).go;
                                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                      (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                    if ((lVar9 != 0) && (lVar8 != 0)) {
                                      UnityEngine_UI_Image__set_sprite
                                                (lVar8,*(undefined8 *)(lVar9 + 200),0);
                                      pUVar6 = (__this->fields).Dragitemgo;
                                      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                        plVar11 = (longlong *)
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                        if (plVar11 != (longlong *)0x0) {
                                          (**(code **)(*plVar11 + 0x400))
                                                    (plVar11,*(undefined8 *)(*plVar11 + 0x408));
                                          pUVar6 = (__this->fields).Dragitemgo;
                                          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                            plVar11 = (longlong *)
                                                      UnityEngine_GameObject__GetComponent<Renderer>
                                                                (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                            if (plVar11 != (longlong *)0x0) {
                                              (**(code **)(*plVar11 + 0x2c0))
                                                        (plVar11,0,*(undefined8 *)(*plVar11 + 0x2c8)
                                                        );
                                              pUVar6 = (__this->fields).Dragitemgo;
                                              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                }
                                                lVar8 = (*DAT_1826cbf40)(pUVar6);
                                                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 &
                                                     2) != 0) &&
                                                   ((UnityEngine_Vector3_TypeInfo->_2).
                                                    cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                puVar12 = (undefined8 *)
                                                          UnityEngine_Vector3__get_one(&local_38,0);
                                                if (lVar8 != 0) {
                                                  local_48 = *puVar12;
                                                  local_40 = *(undefined4 *)(puVar12 + 1);
                                                  if (DAT_1826cae70 == (code *)0x0) {
                                                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cae70 = pcVar7;
                                                  }
                                                  (*DAT_1826cae70)(lVar8,&local_48);
                                                  (__this->fields)._isDrag = true;
                                                  pDVar1 = (__this->fields).toolPanel;
                                                  if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
                                                     (pUVar2 = (pDVar1->fields).scrollRect,
                                                     pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0))
                                                  {
                                                    (pUVar2->fields).m_Vertical = false;
                                                    pDVar3 = (__this->fields).wardrobePanel;
                                                    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
                                                       (pUVar2 = (pDVar3->fields).scrollRect,
                                                       pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)
                                                       ) {
                                                      (pUVar2->fields).m_Vertical = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$OnDragClothes @ 18065a600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__OnDragClothes
               (ItemDiscardingPanel_o *__this,BuyClothesPanel_BuyClothItem_o *clothItem,
               MethodInfo *method)

{
  DiscardToolPanel_o *pDVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  DiscardWardrobePanel_o *pDVar3;
  ItemDiscardingPanelViewCom_o *__this_00;
  char cVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3f44 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a98c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f44 = '\x01';
  }
  (__this->fields)._isDrag = false;
  pDVar1 = (__this->fields).toolPanel;
  if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
    (pUVar2->fields).m_Vertical = true;
    pDVar3 = (__this->fields).wardrobePanel;
    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
       (pUVar2 = (pDVar3->fields).scrollRect, pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (pUVar2->fields).m_Vertical = true;
      pUVar6 = (__this->fields).Dragitemgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
      if (cVar4 != '\0') {
        pUVar6 = (__this->fields).Dragitemgo;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar6);
      }
      (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
      (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
      (__this->fields).DragItemBag = (BagPanel_ItemBgInfo_o *)0x0;
      (__this->fields).DragGarbage = (BagGarbagePanel_ItemGarbageInfo_o *)0x0;
      __this_00 = (__this->fields).viewCom;
      if (__this_00 != (ItemDiscardingPanelViewCom_o *)0x0) {
        pUVar5 = ItemDiscardingPanelViewCom__get_UDragParent_Transform(__this_00,(MethodInfo *)0x0);
        (__this->fields).DragClothes = clothItem;
        pUVar6 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor(pUVar6,STR_DragItem_26eacc8,0);
        (__this->fields).Dragitemgo = pUVar6;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar6,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
          pUVar6 = (__this->fields).Dragitemgo;
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar8 = (*DAT_1826cbf40)(pUVar6);
            if ((clothItem != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
               (pUVar6 = (clothItem->fields).go, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cbf40 = pcVar7;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar6);
              if (lVar9 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cabe8 = pcVar7;
                }
                uVar10 = (*DAT_1826cabe8)(lVar9);
                if (lVar8 != 0) {
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cb658 = pcVar7;
                  }
                  (*DAT_1826cb658)(lVar8,uVar10,1);
                  pUVar6 = (__this->fields).Dragitemgo;
                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar6,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    pUVar6 = (clothItem->fields).go;
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar6,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      if (lVar9 != 0) {
                        local_res8 = 0;
                        if (DAT_1826cec70 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cec70 = pcVar7;
                        }
                        (*DAT_1826cec70)(lVar9,&local_res8);
                        if (lVar8 != 0) {
                          local_res20 = local_res8;
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar7 == (code *)0x0) {
                              uVar10 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar10,0);
                            }
                            DAT_1826ced28 = pcVar7;
                          }
                          (*DAT_1826ced28)(lVar8,&local_res20);
                          pUVar6 = (__this->fields).Dragitemgo;
                          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar7 == (code *)0x0) {
                                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar10,0);
                              }
                              DAT_1826cbf40 = pcVar7;
                            }
                            lVar8 = (*DAT_1826cbf40)(pUVar6);
                            if (lVar8 != 0) {
                              if (DAT_1826cb658 == (code *)0x0) {
                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                                if (pcVar7 == (code *)0x0) {
                                  uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar10,0);
                                }
                                DAT_1826cb658 = pcVar7;
                              }
                              (*DAT_1826cb658)(lVar8,pUVar5,1);
                              pUVar6 = (__this->fields).Dragitemgo;
                              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__AddComponent<object>
                                          (pUVar6,
                                           Method_UnityEngine_GameObject_AddComponent<Image>__);
                                pUVar6 = (__this->fields).Dragitemgo;
                                if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                  pUVar6 = (clothItem->fields).go;
                                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                      (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                    if ((lVar9 != 0) && (lVar8 != 0)) {
                                      UnityEngine_UI_Image__set_sprite
                                                (lVar8,*(undefined8 *)(lVar9 + 200),0);
                                      pUVar6 = (__this->fields).Dragitemgo;
                                      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                        plVar11 = (longlong *)
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                        if (plVar11 != (longlong *)0x0) {
                                          (**(code **)(*plVar11 + 0x400))
                                                    (plVar11,*(undefined8 *)(*plVar11 + 0x408));
                                          pUVar6 = (__this->fields).Dragitemgo;
                                          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                            plVar11 = (longlong *)
                                                      UnityEngine_GameObject__GetComponent<Renderer>
                                                                (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                            if (plVar11 != (longlong *)0x0) {
                                              (**(code **)(*plVar11 + 0x2c0))
                                                        (plVar11,0,*(undefined8 *)(*plVar11 + 0x2c8)
                                                        );
                                              pUVar6 = (__this->fields).Dragitemgo;
                                              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                }
                                                lVar8 = (*DAT_1826cbf40)(pUVar6);
                                                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 &
                                                     2) != 0) &&
                                                   ((UnityEngine_Vector3_TypeInfo->_2).
                                                    cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                puVar12 = (undefined8 *)
                                                          UnityEngine_Vector3__get_one(&local_38,0);
                                                if (lVar8 != 0) {
                                                  local_48 = *puVar12;
                                                  local_40 = *(undefined4 *)(puVar12 + 1);
                                                  if (DAT_1826cae70 == (code *)0x0) {
                                                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cae70 = pcVar7;
                                                  }
                                                  (*DAT_1826cae70)(lVar8,&local_48);
                                                  (__this->fields)._isDrag = true;
                                                  pDVar1 = (__this->fields).toolPanel;
                                                  if ((pDVar1 != (DiscardToolPanel_o *)0x0) &&
                                                     (pUVar2 = (pDVar1->fields).scrollRect,
                                                     pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0))
                                                  {
                                                    (pUVar2->fields).m_Vertical = false;
                                                    pDVar3 = (__this->fields).wardrobePanel;
                                                    if ((pDVar3 != (DiscardWardrobePanel_o *)0x0) &&
                                                       (pUVar2 = (pDVar3->fields).scrollRect,
                                                       pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0)
                                                       ) {
                                                      (pUVar2->fields).m_Vertical = false;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$Update @ 18065acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__Update(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Transform_o *pUVar4;
  DiscardToolPanel_o *pDVar5;
  UnityEngine_UI_ScrollRect_o *pUVar6;
  DiscardWardrobePanel_o *pDVar7;
  char cVar8;
  code *pcVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  undefined8 local_res18 [2];
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c3ea7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aa00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aa04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ea7 = '\x01';
  }
  local_res18[0] = 0;
  if ((__this->fields)._isDrag != false) {
    pUVar1 = (__this->fields).Dragitemgo;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar8 != '\0') {
      if (DAT_1826d4af0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d4af0 = pcVar9;
      }
      cVar8 = (*DAT_1826d4af0)(0);
      if (cVar8 == '\0') {
        local_38 = 0;
        local_30 = local_30 & 0xffffffff00000000;
        if (DAT_1826d4ac8 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826d4ac8 = pcVar9;
        }
        (*DAT_1826d4ac8)(&local_38);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar13 = local_38;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0))
           && (pUVar4 = (pFVar3->fields).Canvas, pUVar4 != (UnityEngine_Transform_o *)0x0)) {
          plVar10 = (longlong *)
                    TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0
              )) && ((pUVar4 = (pFVar3->fields).Canvas, pUVar4 != (UnityEngine_Transform_o *)0x0 &&
                     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar4,Method_UnityEngine_Component_GetComponent<Canvas>__
                                         ), lVar11 != 0)))) {
            uVar12 = UnityEngine_Canvas__get_worldCamera(lVar11,0);
            if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            plVar14 = (longlong *)0x0;
            if ((plVar10 != (longlong *)0x0) &&
               ((UnityEngine_RectTransform_c *)*plVar10 == UnityEngine_RectTransform_TypeInfo)) {
              plVar14 = plVar10;
            }
            UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                      (plVar14,uVar13,uVar12,local_res18,0);
            pUVar1 = (__this->fields).Dragitemgo;
            if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
               (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar1,
                                    Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
               lVar11 != 0)) {
              UnityEngine_RectTransform__set_anchoredPosition(lVar11,local_res18[0],0);
              return;
            }
          }
        }
      }
      else {
        if ((__this->fields).DragItem == (BuyToolPanel_ToolItme_o *)0x0) {
          if ((__this->fields).DragClothes == (BuyClothesPanel_BuyClothItem_o *)0x0) {
            if ((__this->fields).DragGarbage == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) {
              if ((__this->fields).DragItemBag != (BagPanel_ItemBgInfo_o *)0x0) {
                ItemDiscardingPanel__UpIteminfo(__this,(MethodInfo *)0x0);
              }
            }
            else {
              ItemDiscardingPanel__UpGarbage(__this,(MethodInfo *)0x0);
            }
          }
          else {
            ItemDiscardingPanel__UpClothes(__this,(MethodInfo *)0x0);
          }
        }
        else {
          ItemDiscardingPanel_____________(__this,(MethodInfo *)0x0);
        }
        (__this->fields)._isDrag = false;
        pDVar5 = (__this->fields).toolPanel;
        if ((pDVar5 != (DiscardToolPanel_o *)0x0) &&
           (pUVar6 = (pDVar5->fields).scrollRect, pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
          (pUVar6->fields).m_Vertical = true;
          pDVar7 = (__this->fields).wardrobePanel;
          if ((pDVar7 != (DiscardWardrobePanel_o *)0x0) &&
             (pUVar6 = (pDVar7->fields).scrollRect, pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
            (pUVar6->fields).m_Vertical = true;
            pUVar1 = (__this->fields).Dragitemgo;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar8 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
            if (cVar8 != '\0') {
              pUVar1 = (__this->fields).Dragitemgo;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(pUVar1,0);
            }
            (__this->fields).DragItem = (BuyToolPanel_ToolItme_o *)0x0;
            (__this->fields).DragClothes = (BuyClothesPanel_BuyClothItem_o *)0x0;
            (__this->fields).DragGarbage = (BagGarbagePanel_ItemGarbageInfo_o *)0x0;
            (__this->fields).DragItemBag = (BagPanel_ItemBgInfo_o *)0x0;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== ItemDiscardingPanel$$����������� @ 18065b090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel_____________
               (ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  ItemDiscardingPanelViewCom_o *pIVar2;
  DiscardToolPanel_o *__this_00;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  float fVar7;
  UnityEngine_Vector2_Fields local_res8;
  
  if (DAT_1826c3ed8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed8 = '\x01';
  }
  pUVar1 = (__this->fields).Dragitemgo;
  if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar3 != 0)) {
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cec70 = pcVar4;
    }
    (*DAT_1826cec70)(lVar3);
    pIVar2 = (__this->fields).viewCom;
    if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
        (pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCan_Transform(pIVar2,(MethodInfo *)0x0),
        pUVar5 != (UnityEngine_Transform_o *)0x0)) &&
       (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar3 != 0)) {
      local_res8.x = 0.0;
      local_res8.y = 0.0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cec70 = pcVar4;
      }
      (*DAT_1826cec70)(lVar3,&local_res8);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar7 = UnityEngine_Vector2__Distance
                        ((UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)local_res8,
                         (MethodInfo *)0x0);
      if (DAT_1823667ac < fVar7) {
        return;
      }
      pIVar2 = (__this->fields).viewCom;
      if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
          (pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCanImage_Transform
                              (pIVar2,(MethodInfo *)0x0), pUVar5 != (UnityEngine_Transform_o *)0x0))
         && (lVar3 = UnityEngine_Component__GetComponent<Renderer>(pUVar5), lVar3 != 0)) {
        UnityEngine_Animator__Play(lVar3,0,0xffffffff,DAT_182366b58,0);
        __this_00 = (__this->fields).toolPanel;
        if (__this_00 != (DiscardToolPanel_o *)0x0) {
          DiscardToolPanel__UpdateToolPanel(__this_00,(__this->fields).DragItem,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$UpClothes @ 18065b2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__UpClothes(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  ItemDiscardingPanelViewCom_o *pIVar2;
  DiscardWardrobePanel_o *__this_00;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  float fVar7;
  UnityEngine_Vector2_Fields local_res8;
  
  if (DAT_1826c3ea1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ea1 = '\x01';
  }
  pUVar1 = (__this->fields).Dragitemgo;
  if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar3 != 0)) {
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cec70 = pcVar4;
    }
    (*DAT_1826cec70)(lVar3);
    pIVar2 = (__this->fields).viewCom;
    if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
        (pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCan_Transform(pIVar2,(MethodInfo *)0x0),
        pUVar5 != (UnityEngine_Transform_o *)0x0)) &&
       (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar3 != 0)) {
      local_res8.x = 0.0;
      local_res8.y = 0.0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cec70 = pcVar4;
      }
      (*DAT_1826cec70)(lVar3,&local_res8);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar7 = UnityEngine_Vector2__Distance
                        ((UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)local_res8,
                         (MethodInfo *)0x0);
      if (DAT_1823667ac < fVar7) {
        return;
      }
      pIVar2 = (__this->fields).viewCom;
      if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
          (pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCanImage_Transform
                              (pIVar2,(MethodInfo *)0x0), pUVar5 != (UnityEngine_Transform_o *)0x0))
         && (lVar3 = UnityEngine_Component__GetComponent<Renderer>(pUVar5), lVar3 != 0)) {
        UnityEngine_Animator__Play(lVar3,0,0xffffffff,DAT_182366b58,0);
        __this_00 = (__this->fields).wardrobePanel;
        if (__this_00 != (DiscardWardrobePanel_o *)0x0) {
          DiscardWardrobePanel__UpdateClothesData
                    (__this_00,(__this->fields).DragClothes,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$UpGarbage @ 18065b4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__UpGarbage(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  ItemDiscardingPanelViewCom_o *pIVar2;
  DiscardGarbagePanel_o *__this_00;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  float fVar7;
  UnityEngine_Vector2_Fields local_res8;
  
  if (DAT_1826c3ed0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed0 = '\x01';
  }
  pUVar1 = (__this->fields).Dragitemgo;
  if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar3 != 0)) {
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cec70 = pcVar4;
    }
    (*DAT_1826cec70)(lVar3);
    pIVar2 = (__this->fields).viewCom;
    if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
        (pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCan_Transform(pIVar2,(MethodInfo *)0x0),
        pUVar5 != (UnityEngine_Transform_o *)0x0)) &&
       (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar3 != 0)) {
      local_res8.x = 0.0;
      local_res8.y = 0.0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cec70 = pcVar4;
      }
      (*DAT_1826cec70)(lVar3,&local_res8);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar7 = UnityEngine_Vector2__Distance
                        ((UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)local_res8,
                         (MethodInfo *)0x0);
      if (DAT_1823667ac < fVar7) {
        return;
      }
      pIVar2 = (__this->fields).viewCom;
      if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
          (pUVar5 = ItemDiscardingPanelViewCom__get_UTrashCanImage_Transform
                              (pIVar2,(MethodInfo *)0x0), pUVar5 != (UnityEngine_Transform_o *)0x0))
         && (lVar3 = UnityEngine_Component__GetComponent<Renderer>(pUVar5), lVar3 != 0)) {
        UnityEngine_Animator__Play(lVar3,0,0xffffffff,DAT_182366b58,0);
        __this_00 = (__this->fields).garbagePanel;
        if (__this_00 != (DiscardGarbagePanel_o *)0x0) {
          DiscardGarbagePanel__UpdateGarbagePanel
                    (__this_00,(__this->fields).DragGarbage,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$UpIteminfo @ 18065b6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__UpIteminfo(ItemDiscardingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  ItemDiscardingPanelViewCom_o *pIVar2;
  DiscardBagPanel_o *pDVar3;
  Il2CppClass *pIVar4;
  ItemDiscardingPanel_o *pIVar5;
  UNoticePanel_o *__this_00;
  char *pcVar6;
  UnityEngine_Sprite_o *_s;
  intptr_t *piVar7;
  longlong lVar8;
  code *pcVar9;
  UnityEngine_Transform_o *pUVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Events_UnityAction_int__o *_action;
  undefined8 uVar12;
  float fVar13;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3f03 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f03 = '\x01';
  }
  pUVar1 = (__this->fields).Dragitemgo;
  if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar8 != 0)) {
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cec70 = pcVar9;
    }
    (*DAT_1826cec70)(lVar8);
    pIVar2 = (__this->fields).viewCom;
    if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
        (pUVar10 = ItemDiscardingPanelViewCom__get_UTrashCan_Transform(pIVar2,(MethodInfo *)0x0),
        pUVar10 != (UnityEngine_Transform_o *)0x0)) &&
       (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar10,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar8 != 0)) {
      local_res8.x = 0.0;
      local_res8.y = 0.0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cec70 = pcVar9;
      }
      (*DAT_1826cec70)(lVar8,&local_res8);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar13 = UnityEngine_Vector2__Distance
                         ((UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)local_res8,
                          (MethodInfo *)0x0);
      if (DAT_1823667ac < fVar13) {
        return;
      }
      pIVar2 = (__this->fields).viewCom;
      if (((pIVar2 != (ItemDiscardingPanelViewCom_o *)0x0) &&
          (pUVar10 = ItemDiscardingPanelViewCom__get_UTrashCanImage_Transform
                               (pIVar2,(MethodInfo *)0x0), pUVar10 != (UnityEngine_Transform_o *)0x0
          )) && (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar10,Method_UnityEngine_Component_GetComponent<Animator>__),
                lVar8 != 0)) {
        UnityEngine_Animator__Play(lVar8,0,0xffffffff,DAT_182366b58,0);
        pDVar3 = (__this->fields).bagPanel;
        pIVar4 = (Il2CppClass *)(__this->fields).DragItemBag;
        if (pDVar3 != (DiscardBagPanel_o *)0x0) {
          if (DAT_1826d59d6 == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8e8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8ec + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d59d6 = '\x01';
          }
          pIVar11 = (Il2CppObject *)FUN_18011e230(DiscardBagPanel_<>c__DisplayClass8_0_TypeInfo);
          if (pIVar11 != (Il2CppObject *)0x0) {
            pIVar11[1].klass = pIVar4;
            pIVar11[1].monitor = pDVar3;
            pIVar5 = (pDVar3->fields).DiscardingPanel;
            if (((pIVar5 != (ItemDiscardingPanel_o *)0x0) &&
                (__this_00 = (pIVar5->fields).noticePanel, pIVar4 != (Il2CppClass *)0x0)) &&
               (pcVar6 = (pIVar4->_1).namespaze, pcVar6 != (char *)0x0)) {
              _s = *(UnityEngine_Sprite_o **)(pcVar6 + 200);
              lVar8 = *(longlong *)&(pIVar4->_1).this_arg.bits;
              if (lVar8 != 0) {
                fVar13 = *(float *)(lVar8 + 0x14);
                _action = (UnityEngine_Events_UnityAction_int__o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
                piVar7 = Method_DiscardBagPanel_<>c__DisplayClass8_0_<UpdateBagPanel>b__0__;
                (_action->fields).super.super.method_ptr =
                     *Method_DiscardBagPanel_<>c__DisplayClass8_0_<UpdateBagPanel>b__0__;
                (_action->fields).super.super.method = (intptr_t)piVar7;
                (_action->fields).super.super.m_target = pIVar11;
                if (__this_00 != (UNoticePanel_o *)0x0) {
                  UNoticePanel__ShowPanel(__this_00,_s,(int)fVar13,_action,(MethodInfo *)0x0);
                  return;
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


// ==== ItemDiscardingPanel$$<OnInit>b__11_1 @ 18065ba30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__<OnInit>b__11_1(ItemDiscardingPanel_o *__this,bool b,MethodInfo *method)

{
  DiscardWardrobePanel_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3eb4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eb4 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pDVar1 = (__this->fields).wardrobePanel;
      if (pDVar1 != (DiscardWardrobePanel_o *)0x0) {
        DiscardWardrobePanel__ShowPanel(pDVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pDVar1 = (__this->fields).wardrobePanel;
    if (pDVar1 != (DiscardWardrobePanel_o *)0x0) {
      DiscardWardrobePanel__HidePanel(pDVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$<OnInit>b__11_2 @ 18065bb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__<OnInit>b__11_2(ItemDiscardingPanel_o *__this,bool b,MethodInfo *method)

{
  DiscardGarbagePanel_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3f24 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f24 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pDVar1 = (__this->fields).garbagePanel;
      if (pDVar1 != (DiscardGarbagePanel_o *)0x0) {
        DiscardGarbagePanel__ShowPanel(pDVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pDVar1 = (__this->fields).garbagePanel;
    if (pDVar1 != (DiscardGarbagePanel_o *)0x0) {
      DiscardGarbagePanel__HidePanel(pDVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$<OnInit>b__11_3 @ 18065bbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__<OnInit>b__11_3(ItemDiscardingPanel_o *__this,bool b,MethodInfo *method)

{
  DiscardBagPanel_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3f22 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f22 = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pDVar1 = (__this->fields).bagPanel;
      if (pDVar1 != (DiscardBagPanel_o *)0x0) {
        DiscardBagPanel__ShowPanel(pDVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pDVar1 = (__this->fields).bagPanel;
    if (pDVar1 != (DiscardBagPanel_o *)0x0) {
      DiscardBagPanel__HidePanel(pDVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel$$<OnInit>b__11_4 @ 18065bcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel__<OnInit>b__11_4(ItemDiscardingPanel_o *__this,bool b,MethodInfo *method)

{
  DiscardToolPanel_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3f1c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a9d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f1c = '\x01';
  }
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pDVar1 = (__this->fields).toolPanel;
      if (pDVar1 != (DiscardToolPanel_o *)0x0) {
        DiscardToolPanel__ShowPanel(pDVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pDVar1 = (__this->fields).toolPanel;
    if (pDVar1 != (DiscardToolPanel_o *)0x0) {
      DiscardToolPanel__HidePanel(pDVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ItemDiscardingPanel.<>c$$.cctor @ 18065bdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel_<>c___cctor(MethodInfo *method)

{
  ItemDiscardingPanel___c_o *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ede == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ede = '\x01';
  }
  pIVar1 = (ItemDiscardingPanel___c_o *)FUN_18011e230(ItemDiscardingPanel_<>c_TypeInfo);
  ItemDiscardingPanel_<>c_TypeInfo->static_fields->__9 = pIVar1;
  return;
}


// ==== ItemDiscardingPanel.<>c$$<OnInit>b__11_0 @ 18065be30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemDiscardingPanel_<>c__<OnInit>b__11_0(ItemDiscardingPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c3ee1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ee1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0xaf,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


