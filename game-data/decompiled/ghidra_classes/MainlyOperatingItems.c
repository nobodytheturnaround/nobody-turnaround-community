// ==== MainlyOperatingItems$$Init @ 180851970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems__Init
               (MainlyOperatingItems_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a4d = '\x01';
  }
  lVar6 = FUN_18011e230(MainlyOperatingItems_<>c__DisplayClass9_0_TypeInfo);
  if (lVar6 != 0) {
    *(OnlineShopPanel_o **)(lVar6 + 0x10) = _panel;
    *(MainlyOperatingItems_o **)(lVar6 + 0x18) = __this;
    (__this->fields)._shopPanel = _panel;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields).onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
      pUVar3 = (__this->fields).closeBtn;
      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar4 = (pUVar3->fields).m_OnClick,
         pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
        pUVar3 = (__this->fields).closeBtn;
        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar4 = (pUVar3->fields).m_OnClick;
          lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_MainlyOperatingItems_<>c__DisplayClass9_0_<Init>b__0__;
          *(undefined8 *)(lVar7 + 0x10) =
               *Method_MainlyOperatingItems_<>c__DisplayClass9_0_<Init>b__0__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(longlong *)(lVar7 + 0x20) = lVar6;
          if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
            pUVar3 = (__this->fields).confirmBtn;
            if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar4 = (pUVar3->fields).m_OnClick,
               pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
              pUVar3 = (__this->fields).confirmBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar4 = (pUVar3->fields).m_OnClick;
                lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_MainlyOperatingItems_<>c__DisplayClass9_0_<Init>b__1__;
                *(undefined8 *)(lVar7 + 0x10) =
                     *Method_MainlyOperatingItems_<>c__DisplayClass9_0_<Init>b__1__;
                *(undefined8 **)(lVar7 + 0x28) = puVar5;
                *(longlong *)(lVar7 + 0x20) = lVar6;
                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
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


// ==== MainlyOperatingItems$$Open @ 180851b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems__Open
               (MainlyOperatingItems_o *__this,HomePage_o *_homepage,MethodInfo *method)

