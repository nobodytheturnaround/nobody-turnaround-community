// ==== OverviewInterfacePanel$$OnInit @ 180634550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__OnInit(OverviewInterfacePanel_o *__this,MethodInfo *method)

{
  CharacterPanel_o *__this_00;
  FoodPanel_o *__this_01;
  AchievementPanel_o *__this_02;
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e41 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e60 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e41 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).character;
  if (__this_00 != (CharacterPanel_o *)0x0) {
    CharacterPanel__OnInit(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).foodpanel;
    if (__this_01 != (FoodPanel_o *)0x0) {
      FoodPanel__OnInit(__this_01,(MethodInfo *)0x0);
      __this_02 = (__this->fields).achievePanel;
      if (__this_02 != (AchievementPanel_o *)0x0) {
        AchievementPanel__OnInit(__this_02,__this,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).quitBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).quitBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_OverviewInterfacePanel_<OnInit>b__7_0__;
            *(undefined8 *)(lVar6 + 0x10) = *Method_OverviewInterfacePanel_<OnInit>b__7_0__;
            *(undefined8 **)(lVar6 + 0x28) = puVar5;
            *(OverviewInterfacePanel_o **)(lVar6 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
              pUVar3 = (__this->fields).characterToggle;
              if ((pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) &&
                 (pUVar4 = (pUVar3->fields).onValueChanged,
                 pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                pUVar3 = (__this->fields).characterToggle;
                if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                  pUVar4 = (pUVar3->fields).onValueChanged;
                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar5 = Method_OverviewInterfacePanel_<OnInit>b__7_1__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_OverviewInterfacePanel_<OnInit>b__7_1__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar5;
                  *(OverviewInterfacePanel_o **)(lVar6 + 0x20) = __this;
                  if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                    puVar5 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar7 = (*(code *)*puVar5)(lVar6,puVar5);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar7,0);
                    pUVar3 = (__this->fields).foodToggle;
                    if ((pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) &&
                       (pUVar4 = (pUVar3->fields).onValueChanged,
                       pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                      pUVar3 = (__this->fields).foodToggle;
                      if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                        pUVar4 = (pUVar3->fields).onValueChanged;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                        puVar5 = Method_OverviewInterfacePanel_<OnInit>b__7_2__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_OverviewInterfacePanel_<OnInit>b__7_2__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar5;
                        *(OverviewInterfacePanel_o **)(lVar6 + 0x20) = __this;
                        if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                          puVar5 = (undefined8 *)
                                   **(undefined8 **)
                                     (*(longlong *)
                                       (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ +
                                       0x18) + 0xc0);
                          uVar7 = (*(code *)*puVar5)(lVar6,puVar5);
                          UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar7,0);
                          pUVar3 = (__this->fields).achieveToggle;
                          if ((pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) &&
                             (pUVar4 = (pUVar3->fields).onValueChanged,
                             pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                            pUVar3 = (__this->fields).achieveToggle;
                            if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                              pUVar4 = (pUVar3->fields).onValueChanged;
                              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                              puVar5 = Method_OverviewInterfacePanel_<OnInit>b__7_3__;
                              *(undefined8 *)(lVar6 + 0x10) =
                                   *Method_OverviewInterfacePanel_<OnInit>b__7_3__;
                              *(undefined8 **)(lVar6 + 0x28) = puVar5;
                              *(OverviewInterfacePanel_o **)(lVar6 + 0x20) = __this;
                              if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                                puVar5 = (undefined8 *)
                                         **(undefined8 **)
                                           (*(longlong *)
                                             (
                                             Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                             + 0x18) + 0xc0);
                                uVar7 = (*(code *)*puVar5)(lVar6,puVar5);
                                UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$HidePanel @ 180634830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__HidePanel(OverviewInterfacePanel_o *__this,MethodInfo *method)

{
  CharacterPanel_o *__this_00;
  FoodPanel_o *__this_01;
  AchievementPanel_o *__this_02;
  
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).character;
  if (__this_00 != (CharacterPanel_o *)0x0) {
    CharacterPanel__HidePanel(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).foodpanel;
    if (__this_01 != (FoodPanel_o *)0x0) {
      Examination__HidePanel((Examination_o *)__this_01,(MethodInfo *)0x0);
      __this_02 = (__this->fields).achievePanel;
      if (__this_02 != (AchievementPanel_o *)0x0) {
        AchievementPanel__HidePanel(__this_02,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$ShowPanel @ 180634880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__ShowPanel
               (OverviewInterfacePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  Il2CppObject *pIVar3;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar4;
  undefined8 uVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  
  if (DAT_1826c3e8a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e8a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).super.QuitPanel = 0;
  OverviewInterfacePanel__RefreshAchievementToggleMask(__this,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1806349f9;
  iVar1 = (int)objs->max_length;
  if (0 < iVar1) {
    if (iVar1 == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar3 = objs->m_Items[0];
    if (pIVar3 == (Il2CppObject *)0x0) goto LAB_1806349f9;
    if ((pIVar3->klass->_1).element_class != (FrameWork_PanelName_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar3);
    }
    (__this->fields).super.QuitPanel = *(int32_t *)&pIVar3[1].klass;
  }
  uVar2 = (uint)objs->max_length;
  if ((int)uVar2 < 2) {
LAB_1806349d2:
    pUVar6 = (__this->fields).achieveToggle;
    if (pUVar6 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1806349f9;
    UnityEngine_UI_Toggle__Set(pUVar6,1,1,0);
    pUVar6 = (__this->fields).achieveToggle;
  }
  else {
    if (uVar2 < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar3 = objs->m_Items[1];
    if (pIVar3 == (Il2CppObject *)0x0) goto LAB_1806349f9;
    if ((pIVar3->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar3);
    }
    if (*(int *)&pIVar3[1].klass != 2) goto LAB_1806349d2;
    pUVar6 = (__this->fields).characterToggle;
    if (pUVar6 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1806349f9;
    UnityEngine_UI_Toggle__Set(pUVar6,1,CONCAT71((int7)((ulonglong)pIVar3 >> 8),1),0);
    pUVar6 = (__this->fields).characterToggle;
  }
  if ((pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) &&
     (pUVar4 = (pUVar6->fields).onValueChanged, pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0
     )) {
    UnityEngine_Events_UnityEvent<bool>__Invoke
              (pUVar4,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
    return;
  }
LAB_1806349f9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$RefreshAchievementToggleMask @ 180634a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__RefreshAchievementToggleMask
               (OverviewInterfacePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  bool isShow;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  
  if (DAT_1826c3e50 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e50 = '\x01';
  }
  pUVar1 = (__this->fields).achieveToggle;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar1);
    if (lVar5 != 0) {
      lVar5 = UnityEngine_Transform__Find(lVar5,STR_mask_2702d30);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (__this_00 = (pFVar3->fields).GetPlayerDataSystem,
              __this_00 != (PlayerDataSystem_o *)0x0)) {
          isShow = PlayerDataSystem__isHaveUnlockAchievement(__this_00,(MethodInfo *)0x0);
          Extension__SetVisable(obj,isShow,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$<OnInit>b__7_0 @ 180634ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__<OnInit>b__7_0(OverviewInterfacePanel_o *__this,MethodInfo *method)

{
  int32_t panelName;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Object_array *objs;
  
  if (DAT_1826c3e2f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e2f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    panelName = (__this->fields).super.QuitPanel;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (panelName == 0) {
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar2,0x53,(MethodInfo *)0x0);
        return;
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar2,panelName,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$<OnInit>b__7_1 @ 180634cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__<OnInit>b__7_1
               (OverviewInterfacePanel_o *__this,bool o,MethodInfo *method)

{
  CharacterPanel_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  undefined4 local_res20;
  undefined4 uStackX_24;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c3e57 == '\0') {
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e57 = '\x01';
  }
  pUVar6 = (__this->fields).characterToggle;
  if (o) {
    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(pUVar6);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
        if (lVar3 != 0) {
          plVar4 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar4 != (longlong *)0x0) {
            local_28 = _DAT_1823674d0;
            uStack_24 = _UNK_1823674d4;
            uStack_20 = _UNK_1823674d8;
            uStack_1c = _UNK_1823674dc;
            (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
            pUVar6 = (__this->fields).characterToggle;
            if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdc30 = pcVar2;
              }
              lVar3 = (*DAT_1826cdc30)(pUVar6);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
                if (lVar3 != 0) {
                  plVar4 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((plVar4 != (longlong *)0x0) && (lVar3 = plVar4[0x19], lVar3 != 0)) {
                    if (*(int *)(lVar3 + 0x18) != 0x22) {
                      *(undefined4 *)(lVar3 + 0x18) = 0x22;
                      (**(code **)(*plVar4 + 0x2f0))(plVar4,*(undefined8 *)(*plVar4 + 0x2f8));
                      (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                    }
                    pUVar6 = (__this->fields).characterToggle;
                    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar2 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cdc30 = pcVar2;
                      }
                      lVar3 = (*DAT_1826cdc30)(pUVar6);
                      if (lVar3 != 0) {
                        lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
                        if (lVar3 != 0) {
                          lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar3,
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            );
                          _local_res20 = CONCAT44(DAT_182366168,DAT_182366ab0);
                          if (lVar3 != 0) {
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar2 == (code *)0x0) {
                                uVar5 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826ced28 = pcVar2;
                            }
                            (*DAT_1826ced28)(lVar3,&local_res20);
                            pUVar6 = (__this->fields).characterToggle;
                            if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar2 == (code *)0x0) {
                                  uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar5,0);
                                }
                                DAT_1826cdc30 = pcVar2;
                              }
                              lVar3 = (*DAT_1826cdc30)(pUVar6);
                              if (lVar3 != 0) {
                                lVar3 = UnityEngine_Transform__Find(lVar3,STR_mask_2702d30,0);
                                if (lVar3 != 0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar2 == (code *)0x0) {
                                      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar5,0);
                                    }
                                    DAT_1826cdc30 = pcVar2;
                                  }
                                  lVar3 = (*DAT_1826cdc30)(lVar3);
                                  if (lVar3 != 0) {
                                    local_28 = DAT_182366ae4;
                                    uStack_24 = 0;
                                    uStack_20 = 0;
                                    if (DAT_1826ca9c0 == (code *)0x0) {
                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar2 == (code *)0x0) {
                                        uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar5,0);
                                      }
                                      DAT_1826ca9c0 = pcVar2;
                                    }
                                    (*DAT_1826ca9c0)(lVar3);
                                    pCVar1 = (__this->fields).character;
                                    if (pCVar1 != (CharacterPanel_o *)0x0) {
                                      CharacterPanel__ShowPanel(pCVar1,(MethodInfo *)0x0);
                                      pUVar6 = (__this->fields).characterToggle;
                                      if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                                        uVar5 = 0;
                                        goto LAB_18063507c;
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
  else if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar6);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
      if (lVar3 != 0) {
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar4 != (longlong *)0x0) {
          local_28 = _DAT_182366dd0;
          uStack_24 = _UNK_182366dd4;
          uStack_20 = _UNK_182366dd8;
          uStack_1c = _UNK_182366ddc;
          (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
          pUVar6 = (__this->fields).characterToggle;
          if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdc30 = pcVar2;
            }
            lVar3 = (*DAT_1826cdc30)(pUVar6);
            if (lVar3 != 0) {
              lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
              if (lVar3 != 0) {
                plVar4 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((plVar4 != (longlong *)0x0) && (lVar3 = plVar4[0x19], lVar3 != 0)) {
                  if (*(int *)(lVar3 + 0x18) != 0x20) {
                    *(undefined4 *)(lVar3 + 0x18) = 0x20;
                    (**(code **)(*plVar4 + 0x2f0))(plVar4,*(undefined8 *)(*plVar4 + 0x2f8));
                    (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                  }
                  pUVar6 = (__this->fields).characterToggle;
                  if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar2 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cdc30 = pcVar2;
                    }
                    lVar3 = (*DAT_1826cdc30)(pUVar6);
                    if (lVar3 != 0) {
                      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
                      if (lVar3 != 0) {
                        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar3,
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          );
                        _local_res20 = CONCAT44(DAT_182366168,DAT_182366aac);
                        if (lVar3 != 0) {
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar2 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826ced28 = pcVar2;
                          }
                          (*DAT_1826ced28)(lVar3,&local_res20);
                          pUVar6 = (__this->fields).characterToggle;
                          if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar2 == (code *)0x0) {
                                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826cdc30 = pcVar2;
                            }
                            lVar3 = (*DAT_1826cdc30)(pUVar6);
                            if (lVar3 != 0) {
                              lVar3 = UnityEngine_Transform__Find(lVar3,STR_mask_2702d30,0);
                              if (lVar3 != 0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar2 == (code *)0x0) {
                                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar5,0);
                                  }
                                  DAT_1826cdc30 = pcVar2;
                                }
                                lVar3 = (*DAT_1826cdc30)(lVar3);
                                if (lVar3 != 0) {
                                  local_28 = DAT_182366ad8;
                                  uStack_24 = 0;
                                  uStack_20 = 0;
                                  if (DAT_1826ca9c0 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar2 == (code *)0x0) {
                                      uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar5,0);
                                    }
                                    DAT_1826ca9c0 = pcVar2;
                                  }
                                  (*DAT_1826ca9c0)(lVar3);
                                  pCVar1 = (__this->fields).character;
                                  if (pCVar1 != (CharacterPanel_o *)0x0) {
                                    CharacterPanel__HidePanel(pCVar1,(MethodInfo *)0x0);
                                    pUVar6 = (__this->fields).characterToggle;
                                    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                                      uVar5 = 1;
LAB_18063507c:
                                      UnityEngine_UI_Selectable__set_interactable(pUVar6,uVar5,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$<OnInit>b__7_2 @ 180635500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__<OnInit>b__7_2
               (OverviewInterfacePanel_o *__this,bool o,MethodInfo *method)

{
  FoodPanel_o *pFVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  undefined4 local_res20;
  undefined4 uStackX_24;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c3e3e == '\0') {
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e3e = '\x01';
  }
  pUVar6 = (__this->fields).foodToggle;
  if (o) {
    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(pUVar6);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
        if (lVar3 != 0) {
          plVar4 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar4 != (longlong *)0x0) {
            local_28 = _DAT_1823674d0;
            uStack_24 = _UNK_1823674d4;
            uStack_20 = _UNK_1823674d8;
            uStack_1c = _UNK_1823674dc;
            (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
            pUVar6 = (__this->fields).foodToggle;
            if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdc30 = pcVar2;
              }
              lVar3 = (*DAT_1826cdc30)(pUVar6);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
                if (lVar3 != 0) {
                  plVar4 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((plVar4 != (longlong *)0x0) && (lVar3 = plVar4[0x19], lVar3 != 0)) {
                    if (*(int *)(lVar3 + 0x18) != 0x22) {
                      *(undefined4 *)(lVar3 + 0x18) = 0x22;
                      (**(code **)(*plVar4 + 0x2f0))(plVar4,*(undefined8 *)(*plVar4 + 0x2f8));
                      (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                    }
                    pUVar6 = (__this->fields).foodToggle;
                    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar2 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cdc30 = pcVar2;
                      }
                      lVar3 = (*DAT_1826cdc30)(pUVar6);
                      if (lVar3 != 0) {
                        lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
                        if (lVar3 != 0) {
                          lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar3,
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            );
                          _local_res20 = CONCAT44(DAT_182366168,DAT_182366ab0);
                          if (lVar3 != 0) {
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar2 == (code *)0x0) {
                                uVar5 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826ced28 = pcVar2;
                            }
                            (*DAT_1826ced28)(lVar3,&local_res20);
                            pUVar6 = (__this->fields).foodToggle;
                            if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar2 == (code *)0x0) {
                                  uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar5,0);
                                }
                                DAT_1826cdc30 = pcVar2;
                              }
                              lVar3 = (*DAT_1826cdc30)(pUVar6);
                              if (lVar3 != 0) {
                                lVar3 = UnityEngine_Transform__Find(lVar3,STR_mask_2702d30,0);
                                if (lVar3 != 0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar2 == (code *)0x0) {
                                      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar5,0);
                                    }
                                    DAT_1826cdc30 = pcVar2;
                                  }
                                  lVar3 = (*DAT_1826cdc30)(lVar3);
                                  if (lVar3 != 0) {
                                    local_28 = DAT_182366ae4;
                                    uStack_24 = 0;
                                    uStack_20 = 0;
                                    if (DAT_1826ca9c0 == (code *)0x0) {
                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar2 == (code *)0x0) {
                                        uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar5,0);
                                      }
                                      DAT_1826ca9c0 = pcVar2;
                                    }
                                    (*DAT_1826ca9c0)(lVar3);
                                    pFVar1 = (__this->fields).foodpanel;
                                    if (pFVar1 != (FoodPanel_o *)0x0) {
                                      FoodPanel__ShowPanel(pFVar1,(MethodInfo *)0x0);
                                      pUVar6 = (__this->fields).foodToggle;
                                      if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                                        uVar5 = 0;
                                        goto LAB_1806358ac;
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
  else if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar6);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
      if (lVar3 != 0) {
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar4 != (longlong *)0x0) {
          local_28 = _DAT_182366dd0;
          uStack_24 = _UNK_182366dd4;
          uStack_20 = _UNK_182366dd8;
          uStack_1c = _UNK_182366ddc;
          (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
          pUVar6 = (__this->fields).foodToggle;
          if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdc30 = pcVar2;
            }
            lVar3 = (*DAT_1826cdc30)(pUVar6);
            if (lVar3 != 0) {
              lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
              if (lVar3 != 0) {
                plVar4 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((plVar4 != (longlong *)0x0) && (lVar3 = plVar4[0x19], lVar3 != 0)) {
                  if (*(int *)(lVar3 + 0x18) != 0x20) {
                    *(undefined4 *)(lVar3 + 0x18) = 0x20;
                    (**(code **)(*plVar4 + 0x2f0))(plVar4,*(undefined8 *)(*plVar4 + 0x2f8));
                    (**(code **)(*plVar4 + 0x2e0))(plVar4,*(undefined8 *)(*plVar4 + 0x2e8));
                  }
                  pUVar6 = (__this->fields).foodToggle;
                  if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar2 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cdc30 = pcVar2;
                    }
                    lVar3 = (*DAT_1826cdc30)(pUVar6);
                    if (lVar3 != 0) {
                      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
                      if (lVar3 != 0) {
                        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar3,
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          );
                        _local_res20 = CONCAT44(DAT_182366168,DAT_182366aac);
                        if (lVar3 != 0) {
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar2 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826ced28 = pcVar2;
                          }
                          (*DAT_1826ced28)(lVar3,&local_res20);
                          pUVar6 = (__this->fields).foodToggle;
                          if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar2 == (code *)0x0) {
                                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826cdc30 = pcVar2;
                            }
                            lVar3 = (*DAT_1826cdc30)(pUVar6);
                            if (lVar3 != 0) {
                              lVar3 = UnityEngine_Transform__Find(lVar3,STR_mask_2702d30,0);
                              if (lVar3 != 0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar2 == (code *)0x0) {
                                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar5,0);
                                  }
                                  DAT_1826cdc30 = pcVar2;
                                }
                                lVar3 = (*DAT_1826cdc30)(lVar3);
                                if (lVar3 != 0) {
                                  local_28 = DAT_182366ad8;
                                  uStack_24 = 0;
                                  uStack_20 = 0;
                                  if (DAT_1826ca9c0 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar2 == (code *)0x0) {
                                      uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar5,0);
                                    }
                                    DAT_1826ca9c0 = pcVar2;
                                  }
                                  (*DAT_1826ca9c0)(lVar3);
                                  pFVar1 = (__this->fields).foodpanel;
                                  if (pFVar1 != (FoodPanel_o *)0x0) {
                                    Examination__HidePanel
                                              ((Examination_o *)pFVar1,(MethodInfo *)0x0);
                                    pUVar6 = (__this->fields).foodToggle;
                                    if (pUVar6 != (UnityEngine_UI_Toggle_o *)0x0) {
                                      uVar5 = 1;
LAB_1806358ac:
                                      UnityEngine_UI_Selectable__set_interactable(pUVar6,uVar5,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OverviewInterfacePanel$$<OnInit>b__7_3 @ 180635d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverviewInterfacePanel__<OnInit>b__7_3
               (OverviewInterfacePanel_o *__this,bool o,MethodInfo *method)

{
  AchievementPanel_o *pAVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  UnityEngine_UI_Toggle_o *pUVar7;
  undefined4 local_res20;
  undefined4 uStackX_24;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  if (DAT_1826c3e2a == '\0') {
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37e94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e2a = '\x01';
  }
  pUVar7 = (__this->fields).achieveToggle;
  if (o) {
    if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar7);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
        if (lVar4 != 0) {
          plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar5 != (longlong *)0x0) {
            local_38 = _DAT_1823674d0;
            uStack_34 = _UNK_1823674d4;
            uStack_30 = _UNK_1823674d8;
            uStack_2c = _UNK_1823674dc;
            (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_38);
            pUVar7 = (__this->fields).achieveToggle;
            if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(pUVar7);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788);
                if (lVar4 != 0) {
                  plVar5 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((plVar5 != (longlong *)0x0) && (lVar4 = plVar5[0x19], lVar4 != 0)) {
                    if (*(int *)(lVar4 + 0x18) != 0x22) {
                      *(undefined4 *)(lVar4 + 0x18) = 0x22;
                      (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
                      (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
                    }
                    pUVar7 = (__this->fields).achieveToggle;
                    if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cdc30 = pcVar3;
                      }
                      lVar4 = (*DAT_1826cdc30)(pUVar7);
                      if (lVar4 != 0) {
                        lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788);
                        if (lVar4 != 0) {
                          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar4,
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            );
                          _local_res20 = CONCAT44(DAT_182366168,DAT_182366ab0);
                          if (lVar4 != 0) {
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar3 == (code *)0x0) {
                                uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826ced28 = pcVar3;
                            }
                            (*DAT_1826ced28)(lVar4,&local_res20);
                            pUVar7 = (__this->fields).achieveToggle;
                            if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar3 == (code *)0x0) {
                                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826cdc30 = pcVar3;
                              }
                              lVar4 = (*DAT_1826cdc30)(pUVar7);
                              if (lVar4 != 0) {
                                lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_2702d30);
                                if (lVar4 != 0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar3 == (code *)0x0) {
                                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826cdc30 = pcVar3;
                                  }
                                  lVar4 = (*DAT_1826cdc30)(lVar4);
                                  if (lVar4 != 0) {
                                    local_38 = DAT_182366ae4;
                                    uStack_34 = 0;
                                    uStack_30 = 0;
                                    if (DAT_1826ca9c0 == (code *)0x0) {
                                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar3 == (code *)0x0) {
                                        uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar6,0);
                                      }
                                      DAT_1826ca9c0 = pcVar3;
                                    }
                                    (*DAT_1826ca9c0)(lVar4);
                                    pAVar1 = (__this->fields).achievePanel;
                                    if (pAVar1 != (AchievementPanel_o *)0x0) {
                                      if (DAT_1826c384e == '\0') {
                                        local_38 = 0;
                                        uStack_34 = 0;
                                        uStack_30 = 0;
                                        uStack_2c = 0;
                                        local_28 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x3f0 + DAT_1826bf490));
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c384e = '\x01';
                                      }
                                      AchievementPanel__OnWillShowPanel(pAVar1,(MethodInfo *)0x0);
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar3 == (code *)0x0) {
                                          uVar6 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar6,0);
                                        }
                                        DAT_1826cda70 = pcVar3;
                                      }
                                      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pAVar1);
                                      Extension__SetVisable(obj,true,(MethodInfo *)0x0);
                                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                         (__this_00 = (pFVar2->fields).m_AudioManager,
                                         __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                                        FrameWork_AudioManager__PlaySound
                                                  (__this_00,STR_UI_PhoneOpen_2710d10,
                                                   (MethodInfo *)0x0);
                                        AchievementPanel__UpdatePageData(pAVar1,(MethodInfo *)0x0);
                                        pUVar7 = (__this->fields).achieveToggle;
                                        if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                                          uVar6 = 0;
                                          goto LAB_1806360d5;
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
  else if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar7);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
      if (lVar4 != 0) {
        plVar5 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar5 != (longlong *)0x0) {
          local_38 = _DAT_182366dd0;
          uStack_34 = _UNK_182366dd4;
          uStack_30 = _UNK_182366dd8;
          uStack_2c = _UNK_182366ddc;
          (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_38,*(undefined8 *)(*plVar5 + 0x2a8));
          pUVar7 = (__this->fields).achieveToggle;
          if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar4 = (*DAT_1826cdc30)(pUVar7);
            if (lVar4 != 0) {
              lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
              if (lVar4 != 0) {
                plVar5 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((plVar5 != (longlong *)0x0) && (lVar4 = plVar5[0x19], lVar4 != 0)) {
                  if (*(int *)(lVar4 + 0x18) != 0x20) {
                    *(undefined4 *)(lVar4 + 0x18) = 0x20;
                    (**(code **)(*plVar5 + 0x2f0))(plVar5,*(undefined8 *)(*plVar5 + 0x2f8));
                    (**(code **)(*plVar5 + 0x2e0))(plVar5,*(undefined8 *)(*plVar5 + 0x2e8));
                  }
                  pUVar7 = (__this->fields).achieveToggle;
                  if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar3;
                    }
                    lVar4 = (*DAT_1826cdc30)(pUVar7);
                    if (lVar4 != 0) {
                      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788,0);
                      if (lVar4 != 0) {
                        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar4,
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          );
                        _local_res20 = CONCAT44(DAT_182366168,DAT_182366aac);
                        if (lVar4 != 0) {
                          if (DAT_1826ced28 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar3 == (code *)0x0) {
                              uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826ced28 = pcVar3;
                          }
                          (*DAT_1826ced28)(lVar4,&local_res20);
                          pUVar7 = (__this->fields).achieveToggle;
                          if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar3 == (code *)0x0) {
                                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826cdc30 = pcVar3;
                            }
                            lVar4 = (*DAT_1826cdc30)(pUVar7);
                            if (lVar4 != 0) {
                              lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_2702d30,0);
                              if (lVar4 != 0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar3 == (code *)0x0) {
                                    uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826cdc30 = pcVar3;
                                }
                                lVar4 = (*DAT_1826cdc30)(lVar4);
                                if (lVar4 != 0) {
                                  local_38 = DAT_182366ad8;
                                  uStack_34 = 0;
                                  uStack_30 = 0;
                                  if (DAT_1826ca9c0 == (code *)0x0) {
                                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar3 == (code *)0x0) {
                                      uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826ca9c0 = pcVar3;
                                  }
                                  (*DAT_1826ca9c0)(lVar4);
                                  pAVar1 = (__this->fields).achievePanel;
                                  if (pAVar1 != (AchievementPanel_o *)0x0) {
                                    AchievementPanel__HidePanel(pAVar1,(MethodInfo *)0x0);
                                    pUVar7 = (__this->fields).achieveToggle;
                                    if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                                      uVar6 = 1;
LAB_1806360d5:
                                      UnityEngine_UI_Selectable__set_interactable(pUVar7,uVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