{
  int32_t *piVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4a20 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a20 = '\x01';
  }
  (__this->fields).index = 0;
  pOVar2 = (__this->fields).onLineShopSystem;
  if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
     (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
    if (((pOVar3->fields).shoptype & 1) != 0) {
      MainlyOperatingItems__SetToggle(__this,(__this->fields).clothesToogle,false,(MethodInfo *)0x0)
      ;
      piVar1 = &(__this->fields).index;
      *piVar1 = *piVar1 + 1;
    }
    pOVar2 = (__this->fields).onLineShopSystem;
    if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
       (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
      if (((uint)(pOVar3->fields).shoptype >> 1 & 1) != 0) {
        MainlyOperatingItems__SetToggle(__this,(__this->fields).shumaToggle,false,(MethodInfo *)0x0)
        ;
        piVar1 = &(__this->fields).index;
        *piVar1 = *piVar1 + 1;
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(__this);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        (__this->fields).homePage = _homepage;
        pUVar4 = (__this->fields).clothesToogle;
        if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
           (pUVar5 = (pUVar4->fields).onValueChanged,
           pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
          pUVar4 = (__this->fields).shumaToggle;
          if ((pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) &&
             (pUVar5 = (pUVar4->fields).onValueChanged,
             pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
            pUVar4 = (__this->fields).clothesToogle;
            if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
              pUVar5 = (pUVar4->fields).onValueChanged;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
              puVar6 = Method_MainlyOperatingItems_<Open>b__10_0__;
              *(undefined8 *)(lVar8 + 0x10) = *Method_MainlyOperatingItems_<Open>b__10_0__;
              *(undefined8 **)(lVar8 + 0x28) = puVar6;
              *(MainlyOperatingItems_o **)(lVar8 + 0x20) = __this;
              if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                puVar6 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                           0xc0);
                uVar9 = (*(code *)*puVar6)(lVar8,puVar6);
                UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar9,0);
                pUVar4 = (__this->fields).shumaToggle;
                if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                  pUVar5 = (pUVar4->fields).onValueChanged;
                  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar6 = Method_MainlyOperatingItems_<Open>b__10_1__;
                  *(undefined8 *)(lVar8 + 0x10) = *Method_MainlyOperatingItems_<Open>b__10_1__;
                  *(undefined8 **)(lVar8 + 0x28) = puVar6;
                  *(MainlyOperatingItems_o **)(lVar8 + 0x20) = __this;
                  if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                    puVar6 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar9 = (*(code *)*puVar6)(lVar8,puVar6);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar9,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainlyOperatingItems$$SetToggle @ 180851dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems__SetToggle
               (MainlyOperatingItems_o *__this,UnityEngine_UI_Toggle_o *toggle,bool isOn,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c49b0 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b0 = '\x01';
  }
  if (toggle != (UnityEngine_UI_Toggle_o *)0x0) {
    if (isOn) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar1;
      }
      lVar2 = (*DAT_1826cdc30)(toggle);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_Transform__Find(lVar2,STR_Name_26d64b8,0);
        if (DAT_1826c4cea == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar2 != 0) {
          plVar3 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar3 != (longlong *)0x0) {
            local_28 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
            uStack_20 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
            (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
            return;
          }
        }
      }
    }
    else {
      UnityEngine_UI_Toggle__Set(toggle,0,1,0);
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar1;
      }
      (*DAT_1826cdea0)(toggle,0);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar1;
      }
      lVar2 = (*DAT_1826cdc30)(toggle);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_Transform__Find(lVar2,STR_Name_26d64b8,0);
        if (DAT_1826c4cea == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar2 != 0) {
          plVar3 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar3 != (longlong *)0x0) {
            local_28 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
            uStack_20 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
            (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar1 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdc30 = pcVar1;
            }
            lVar2 = (*DAT_1826cdc30)(toggle);
            if (lVar2 != 0) {
              lVar2 = UnityEngine_Transform__Find(lVar2,STR_to_27040d8,0);
              if (lVar2 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar1 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826cda70 = pcVar1;
                }
                lVar2 = (*DAT_1826cda70)(lVar2);
                if (lVar2 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar1 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826ccce0 = pcVar1;
                  }
                    /* WARNING: Could not recover jumptable at 0x000180852136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar2,0);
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


// ==== MainlyOperatingItems$$<Open>b__10_0 @ 1808521d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems__<Open>b__10_0(MainlyOperatingItems_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  
  if (DAT_1826c4a08 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a08 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._shopPanel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      (__this->fields).curonLineShopType = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainlyOperatingItems$$<Open>b__10_1 @ 1808522a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems__<Open>b__10_1(MainlyOperatingItems_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  
  if (DAT_1826c49e8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e8 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._shopPanel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      (__this->fields).curonLineShopType = 2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainlyOperatingItems.<>c__DisplayClass9_0$$<Init>b__0 @ 180852370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems_<>c__DisplayClass9_0__<Init>b__0
               (MainlyOperatingItems___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  MainlyOperatingItems_o *pMVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4a56 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ec4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a56 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pMVar3 = (__this->fields).__4__this;
      if (pMVar3 != (MainlyOperatingItems_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pMVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x000180852480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainlyOperatingItems.<>c__DisplayClass9_0$$<Init>b__1 @ 1808524c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainlyOperatingItems_<>c__DisplayClass9_0__<Init>b__1
               (MainlyOperatingItems___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  MainlyOperatingItems_o *pMVar1;
  OnLineShopSystem_o *__this_00;
  HomePage_o *__this_01;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_02;
  OnlineShopPanel_o *pOVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4a48 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ecc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a48 = '\x01';
  }
  pMVar1 = (__this->fields).__4__this;
  if (pMVar1 == (MainlyOperatingItems_o *)0x0) goto LAB_180852639;
  if ((pMVar1->fields).index < 3) {
    __this_00 = (pMVar1->fields).onLineShopSystem;
    if (__this_00 == (OnLineShopSystem_o *)0x0) goto LAB_180852639;
    OnLineShopSystem__AddShopType(__this_00,(pMVar1->fields).curonLineShopType,(MethodInfo *)0x0);
    pMVar1 = (__this->fields).__4__this;
    if ((pMVar1 == (MainlyOperatingItems_o *)0x0) ||
       (__this_01 = (pMVar1->fields).homePage, __this_01 == (HomePage_o *)0x0)) goto LAB_180852639;
    HomePage__ShowPanel(__this_01,(OnlineShopPanel_o *)0x0,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_02 = (pFVar2->fields).m_AudioManager;
    pOVar3 = (__this->fields)._panel;
    if ((pOVar3 != (OnlineShopPanel_o *)0x0) && (__this_02 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_02,(pOVar3->fields).buttonClickAudio,(MethodInfo *)0x0);
      pMVar1 = (__this->fields).__4__this;
      if (pMVar1 != (MainlyOperatingItems_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pMVar1);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x00018085261f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
LAB_180852639:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


